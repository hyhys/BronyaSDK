#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF30130)
#define RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_GET_ISSELFPLAYERFIRST_OFFSET UNITYSDK_OFFSET(0xDF30140)
#define RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_SET_ISSELFPLAYERFIRST_OFFSET UNITYSDK_OFFSET(0xDF30150)
#define RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDF30160)
#define RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDF30170)

namespace RPG::Client {
namespace offsets {
struct DiceCombatPlayCoinPerformanceEventParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62774u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CallBack_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelfPlayerFirst_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF30130u;
    static constexpr ::std::uintptr_t kRva_get_IsSelfPlayerFirst = 0xDF30140u;
    static constexpr ::std::uintptr_t kRva_set_IsSelfPlayerFirst = 0xDF30150u;
    static constexpr ::std::uintptr_t kRva_get_CallBack = 0xDF30160u;
    static constexpr ::std::uintptr_t kRva_set_CallBack = 0xDF30170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPlayCoinPerformanceEventParam_TypeDefinitionIndex = 62774u;
#pragma pack(push, 1)
class DiceCombatPlayCoinPerformanceEventParam : public ::Il2CppObject {
public:
    ::System::Action* m_CallBack_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSelfPlayerFirst_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF30130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsSelfPlayerFirst = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelfPlayerFirst { static constexpr ::std::uintptr_t rva = 0xDF30140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelfPlayerFirst"; using Fn = Fn_get_IsSelfPlayerFirst; };
    ::System::Boolean get_IsSelfPlayerFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_GET_ISSELFPLAYERFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_GET_ISSELFPLAYERFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelfPlayerFirst = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelfPlayerFirst { static constexpr ::std::uintptr_t rva = 0xDF30150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelfPlayerFirst"; using Fn = Fn_set_IsSelfPlayerFirst; };
    ::System::Void set_IsSelfPlayerFirst(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_SET_ISSELFPLAYERFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_SET_ISSELFPLAYERFIRST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CallBack = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallBack { static constexpr ::std::uintptr_t rva = 0xDF30160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CallBack"; using Fn = Fn_get_CallBack; };
    ::System::Action* get_CallBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_CallBack { static constexpr ::std::uintptr_t rva = 0xDF30170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CallBack"; using Fn = Fn_set_CallBack; };
    ::System::Void set_CallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_SET_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPLAYCOINPERFORMANCEEVENTPARAM_SET_CALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPlayCoinPerformanceEventParam) == 0x20, "DiceCombatPlayCoinPerformanceEventParam size mismatch");
static_assert(offsetof(DiceCombatPlayCoinPerformanceEventParam, m_CallBack_k_u_BackingField) == 0x10, "DiceCombatPlayCoinPerformanceEventParam.m_CallBack_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPlayCoinPerformanceEventParam, m_IsSelfPlayerFirst_k_u_BackingField) == 0x18, "DiceCombatPlayCoinPerformanceEventParam.m_IsSelfPlayerFirst_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
