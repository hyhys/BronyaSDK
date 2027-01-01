#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLBKJAEKPMO_CTOR_OFFSET UNITYSDK_OFFSET(0x17548C70)
#define GLBKJAEKPMO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17548BE0)
#define GLBKJAEKPMO_MNBBCAMDGDI_OFFSET UNITYSDK_OFFSET(0x17548C80)
#define GLBKJAEKPMO_GET_SKILLCONFIG_OFFSET UNITYSDK_OFFSET(0x17548D00)
#define GLBKJAEKPMO_SET_SKILLCONFIG_OFFSET UNITYSDK_OFFSET(0x17548D10)

namespace offsets {
struct GLBKJAEKPMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78655u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17548C70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17548BE0u;
    static constexpr ::std::uintptr_t kRva_MNBBCAMDGDI = 0x17548C80u;
    static constexpr ::std::uintptr_t kRva_get_SkillConfig = 0x17548D00u;
    static constexpr ::std::uintptr_t kRva_set_SkillConfig = 0x17548D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLBKJAEKPMO_TypeDefinitionIndex = 78655u;
#pragma pack(push, 1)
class GLBKJAEKPMO : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* m_SkillConfig_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17548C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBKJAEKPMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBKJAEKPMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GLBKJAEKPMO* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17548BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GLBKJAEKPMO* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBKJAEKPMO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLBKJAEKPMO* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBKJAEKPMO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNBBCAMDGDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNBBCAMDGDI { static constexpr ::std::uintptr_t rva = 0x17548C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBBCAMDGDI"; using Fn = Fn_MNBBCAMDGDI; };
    ::System::Boolean MNBBCAMDGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBKJAEKPMO_MNBBCAMDGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBKJAEKPMO_MNBBCAMDGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillConfig { static constexpr ::std::uintptr_t rva = 0x17548D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillConfig"; using Fn = Fn_get_SkillConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* get_SkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBKJAEKPMO_GET_SKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBKJAEKPMO_GET_SKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*, const ::MethodInfo*);
    struct Hook_set_SkillConfig { static constexpr ::std::uintptr_t rva = 0x17548D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillConfig"; using Fn = Fn_set_SkillConfig; };
    ::System::Void set_SkillConfig(::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBKJAEKPMO_SET_SKILLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBKJAEKPMO_SET_SKILLCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLBKJAEKPMO) == 0x18, "GLBKJAEKPMO size mismatch");
static_assert(offsetof(GLBKJAEKPMO, m_SkillConfig_k_u_BackingField) == 0x10, "GLBKJAEKPMO.m_SkillConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
