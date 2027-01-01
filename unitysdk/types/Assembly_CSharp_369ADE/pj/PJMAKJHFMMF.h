#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PJMAKJHFMMF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E21D0)
#define PJMAKJHFMMF_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0xD3E2210)
#define PJMAKJHFMMF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD3E26C0)
#define PJMAKJHFMMF_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xD3E2CE0)

namespace offsets {
struct PJMAKJHFMMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59399u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x68u;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x70u;
    static constexpr ::std::size_t kField_PKDMMBCHHIG = 0x78u;
    static constexpr ::std::size_t kField_GKPNBPIGELD = 0x80u;
    static constexpr ::std::size_t kField_DEEBMCJELGL = 0x88u;
    static constexpr ::std::size_t kField_FAPCGFINDFF = 0x8Cu;
    static constexpr ::std::size_t kField_BGKNMHEKMIA = 0x90u;
    static constexpr ::std::size_t kField_JFJOLFHJKNF = 0x94u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_JALGFHMPGMO = 0x9Cu;
    static constexpr ::std::size_t kField_BFGGMAHHOLF = 0xA0u;
    static constexpr ::std::size_t kField_AEBJKGGCGDG = 0xA4u;
    static constexpr ::std::size_t kField_EHJOLABCMOD = 0xA8u;
    static constexpr ::std::size_t kField_HIHIBOIKOOM = 0xACu;
    static constexpr ::std::size_t kField_NMMAFJCIBHG = 0xB0u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0xB4u;
    static constexpr ::std::size_t kField_AOEKHGBJIFP = 0xC0u;
    static constexpr ::std::size_t kField_EKKPMIOJMGM = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E21D0u;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0xD3E2210u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD3E26C0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xD3E2CE0u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJMAKJHFMMF_TypeDefinitionIndex = 59399u;
#pragma pack(push, 1)
class PJMAKJHFMMF : public ::BDENDNDOFLF {
public:
    ::RPG::GameCore::GameEntity* KKFCJOJLGCO; // 0x68
    ::UnityEngine::Transform* AFIBNIPMICJ; // 0x70
    ::RPG::GameCore::AdventureHitConfig* PKDMMBCHHIG; // 0x78
    ::NAGAOPOFKDI* GKPNBPIGELD; // 0x80
    ::System::Single DEEBMCJELGL; // 0x88
    ::System::Single FAPCGFINDFF; // 0x8C
    ::System::Single BGKNMHEKMIA; // 0x90
    ::System::Single JFJOLFHJKNF; // 0x94
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x98
    ::System::Single JALGFHMPGMO; // 0x9C
    ::System::Single BFGGMAHHOLF; // 0xA0
    ::System::Single AEBJKGGCGDG; // 0xA4
    ::System::Boolean EHJOLABCMOD; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single HIHIBOIKOOM; // 0xAC
    ::System::Single NMMAFJCIBHG; // 0xB0
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0xB4
    ::System::Single AOEKHGBJIFP; // 0xC0
    ::UnityEngine::Vector3 EKKPMIOJMGM; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMAKJHFMMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMAKJHFMMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0xD3E2210u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMAKJHFMMF_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMAKJHFMMF_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD3E26C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMAKJHFMMF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMAKJHFMMF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xD3E2CE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMAKJHFMMF_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMAKJHFMMF_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJMAKJHFMMF) == 0xD0, "PJMAKJHFMMF size mismatch");
static_assert(offsetof(PJMAKJHFMMF, KKFCJOJLGCO) == 0x68, "PJMAKJHFMMF.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, AFIBNIPMICJ) == 0x70, "PJMAKJHFMMF.AFIBNIPMICJ offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, PKDMMBCHHIG) == 0x78, "PJMAKJHFMMF.PKDMMBCHHIG offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, GKPNBPIGELD) == 0x80, "PJMAKJHFMMF.GKPNBPIGELD offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, DEEBMCJELGL) == 0x88, "PJMAKJHFMMF.DEEBMCJELGL offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, FAPCGFINDFF) == 0x8C, "PJMAKJHFMMF.FAPCGFINDFF offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, BGKNMHEKMIA) == 0x90, "PJMAKJHFMMF.BGKNMHEKMIA offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, JFJOLFHJKNF) == 0x94, "PJMAKJHFMMF.JFJOLFHJKNF offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, m_Flag_k_u_BackingField) == 0x98, "PJMAKJHFMMF.m_Flag_k_u_BackingField offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, JALGFHMPGMO) == 0x9C, "PJMAKJHFMMF.JALGFHMPGMO offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, BFGGMAHHOLF) == 0xA0, "PJMAKJHFMMF.BFGGMAHHOLF offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, AEBJKGGCGDG) == 0xA4, "PJMAKJHFMMF.AEBJKGGCGDG offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, EHJOLABCMOD) == 0xA8, "PJMAKJHFMMF.EHJOLABCMOD offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, HIHIBOIKOOM) == 0xAC, "PJMAKJHFMMF.HIHIBOIKOOM offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, NMMAFJCIBHG) == 0xB0, "PJMAKJHFMMF.NMMAFJCIBHG offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, BJNKIKNBFOJ) == 0xB4, "PJMAKJHFMMF.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, AOEKHGBJIFP) == 0xC0, "PJMAKJHFMMF.AOEKHGBJIFP offset mismatch");
static_assert(offsetof(PJMAKJHFMMF, EKKPMIOJMGM) == 0xC4, "PJMAKJHFMMF.EKKPMIOJMGM offset mismatch");
UNITYSDK_DIAG_POP
