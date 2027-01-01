#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BABPNPJGDHP_ODHEJGPGABH_CTOR_OFFSET UNITYSDK_OFFSET(0x176B9DC0)
#define BABPNPJGDHP_ODHEJGPGABH_NCEGDAPJGIK_OFFSET UNITYSDK_OFFSET(0x176B7D30)
#define BABPNPJGDHP_ODHEJGPGABH_PENKCHBNLIO_OFFSET UNITYSDK_OFFSET(0x176B7050)
#define BABPNPJGDHP_ODHEJGPGABH_EIPBPHDOEOO_OFFSET UNITYSDK_OFFSET(0x176B70C0)

namespace offsets {
struct BABPNPJGDHP__ODHEJGPGABH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61462u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIACFBDAIJA = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_MBGIFEEHONI = 0x20u;
    static constexpr ::std::size_t kField_EPDFFDPDGCI = 0x28u;
    static constexpr ::std::size_t kField_NEIDCIINFHO = 0x34u;
    static constexpr ::std::size_t kField_PBLCIKOCKPB = 0x38u;
    static constexpr ::std::size_t kField_MMGLHLBIICB = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B9DC0u;
    static constexpr ::std::uintptr_t kRva_NCEGDAPJGIK = 0x176B7D30u;
    static constexpr ::std::uintptr_t kRva_PENKCHBNLIO = 0x176B7050u;
    static constexpr ::std::uintptr_t kRva_EIPBPHDOEOO = 0x176B70C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABPNPJGDHP__ODHEJGPGABH_TypeDefinitionIndex = 61462u;
#pragma pack(push, 1)
class BABPNPJGDHP__ODHEJGPGABH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* LIACFBDAIJA; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::RPG::GameCore::GameEntity* MBGIFEEHONI; // 0x20
    ::UnityEngine::Vector3 EPDFFDPDGCI; // 0x28
    ::System::Single NEIDCIINFHO; // 0x34
    ::UnityEngine::Vector3 PBLCIKOCKPB; // 0x38
    ::UnityEngine::Vector3 MMGLHLBIICB; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_ODHEJGPGABH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_ODHEJGPGABH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCEGDAPJGIK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NCEGDAPJGIK { static constexpr ::std::uintptr_t rva = 0x176B7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEGDAPJGIK"; using Fn = Fn_NCEGDAPJGIK; };
    ::UnityEngine::Vector3 NCEGDAPJGIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_ODHEJGPGABH_NCEGDAPJGIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_ODHEJGPGABH_NCEGDAPJGIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PENKCHBNLIO = ::System::Void (*)(void*, ::RPG::GameCore::TargetFormationPosConfig*, const ::MethodInfo*);
    struct Hook_PENKCHBNLIO { static constexpr ::std::uintptr_t rva = 0x176B7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENKCHBNLIO"; using Fn = Fn_PENKCHBNLIO; };
    ::System::Void PENKCHBNLIO(::RPG::GameCore::TargetFormationPosConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_ODHEJGPGABH_PENKCHBNLIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetFormationPosConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_ODHEJGPGABH_PENKCHBNLIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIPBPHDOEOO = ::System::Void (*)(void*, ::RPG::GameCore::TargetFormationPosConfig*, ::RPG::GameCore::TargetFormationPosConfig*, const ::MethodInfo*);
    struct Hook_EIPBPHDOEOO { static constexpr ::std::uintptr_t rva = 0x176B70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPBPHDOEOO"; using Fn = Fn_EIPBPHDOEOO; };
    ::System::Void EIPBPHDOEOO(::RPG::GameCore::TargetFormationPosConfig* a1, ::RPG::GameCore::TargetFormationPosConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_ODHEJGPGABH_EIPBPHDOEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetFormationPosConfig*, ::RPG::GameCore::TargetFormationPosConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_ODHEJGPGABH_EIPBPHDOEOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABPNPJGDHP__ODHEJGPGABH) == 0x50, "BABPNPJGDHP__ODHEJGPGABH size mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, LIACFBDAIJA) == 0x10, "BABPNPJGDHP__ODHEJGPGABH.LIACFBDAIJA offset mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, MCLLALGABAB) == 0x18, "BABPNPJGDHP__ODHEJGPGABH.MCLLALGABAB offset mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, MBGIFEEHONI) == 0x20, "BABPNPJGDHP__ODHEJGPGABH.MBGIFEEHONI offset mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, EPDFFDPDGCI) == 0x28, "BABPNPJGDHP__ODHEJGPGABH.EPDFFDPDGCI offset mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, NEIDCIINFHO) == 0x34, "BABPNPJGDHP__ODHEJGPGABH.NEIDCIINFHO offset mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, PBLCIKOCKPB) == 0x38, "BABPNPJGDHP__ODHEJGPGABH.PBLCIKOCKPB offset mismatch");
static_assert(offsetof(BABPNPJGDHP__ODHEJGPGABH, MMGLHLBIICB) == 0x44, "BABPNPJGDHP__ODHEJGPGABH.MMGLHLBIICB offset mismatch");
UNITYSDK_DIAG_POP
