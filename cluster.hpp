/*
 * dt0-cluster-dt0-cluster-unit (cluster.hpp) - Segmented Double-Ended Chunked Container Cluster
 * Copyright (C) 2026 Daniel Trifunoski
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this program. If not, see <https://gnu.org>.
 */

#ifndef CLUSTER_HPP
#define CLUSTER_HPP

#include "cluster_unit.hpp"

namespace dt0
{
	template <typename... Us>
	class cluster final : public cluster_unit<Us>...
	{
	public:
		using size_type = std::size_t;

		const size_type cluster_units = sizeof...(Us);

		___constexpr20___ cluster() noexcept : cluster_unit<Us>()... {}

	#ifdef _WIN64
		___constexpr20___ cluster(const size_type initial_size, const size_type maximum_size) : cluster_unit<Us>(initial_size, maximum_size)... {}
	#endif

		___constexpr20___ cluster(const cluster_unit<Us>&... units) : cluster_unit<Us>(units)...{}

		___constexpr20___ cluster(cluster_unit<Us>&&... units) : cluster_unit<Us>(std::move(units))...{}

		___constexpr20___ cluster(std::initializer_list<Us>&&... init_lists) : cluster_unit<Us>(std::move(init_lists))...{}

		template <typename... range_type>
		___constexpr20___ cluster(range_type&&... ranges) : cluster_unit<Us>(std::move(ranges))... {}

		template <typename value_type>
		___constexpr20___ void assign(std::initializer_list<value_type> other)
		{
			try
			{
				cluster_unit<value_type>::operator= (std::move(other));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void assign(const cluster_unit<value_type>& other)
		{
			try
			{
				cluster_unit<value_type>::operator= (other);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void assign(cluster_unit<value_type>&& other) noexcept(false)
		{
			try
			{
				cluster_unit<value_type>::operator= (std::move(other));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type, typename range_type>
		___constexpr20___ void assign(range_type other)
		{
			try
			{
				cluster_unit<value_type>::operator= (other);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void push_front(const value_type& val)
		{
			try
			{
				cluster_unit<value_type>::push_front(val);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void push_front(value_type&& val)
		{
			try
			{
				cluster_unit<value_type>::push_front(std::move(val));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void push_back(const value_type& val)
		{
			try
			{
				cluster_unit<value_type>::push_back(val);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void push_back(value_type&& val)
		{
			try
			{
				cluster_unit<value_type>::push_back(std::move(val));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ typename cluster_unit<value_type>::iterator insert(typename cluster_unit<value_type>::iterator left, typename cluster_unit<value_type>::iterator right, const value_type& val)
		{
			try
			{
				typename cluster_unit<value_type>::iterator _output = std::move(cluster_unit<value_type>::insert(left, right, val));

				return _output;
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ typename cluster_unit<value_type>::iterator insert(typename cluster_unit<value_type>::iterator left, typename cluster_unit<value_type>::iterator right, value_type&& val)
		{
			try
			{
				typename cluster_unit<value_type>::iterator _output = std::move(cluster_unit<value_type>::insert(left, right, std::move(val)));

				return _output;
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type, typename... Args>
		___constexpr20___ void emplace_front(Args&&... constructor_args)
		{
			try
			{
				cluster_unit<value_type>::emplace_front(std::forward<Args>(constructor_args)...);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type, typename... Args>
		___constexpr20___ void emplace_back(Args&&... constructor_args)
		{
			try
			{
				cluster_unit<value_type>::emplace_back(std::forward<Args>(constructor_args)...);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type, typename... Args>
		___constexpr20___ void emplace(typename cluster_unit<value_type>::iterator left, typename cluster_unit<value_type>::iterator right, Args&&... constructor_args)
		{
			try
			{
				cluster_unit<value_type>::emplace(left, right, std::forward<Args>(constructor_args)...);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void prepend_range(std::initializer_list<value_type>&& range)
		{
			try
			{
				cluster_unit<value_type>::prepend_range(std::move(range));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type, typename range_type>
		___constexpr20___ void prepend_range(range_type range)
		{
			try
			{
				if (std::is_lvalue_reference_v<range_type>)
					cluster_unit<value_type>::prepend_range(range);

				else cluster_unit<value_type>::prepend_range(std::move(range));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void append_range(std::initializer_list<value_type>&& range)
		{
			try
			{
				cluster_unit<value_type>::append_range(std::move(range));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type, typename range_type>
		___constexpr20___ void append_range(range_type range)
		{
			try
			{
				if (std::is_lvalue_reference_v<range_type>)
					cluster_unit<value_type>::append_range(range);

				else cluster_unit<value_type>::append_range(std::move(range));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void pop_front()
		{
			try
			{
				cluster_unit<value_type>::pop_front();
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void pop_back()
		{
			try
			{
				cluster_unit<value_type>::pop_back();
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void erase(typename cluster_unit<value_type>::iterator pos)
		{
			try
			{
				cluster_unit<value_type>::erase(pos);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void clear()
		{
			try
			{
				cluster_unit<value_type>::clear();
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ typename cluster_unit<value_type>::iterator find(const value_type val) const
		{
			try
			{
				return cluster_unit<value_type>::find(val);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ typename cluster_unit<value_type>::iterator begin() const
		{
			return cluster_unit<value_type>::begin();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ typename cluster_unit<value_type>::iterator end() const
		{
			return cluster_unit<value_type>::end();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ typename cluster_unit<value_type>::iterator rbegin() const
		{
			return cluster_unit<value_type>::rbegin();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ typename cluster_unit<value_type>::iterator rend() const
		{
			return cluster_unit<value_type>::rend();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ const size_type size() const
		{
			return cluster_unit<value_type>::size();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ const size_type capacity() const
		{
			return cluster_unit<value_type>::capacity();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ const value_type& front() const
		{
			return cluster_unit<value_type>::front();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ const value_type& back() const
		{
			return cluster_unit<value_type>::back();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ value_type& front()
		{
			return cluster_unit<value_type>::front();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ value_type& back()
		{
			return cluster_unit<value_type>::back();
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ bool empty() const
		{
			return cluster_unit<value_type>::empty();
		}

		template <typename value_type>
		___constexpr20___ void shrink_to_fit()
		{
			cluster_unit<value_type>::shrink_to_fit();
		}

		template <typename value_type>
		___constexpr20___ void resize(const size_type new_size)
		{
			cluster_unit<value_type>::resize(new_size);
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ typename cluster_unit<value_type>::allocator_type get_allocator() const
		{
			return cluster_unit<value_type>::get_allocator();
		}

		template <typename value_type>
		___constexpr20___ void absorb_front(cluster_unit<value_type>& other)
		{
			try
			{
				cluster_unit<value_type>::absorb_front(other);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void absorb_front(cluster_unit<value_type>&& other) noexcept(false)
		{
			try
			{
				cluster_unit<value_type>::absorb_front(std::move(other));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void absorb_back(cluster_unit<value_type>& other)
		{
			try
			{
				cluster_unit<value_type>::absorb_back(other);
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___constexpr20___ void absorb_back(cluster_unit<value_type>&& other) noexcept(false)
		{
			try
			{
				cluster_unit<value_type>::absorb_back(std::move(other));
			}

			catch (cluster_error _error)
			{
				throw;
			}
		}

		template <typename value_type>
		___nodiscard___ ___constexpr20___ cluster_unit<value_type> get() const
		{
			return cluster_unit<value_type>(this->begin<value_type>(), this->end<value_type>());
		}
	};

	template <typename... Rs>
	___nodiscard___ ___constexpr20___ cluster<typename Rs::value_type...> make_cluster(Rs&&... ranges)
	{
		return cluster<typename Rs::value_type...>(ranges...);
	}
}

#endif /* CLUSTER_HPP */
