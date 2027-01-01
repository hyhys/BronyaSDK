#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF0C940)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDF0C950)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDF0C9D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDF0C9E0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2GameLoadingParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF0C940u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF0C950u;
    static constexpr ::std::uintptr_t kRva_get_Callback = 0xDF0C9D0u;
    static constexpr ::std::uintptr_t kRva_set_Callback = 0xDF0C9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2GameLoadingParam_TypeDefinitionIndex = 79769u;
#pragma pack(push, 1)
class DiceCombatV2GameLoadingParam : public ::Il2CppObject {
public:
    ::System::Action* m_Callback_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF0C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2GameLoadingParam* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF0C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2GameLoadingParam* Create(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2GameLoadingParam* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Callback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callback { static constexpr ::std::uintptr_t rva = 0xDF0C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callback"; using Fn = Fn_get_Callback; };
    ::System::Action* get_Callback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Callback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_Callback { static constexpr ::std::uintptr_t rva = 0xDF0C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Callback"; using Fn = Fn_set_Callback; };
    ::System::Void set_Callback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_SET_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMELOADINGPARAM_SET_CALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2GameLoadingParam) == 0x18, "DiceCombatV2GameLoadingParam size mismatch");
static_assert(offsetof(DiceCombatV2GameLoadingParam, m_Callback_k_u_BackingField) == 0x10, "DiceCombatV2GameLoadingParam.m_Callback_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
