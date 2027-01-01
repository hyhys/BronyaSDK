#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ELDNAILNPNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GGIBGDHBAMN_CTOR_OFFSET UNITYSDK_OFFSET(0x17491EC0)
#define GGIBGDHBAMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17492520)
#define GGIBGDHBAMN_FEPJAECJNEL_OFFSET UNITYSDK_OFFSET(0x174925A0)
#define GGIBGDHBAMN_KANHFCAOALI_OFFSET UNITYSDK_OFFSET(0x174926B0)
#define GGIBGDHBAMN_OPNIMOOAKDL_OFFSET UNITYSDK_OFFSET(0x17492740)
#define GGIBGDHBAMN_ODGOHFJHDMF_OFFSET UNITYSDK_OFFSET(0x17492B20)
#define GGIBGDHBAMN_EPGLGPDJIKC_OFFSET UNITYSDK_OFFSET(0x17492F00)
#define GGIBGDHBAMN_MKHFJMILGAG_OFFSET UNITYSDK_OFFSET(0x17493610)
#define GGIBGDHBAMN_GAHOBOLNAIA_OFFSET UNITYSDK_OFFSET(0x17493A60)

namespace offsets {
struct GGIBGDHBAMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63349u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCIENMANDEG = 0x10u;
    static constexpr ::std::size_t kField_BHAKAOEDEII = 0x18u;
    static constexpr ::std::size_t kField_CIECEBIKPMP = 0x20u;
    static constexpr ::std::size_t kField_IFFOHHFHPDO = 0x28u;
    static constexpr ::std::size_t kField_PPLFJBHKPDG = 0x30u;
    static constexpr ::std::size_t kField_DKBKELBFMCD = 0x38u;
    static constexpr ::std::size_t kField_PHFMMMBEDKD = 0x3Cu;
    static constexpr ::std::size_t kField_EEAAFHMHFFB = 0x40u;
    static constexpr ::std::size_t kField_AFJPJMACFPP = 0x44u;
    static constexpr ::std::size_t kField_ILNDMCGIHFH = 0x50u;
    static constexpr ::std::size_t kField_MFOOBPJLGKG = 0xB0u;
    static constexpr ::std::size_t kField_JLDNDCNNBCL = 0xB4u;
    static constexpr ::std::size_t kField_NCGNANEMDCF = 0xB8u;
    static constexpr ::std::size_t kField_OCGFPOBMDKF = 0xBCu;
    static constexpr ::std::size_t kField_NEJLFGKIEMM = 0xC0u;
    static constexpr ::std::size_t kField_BBGJMDDEKIC = 0xC4u;
    static constexpr ::std::size_t kField_GCDKCNKNDEN = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17491EC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17492520u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FEPJAECJNEL = 0x174925A0u;
    static constexpr ::std::uintptr_t kRva_KANHFCAOALI = 0x174926B0u;
    static constexpr ::std::uintptr_t kRva_OPNIMOOAKDL = 0x17492740u;
    static constexpr ::std::uintptr_t kRva_ODGOHFJHDMF = 0x17492B20u;
    static constexpr ::std::uintptr_t kRva_EPGLGPDJIKC = 0x17492F00u;
    static constexpr ::std::uintptr_t kRva_MKHFJMILGAG = 0x17493610u;
    static constexpr ::std::uintptr_t kRva_GAHOBOLNAIA = 0x17493A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGIBGDHBAMN_TypeDefinitionIndex = 63349u;
#pragma pack(push, 1)
class GGIBGDHBAMN : public ::Il2CppObject {
public:
    ::CCKKOKJIIDO* FCIENMANDEG; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BHAKAOEDEII; // 0x18
    ::Il2CppArray<::UnityEngine::RaycastHit>* CIECEBIKPMP; // 0x20
    ::UnityEngine::Transform* IFFOHHFHPDO; // 0x28
    ::Il2CppList<::Il2CppObject*>* PPLFJBHKPDG; // 0x30
    ::System::Single DKBKELBFMCD; // 0x38
    ::System::Single PHFMMMBEDKD; // 0x3C
    ::System::Single EEAAFHMHFFB; // 0x40
    ::UnityEngine::Vector3 AFJPJMACFPP; // 0x44
    ::ELDNAILNPNL ILNDMCGIHFH; // 0x50
    ::System::Single MFOOBPJLGKG; // 0xB0
    ::System::Single JLDNDCNNBCL; // 0xB4
    ::System::Single NCGNANEMDCF; // 0xB8
    ::System::Single OCGFPOBMDKF; // 0xBC
    ::System::Single NEJLFGKIEMM; // 0xC0
    ::System::Single BBGJMDDEKIC; // 0xC4
    ::UnityEngine::Vector3 GCDKCNKNDEN; // 0xC8
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlayerLockRangeConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17491EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlayerLockRangeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayerLockRangeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17492520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FEPJAECJNEL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FEPJAECJNEL { static constexpr ::std::uintptr_t rva = 0x174925A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPJAECJNEL"; using Fn = Fn_FEPJAECJNEL; };
    ::System::Void FEPJAECJNEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_FEPJAECJNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_FEPJAECJNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANHFCAOALI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KANHFCAOALI { static constexpr ::std::uintptr_t rva = 0x174926B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANHFCAOALI"; using Fn = Fn_KANHFCAOALI; };
    ::System::Void KANHFCAOALI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_KANHFCAOALI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_KANHFCAOALI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPNIMOOAKDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPNIMOOAKDL { static constexpr ::std::uintptr_t rva = 0x17492740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPNIMOOAKDL"; using Fn = Fn_OPNIMOOAKDL; };
    ::System::Void OPNIMOOAKDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_OPNIMOOAKDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_OPNIMOOAKDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODGOHFJHDMF = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_ODGOHFJHDMF { static constexpr ::std::uintptr_t rva = 0x17492B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODGOHFJHDMF"; using Fn = Fn_ODGOHFJHDMF; };
    ::System::Boolean ODGOHFJHDMF(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_ODGOHFJHDMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_ODGOHFJHDMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPGLGPDJIKC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EPGLGPDJIKC { static constexpr ::std::uintptr_t rva = 0x17492F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGLGPDJIKC"; using Fn = Fn_EPGLGPDJIKC; };
    ::System::Boolean EPGLGPDJIKC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GameEntity* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_EPGLGPDJIKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_EPGLGPDJIKC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MKHFJMILGAG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_MKHFJMILGAG { static constexpr ::std::uintptr_t rva = 0x17493610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHFJMILGAG"; using Fn = Fn_MKHFJMILGAG; };
    ::System::Boolean MKHFJMILGAG(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Collider* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_MKHFJMILGAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_MKHFJMILGAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GAHOBOLNAIA = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GAHOBOLNAIA { static constexpr ::std::uintptr_t rva = 0x17493A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHOBOLNAIA"; using Fn = Fn_GAHOBOLNAIA; };
    ::RPG::GameCore::GameEntity* GAHOBOLNAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIBGDHBAMN_GAHOBOLNAIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIBGDHBAMN_GAHOBOLNAIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGIBGDHBAMN) == 0xD8, "GGIBGDHBAMN size mismatch");
static_assert(offsetof(GGIBGDHBAMN, FCIENMANDEG) == 0x10, "GGIBGDHBAMN.FCIENMANDEG offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, BHAKAOEDEII) == 0x18, "GGIBGDHBAMN.BHAKAOEDEII offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, CIECEBIKPMP) == 0x20, "GGIBGDHBAMN.CIECEBIKPMP offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, IFFOHHFHPDO) == 0x28, "GGIBGDHBAMN.IFFOHHFHPDO offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, PPLFJBHKPDG) == 0x30, "GGIBGDHBAMN.PPLFJBHKPDG offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, DKBKELBFMCD) == 0x38, "GGIBGDHBAMN.DKBKELBFMCD offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, PHFMMMBEDKD) == 0x3C, "GGIBGDHBAMN.PHFMMMBEDKD offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, EEAAFHMHFFB) == 0x40, "GGIBGDHBAMN.EEAAFHMHFFB offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, AFJPJMACFPP) == 0x44, "GGIBGDHBAMN.AFJPJMACFPP offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, ILNDMCGIHFH) == 0x50, "GGIBGDHBAMN.ILNDMCGIHFH offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, MFOOBPJLGKG) == 0xB0, "GGIBGDHBAMN.MFOOBPJLGKG offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, JLDNDCNNBCL) == 0xB4, "GGIBGDHBAMN.JLDNDCNNBCL offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, NCGNANEMDCF) == 0xB8, "GGIBGDHBAMN.NCGNANEMDCF offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, OCGFPOBMDKF) == 0xBC, "GGIBGDHBAMN.OCGFPOBMDKF offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, NEJLFGKIEMM) == 0xC0, "GGIBGDHBAMN.NEJLFGKIEMM offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, BBGJMDDEKIC) == 0xC4, "GGIBGDHBAMN.BBGJMDDEKIC offset mismatch");
static_assert(offsetof(GGIBGDHBAMN, GCDKCNKNDEN) == 0xC8, "GGIBGDHBAMN.GCDKCNKNDEN offset mismatch");
UNITYSDK_DIAG_POP
