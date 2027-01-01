#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAnimStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAilmentStateType.h"

#define GHHIAGDFMMN_CTOR_OFFSET UNITYSDK_OFFSET(0x174AD970)
#define GHHIAGDFMMN_PCMPBABHPGD_OFFSET UNITYSDK_OFFSET(0x174AD990)
#define GHHIAGDFMMN_DNCPOOICCAK_OFFSET UNITYSDK_OFFSET(0x174AD9F0)
#define GHHIAGDFMMN_JLOGJJDGKMI_OFFSET UNITYSDK_OFFSET(0x174ADA40)
#define GHHIAGDFMMN_GET_IDLESTATEREDIRECT_OFFSET UNITYSDK_OFFSET(0x174ADA80)
#define GHHIAGDFMMN_SET_IDLESTATEREDIRECT_OFFSET UNITYSDK_OFFSET(0x174ADA90)
#define GHHIAGDFMMN_GET_HITSTATEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x174ADAA0)
#define GHHIAGDFMMN_SET_HITSTATEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x174ADAB0)
#define GHHIAGDFMMN_GET_HITSTATEOVERRIDEANIMHASH_OFFSET UNITYSDK_OFFSET(0x174ADAC0)
#define GHHIAGDFMMN_SET_HITSTATEOVERRIDEANIMHASH_OFFSET UNITYSDK_OFFSET(0x174ADAD0)
#define GHHIAGDFMMN_GET_PLAYHITANIM_OFFSET UNITYSDK_OFFSET(0x174ADAE0)
#define GHHIAGDFMMN_SET_PLAYHITANIM_OFFSET UNITYSDK_OFFSET(0x174ADAF0)

namespace offsets {
struct GHHIAGDFMMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayHitAnim_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HitStateOverride_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_HitStateOverrideAnimHash_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IdleStateRedirect_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AD970u;
    static constexpr ::std::uintptr_t kRva_PCMPBABHPGD = 0x174AD990u;
    static constexpr ::std::uintptr_t kRva_DNCPOOICCAK = 0x174AD9F0u;
    static constexpr ::std::uintptr_t kRva_JLOGJJDGKMI = 0x174ADA40u;
    static constexpr ::std::uintptr_t kRva_get_IdleStateRedirect = 0x174ADA80u;
    static constexpr ::std::uintptr_t kRva_set_IdleStateRedirect = 0x174ADA90u;
    static constexpr ::std::uintptr_t kRva_get_HitStateOverride = 0x174ADAA0u;
    static constexpr ::std::uintptr_t kRva_set_HitStateOverride = 0x174ADAB0u;
    static constexpr ::std::uintptr_t kRva_get_HitStateOverrideAnimHash = 0x174ADAC0u;
    static constexpr ::std::uintptr_t kRva_set_HitStateOverrideAnimHash = 0x174ADAD0u;
    static constexpr ::std::uintptr_t kRva_get_PlayHitAnim = 0x174ADAE0u;
    static constexpr ::std::uintptr_t kRva_set_PlayHitAnim = 0x174ADAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHHIAGDFMMN_TypeDefinitionIndex = 59394u;
#pragma pack(push, 1)
class GHHIAGDFMMN : public ::Il2CppObject {
public:
    ::System::Boolean m_PlayHitAnim_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::EAilmentStateType m_HitStateOverride_k_u_BackingField; // 0x14
    ::System::Int32 m_HitStateOverrideAnimHash_k_u_BackingField; // 0x18
    ::RPG::GameCore::AdventureAnimStateType m_IdleStateRedirect_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCMPBABHPGD = ::System::Void (*)(void*, ::RPG::GameCore::EAilmentStateType, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCMPBABHPGD { static constexpr ::std::uintptr_t rva = 0x174AD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMPBABHPGD"; using Fn = Fn_PCMPBABHPGD; };
    ::System::Void PCMPBABHPGD(::RPG::GameCore::EAilmentStateType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_PCMPBABHPGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EAilmentStateType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_PCMPBABHPGD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNCPOOICCAK = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_DNCPOOICCAK { static constexpr ::std::uintptr_t rva = 0x174AD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCPOOICCAK"; using Fn = Fn_DNCPOOICCAK; };
    ::System::Void DNCPOOICCAK(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_DNCPOOICCAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_DNCPOOICCAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLOGJJDGKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLOGJJDGKMI { static constexpr ::std::uintptr_t rva = 0x174ADA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOGJJDGKMI"; using Fn = Fn_JLOGJJDGKMI; };
    ::System::Void JLOGJJDGKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_JLOGJJDGKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_JLOGJJDGKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IdleStateRedirect = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleStateRedirect { static constexpr ::std::uintptr_t rva = 0x174ADA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleStateRedirect"; using Fn = Fn_get_IdleStateRedirect; };
    ::RPG::GameCore::AdventureAnimStateType get_IdleStateRedirect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_GET_IDLESTATEREDIRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_GET_IDLESTATEREDIRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IdleStateRedirect = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_set_IdleStateRedirect { static constexpr ::std::uintptr_t rva = 0x174ADA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IdleStateRedirect"; using Fn = Fn_set_IdleStateRedirect; };
    ::System::Void set_IdleStateRedirect(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_SET_IDLESTATEREDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_SET_IDLESTATEREDIRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitStateOverride = ::RPG::GameCore::EAilmentStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitStateOverride { static constexpr ::std::uintptr_t rva = 0x174ADAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitStateOverride"; using Fn = Fn_get_HitStateOverride; };
    ::RPG::GameCore::EAilmentStateType get_HitStateOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_GET_HITSTATEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EAilmentStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_GET_HITSTATEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitStateOverride = ::System::Void (*)(void*, ::RPG::GameCore::EAilmentStateType, const ::MethodInfo*);
    struct Hook_set_HitStateOverride { static constexpr ::std::uintptr_t rva = 0x174ADAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitStateOverride"; using Fn = Fn_set_HitStateOverride; };
    ::System::Void set_HitStateOverride(::RPG::GameCore::EAilmentStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_SET_HITSTATEOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EAilmentStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_SET_HITSTATEOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitStateOverrideAnimHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitStateOverrideAnimHash { static constexpr ::std::uintptr_t rva = 0x174ADAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitStateOverrideAnimHash"; using Fn = Fn_get_HitStateOverrideAnimHash; };
    ::System::Int32 get_HitStateOverrideAnimHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_GET_HITSTATEOVERRIDEANIMHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_GET_HITSTATEOVERRIDEANIMHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitStateOverrideAnimHash = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HitStateOverrideAnimHash { static constexpr ::std::uintptr_t rva = 0x174ADAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitStateOverrideAnimHash"; using Fn = Fn_set_HitStateOverrideAnimHash; };
    ::System::Void set_HitStateOverrideAnimHash(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_SET_HITSTATEOVERRIDEANIMHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_SET_HITSTATEOVERRIDEANIMHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayHitAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayHitAnim { static constexpr ::std::uintptr_t rva = 0x174ADAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayHitAnim"; using Fn = Fn_get_PlayHitAnim; };
    ::System::Boolean get_PlayHitAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_GET_PLAYHITANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_GET_PLAYHITANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayHitAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PlayHitAnim { static constexpr ::std::uintptr_t rva = 0x174ADAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayHitAnim"; using Fn = Fn_set_PlayHitAnim; };
    ::System::Void set_PlayHitAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHIAGDFMMN_SET_PLAYHITANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHIAGDFMMN_SET_PLAYHITANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHHIAGDFMMN) == 0x20, "GHHIAGDFMMN size mismatch");
static_assert(offsetof(GHHIAGDFMMN, m_PlayHitAnim_k_u_BackingField) == 0x10, "GHHIAGDFMMN.m_PlayHitAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(GHHIAGDFMMN, m_HitStateOverride_k_u_BackingField) == 0x14, "GHHIAGDFMMN.m_HitStateOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(GHHIAGDFMMN, m_HitStateOverrideAnimHash_k_u_BackingField) == 0x18, "GHHIAGDFMMN.m_HitStateOverrideAnimHash_k_u_BackingField offset mismatch");
static_assert(offsetof(GHHIAGDFMMN, m_IdleStateRedirect_k_u_BackingField) == 0x1C, "GHHIAGDFMMN.m_IdleStateRedirect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
