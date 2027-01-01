#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOEHFJMCKLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BC570)
#define JOEHFJMCKLA_GET_TRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xC1BCB70)
#define JOEHFJMCKLA_ENJKFNCJBNG_OFFSET UNITYSDK_OFFSET(0xC1BCB80)
#define JOEHFJMCKLA_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC1BCDF0)
#define JOEHFJMCKLA_ACFOGLDEKHM_OFFSET UNITYSDK_OFFSET(0xC1BCBE0)

namespace offsets {
struct JOEHFJMCKLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87523u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INDIHCIOMKL = 0x10u;
    static constexpr ::std::size_t kField_m_TrialAvatars_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ACCBLIEJOJN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BC570u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatars = 0xC1BCB70u;
    static constexpr ::std::uintptr_t kRva_ENJKFNCJBNG = 0xC1BCB80u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC1BCDF0u;
    static constexpr ::std::uintptr_t kRva_ACFOGLDEKHM = 0xC1BCBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOEHFJMCKLA_TypeDefinitionIndex = 87523u;
#pragma pack(push, 1)
class JOEHFJMCKLA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* INDIHCIOMKL; // 0x10
    ::Il2CppObject* m_TrialAvatars_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* ACCBLIEJOJN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEHFJMCKLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEHFJMCKLA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatars { static constexpr ::std::uintptr_t rva = 0xC1BCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatars"; using Fn = Fn_get_TrialAvatars; };
    ::Il2CppObject* get_TrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEHFJMCKLA_GET_TRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEHFJMCKLA_GET_TRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJKFNCJBNG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ENJKFNCJBNG { static constexpr ::std::uintptr_t rva = 0xC1BCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJKFNCJBNG"; using Fn = Fn_ENJKFNCJBNG; };
    ::Il2CppObject* ENJKFNCJBNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEHFJMCKLA_ENJKFNCJBNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEHFJMCKLA_ENJKFNCJBNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::KPNHGDGLICN*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC1BCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::RPG::AvatarSystem::IAvatar* KHJNHDOJDDP(::KPNHGDGLICN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEHFJMCKLA_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::KPNHGDGLICN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEHFJMCKLA_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACFOGLDEKHM = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(const ::MethodInfo*);
    struct Hook_ACFOGLDEKHM { static constexpr ::std::uintptr_t rva = 0xC1BCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFOGLDEKHM"; using Fn = Fn_ACFOGLDEKHM; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* ACFOGLDEKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEHFJMCKLA_ACFOGLDEKHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEHFJMCKLA_ACFOGLDEKHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOEHFJMCKLA) == 0x28, "JOEHFJMCKLA size mismatch");
static_assert(offsetof(JOEHFJMCKLA, INDIHCIOMKL) == 0x10, "JOEHFJMCKLA.INDIHCIOMKL offset mismatch");
static_assert(offsetof(JOEHFJMCKLA, m_TrialAvatars_k_u_BackingField) == 0x18, "JOEHFJMCKLA.m_TrialAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(JOEHFJMCKLA, ACCBLIEJOJN) == 0x20, "JOEHFJMCKLA.ACCBLIEJOJN offset mismatch");
UNITYSDK_DIAG_POP
