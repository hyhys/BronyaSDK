#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAdventureNavigationRootMotionHandlerState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MovementStoppedRootMotionBakedData__RootMoti.h"

#define DGMBJNAPLOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1036BC50)
#define DGMBJNAPLOE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1036B260)
#define DGMBJNAPLOE_SET_STATE_OFFSET UNITYSDK_OFFSET(0x1036B270)
#define DGMBJNAPLOE_GET_ALLOWROTATION_OFFSET UNITYSDK_OFFSET(0x1036B280)
#define DGMBJNAPLOE_SET_ALLOWROTATION_OFFSET UNITYSDK_OFFSET(0x1036B290)
#define DGMBJNAPLOE_CJJBAFJGPCN_OFFSET UNITYSDK_OFFSET(0x1036B2A0)
#define DGMBJNAPLOE_GALLFCIDCNI_OFFSET UNITYSDK_OFFSET(0x1036B2C0)
#define DGMBJNAPLOE_AJDFGMDPGCJ_OFFSET UNITYSDK_OFFSET(0x1036B520)
#define DGMBJNAPLOE_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x1036B5A0)
#define DGMBJNAPLOE_NMCPGPKHCOK_OFFSET UNITYSDK_OFFSET(0x1036B460)
#define DGMBJNAPLOE_ANNLHIAFFCO_OFFSET UNITYSDK_OFFSET(0x1036BBA0)

namespace offsets {
struct DGMBJNAPLOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59487u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDAHOAGFFHN = 0x10u;
    static constexpr ::std::size_t kField_FMPNNDANCKN = 0x18u;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x30u;
    static constexpr ::std::size_t kField_DEMFJAMDLFP = 0x38u;
    static constexpr ::std::size_t kField_FCJJOMFMKOC = 0x40u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::size_t kField_NFDILONBJHJ = 0x4Cu;
    static constexpr ::std::size_t kField_m_AllowRotation_k_u_BackingField = 0x4Du;
    static constexpr ::std::size_t kField_ADFCGIBHAIH = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1036BC50u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1036B260u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x1036B270u;
    static constexpr ::std::uintptr_t kRva_get_AllowRotation = 0x1036B280u;
    static constexpr ::std::uintptr_t kRva_set_AllowRotation = 0x1036B290u;
    static constexpr ::std::uintptr_t kRva_CJJBAFJGPCN = 0x1036B2A0u;
    static constexpr ::std::uintptr_t kRva_GALLFCIDCNI = 0x1036B2C0u;
    static constexpr ::std::uintptr_t kRva_AJDFGMDPGCJ = 0x1036B520u;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x1036B5A0u;
    static constexpr int kSlot_AEGMLJMJBDO = 4;
    static constexpr ::std::uintptr_t kRva_NMCPGPKHCOK = 0x1036B460u;
    static constexpr ::std::uintptr_t kRva_ANNLHIAFFCO = 0x1036BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGMBJNAPLOE_TypeDefinitionIndex = 59487u;
#pragma pack(push, 1)
class DGMBJNAPLOE : public ::Il2CppObject {
public:
    ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ* EDAHOAGFFHN; // 0x10
    ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve FMPNNDANCKN; // 0x18
    ::RPG::GameCore::AdventureCharacterController* JIIKAEMELPJ; // 0x30
    ::FOOIINCDBFA* DEMFJAMDLFP; // 0x38
    ::System::Single FCJJOMFMKOC; // 0x40
    ::RPG::GameCore::EAdventureNavigationRootMotionHandlerState m_State_k_u_BackingField; // 0x44
    ::System::Single PGMIOKKLHIE; // 0x48
    ::System::Boolean NFDILONBJHJ; // 0x4C
    ::System::Boolean m_AllowRotation_k_u_BackingField; // 0x4D
    ::std::uint8_t _pad_0x4E[0x2];
    ::System::Single ADFCGIBHAIH; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1036BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::GameCore::EAdventureNavigationRootMotionHandlerState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1036B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::EAdventureNavigationRootMotionHandlerState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EAdventureNavigationRootMotionHandlerState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::EAdventureNavigationRootMotionHandlerState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x1036B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::EAdventureNavigationRootMotionHandlerState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EAdventureNavigationRootMotionHandlerState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowRotation { static constexpr ::std::uintptr_t rva = 0x1036B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowRotation"; using Fn = Fn_get_AllowRotation; };
    ::System::Boolean get_AllowRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_GET_ALLOWROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_GET_ALLOWROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowRotation { static constexpr ::std::uintptr_t rva = 0x1036B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowRotation"; using Fn = Fn_set_AllowRotation; };
    ::System::Void set_AllowRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_SET_ALLOWROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_SET_ALLOWROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJJBAFJGPCN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CJJBAFJGPCN { static constexpr ::std::uintptr_t rva = 0x1036B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJJBAFJGPCN"; using Fn = Fn_CJJBAFJGPCN; };
    ::System::Single CJJBAFJGPCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_CJJBAFJGPCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_CJJBAFJGPCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GALLFCIDCNI = ::System::Void (*)(void*, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ*, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_GALLFCIDCNI { static constexpr ::std::uintptr_t rva = 0x1036B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GALLFCIDCNI"; using Fn = Fn_GALLFCIDCNI; };
    ::System::Void GALLFCIDCNI(::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ* a1, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_GALLFCIDCNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ*, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_GALLFCIDCNI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AJDFGMDPGCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJDFGMDPGCJ { static constexpr ::std::uintptr_t rva = 0x1036B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDFGMDPGCJ"; using Fn = Fn_AJDFGMDPGCJ; };
    ::System::Void AJDFGMDPGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_AJDFGMDPGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_AJDFGMDPGCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEGMLJMJBDO = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x1036B5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Boolean AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_AEGMLJMJBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_AEGMLJMJBDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NMCPGPKHCOK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NMCPGPKHCOK { static constexpr ::std::uintptr_t rva = 0x1036B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCPGPKHCOK"; using Fn = Fn_NMCPGPKHCOK; };
    ::System::Single NMCPGPKHCOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_NMCPGPKHCOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_NMCPGPKHCOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANNLHIAFFCO = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANNLHIAFFCO { static constexpr ::std::uintptr_t rva = 0x1036BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNLHIAFFCO"; using Fn = Fn_ANNLHIAFFCO; };
    ::System::Single ANNLHIAFFCO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMBJNAPLOE_ANNLHIAFFCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMBJNAPLOE_ANNLHIAFFCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGMBJNAPLOE) == 0x58, "DGMBJNAPLOE size mismatch");
static_assert(offsetof(DGMBJNAPLOE, EDAHOAGFFHN) == 0x10, "DGMBJNAPLOE.EDAHOAGFFHN offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, FMPNNDANCKN) == 0x18, "DGMBJNAPLOE.FMPNNDANCKN offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, JIIKAEMELPJ) == 0x30, "DGMBJNAPLOE.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, DEMFJAMDLFP) == 0x38, "DGMBJNAPLOE.DEMFJAMDLFP offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, FCJJOMFMKOC) == 0x40, "DGMBJNAPLOE.FCJJOMFMKOC offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, m_State_k_u_BackingField) == 0x44, "DGMBJNAPLOE.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, PGMIOKKLHIE) == 0x48, "DGMBJNAPLOE.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, NFDILONBJHJ) == 0x4C, "DGMBJNAPLOE.NFDILONBJHJ offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, m_AllowRotation_k_u_BackingField) == 0x4D, "DGMBJNAPLOE.m_AllowRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(DGMBJNAPLOE, ADFCGIBHAIH) == 0x50, "DGMBJNAPLOE.ADFCGIBHAIH offset mismatch");
UNITYSDK_DIAG_POP
