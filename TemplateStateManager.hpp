
#pragma once

#include "ParamPack.hpp"

#if defined(pankey_Log) && (defined(TemplateStateManager_Log) || defined(pankey_Global_Log) || defined(pankey_Runtime_Policy_Log))
	#include "Logger_status.hpp"
	#define TemplateStateManagerLog(status,method,mns) pankey_Log(status,"TemplateStateManager",method,mns)
#else
	#define TemplateStateManagerLog(status,method,mns)
#endif

namespace pankey{

	namespace Runtime{

		namespace Policy{
		
			template<
				typename App,
				typename Pack,
				typename... States
			>
			struct TemplateStateManager;
			
			template<
				typename A,
				typename... Args,
				typename... S
			>
			struct TemplateStateManager<A, pankey::Utility::Base::ParamPack<Args...>, S...> : public S... {
				void initialize(A& a_app) {
					int dummy[] = {
						(static_cast<S&>(*this).initialize(a_app), 0)...
					};
					(void)dummy;
				}

				void update(A& a_app, Args... a_args) {
					int dummy[] = {
						(static_cast<S&>(*this).update(a_app, a_args...), 0)...
					};
					(void)dummy;
				}
				
				template<template<typename, typename...> class StateT>
				StateT<A, Args...>& get(){
					return static_cast<StateT<A, Args...>&>(*this);
				}

				template<typename ST>
				ST& get() {
					return static_cast<ST&>(*this);
				}

				template<typename ST>
				const ST& get() const {
					return static_cast<const ST&>(*this);
				}
			};

		}

	}

}
