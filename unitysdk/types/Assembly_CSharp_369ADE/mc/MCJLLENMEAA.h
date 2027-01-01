#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEHLMHKDEKC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMoveState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MCJLLENMEAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8AC460)
#define MCJLLENMEAA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8ACD80)
#define MCJLLENMEAA_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xC8AC360)
#define MCJLLENMEAA_GET_STARTPOS_OFFSET UNITYSDK_OFFSET(0xC8AC370)
#define MCJLLENMEAA_SET_STARTPOS_OFFSET UNITYSDK_OFFSET(0xC8AC390)
#define MCJLLENMEAA_GET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC8AC3A0)
#define MCJLLENMEAA_SET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC8AC3C0)
#define MCJLLENMEAA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8AC3D0)
#define MCJLLENMEAA_IBKNAOGKDMK_OFFSET UNITYSDK_OFFSET(0xC8AC480)
#define MCJLLENMEAA_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC8AC510)
#define MCJLLENMEAA_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC8AC8B0)
#define MCJLLENMEAA_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC8ACD40)
#define MCJLLENMEAA_OMJCIPOOJNF_OFFSET UNITYSDK_OFFSET(0xC8AC990)
#define MCJLLENMEAA_BJEPGOKKKMI_OFFSET UNITYSDK_OFFSET(0xC8AC6C0)
#define MCJLLENMEAA_ODHBNAPHNBA_OFFSET UNITYSDK_OFFSET(0xC8ACB50)
#define MCJLLENMEAA_AADIIEPCFCO_OFFSET UNITYSDK_OFFSET(0xC8ACAD0)

namespace offsets {
struct MCJLLENMEAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82437u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPDCKKODNOL = 0x40u;
    static constexpr ::std::size_t kField_m_StartPos_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_CKMDHLPCLFH = 0x50u;
    static constexpr ::std::size_t kField_m_EndPos_k_u_BackingField = 0x54u;
    static constexpr ::std::uint32_t kStatic_MJBNAOCGFKN = 0x16250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8AC460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC8ACD80u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xC8AC360u;
    static constexpr int kSlot_JKOKFFCBJLJ = 7;
    static constexpr ::std::uintptr_t kRva_get_StartPos = 0xC8AC370u;
    static constexpr ::std::uintptr_t kRva_set_StartPos = 0xC8AC390u;
    static constexpr ::std::uintptr_t kRva_get_EndPos = 0xC8AC3A0u;
    static constexpr ::std::uintptr_t kRva_set_EndPos = 0xC8AC3C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8AC3D0u;
    static constexpr ::std::uintptr_t kRva_IBKNAOGKDMK = 0xC8AC480u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC8AC510u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC8AC8B0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC8ACD40u;
    static constexpr int kSlot_AHEEAFKFALM = 10;
    static constexpr ::std::uintptr_t kRva_OMJCIPOOJNF = 0xC8AC990u;
    static constexpr ::std::uintptr_t kRva_BJEPGOKKKMI = 0xC8AC6C0u;
    static constexpr ::std::uintptr_t kRva_ODHBNAPHNBA = 0xC8ACB50u;
    static constexpr ::std::uintptr_t kRva_AADIIEPCFCO = 0xC8ACAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCJLLENMEAA_TypeDefinitionIndex = 82437u;
#pragma pack(push, 1)
class MCJLLENMEAA : public ::DEHLMHKDEKC {
public:
    ::System::Boolean CPDCKKODNOL; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 m_StartPos_k_u_BackingField; // 0x44
    ::RPG::GameCore::CakeRaceMoveState CKMDHLPCLFH; // 0x50
    ::UnityEngine::Vector3 m_EndPos_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MJBNAOCGFKN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MCJLLENMEAA_TypeDefinitionIndex, 0x16250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8AC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC8ACD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xC8AC360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::CakeRaceAIState JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceAIState CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceAIState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StartPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPos { static constexpr ::std::uintptr_t rva = 0xC8AC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPos"; using Fn = Fn_get_StartPos; };
    ::UnityEngine::Vector3 get_StartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_GET_STARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_GET_STARTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartPos { static constexpr ::std::uintptr_t rva = 0xC8AC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPos"; using Fn = Fn_set_StartPos; };
    ::System::Void set_StartPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_SET_STARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_SET_STARTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPos { static constexpr ::std::uintptr_t rva = 0xC8AC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPos"; using Fn = Fn_get_EndPos; };
    ::UnityEngine::Vector3 get_EndPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_GET_ENDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_GET_ENDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndPos { static constexpr ::std::uintptr_t rva = 0xC8AC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPos"; using Fn = Fn_set_EndPos; };
    ::System::Void set_EndPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_SET_ENDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_SET_ENDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MCJLLENMEAA* (*)(::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8AC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MCJLLENMEAA* BPLPBPMEODA(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCJLLENMEAA* (*)(::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBKNAOGKDMK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IBKNAOGKDMK { static constexpr ::std::uintptr_t rva = 0xC8AC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKNAOGKDMK"; using Fn = Fn_IBKNAOGKDMK; };
    ::System::Void IBKNAOGKDMK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_IBKNAOGKDMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_IBKNAOGKDMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC8AC510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC8AC8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC8ACD40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OMJCIPOOJNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMJCIPOOJNF { static constexpr ::std::uintptr_t rva = 0xC8AC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJCIPOOJNF"; using Fn = Fn_OMJCIPOOJNF; };
    ::System::Boolean OMJCIPOOJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_OMJCIPOOJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_OMJCIPOOJNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEPGOKKKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJEPGOKKKMI { static constexpr ::std::uintptr_t rva = 0xC8AC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEPGOKKKMI"; using Fn = Fn_BJEPGOKKKMI; };
    ::System::Void BJEPGOKKKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_BJEPGOKKKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_BJEPGOKKKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODHBNAPHNBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODHBNAPHNBA { static constexpr ::std::uintptr_t rva = 0xC8ACB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODHBNAPHNBA"; using Fn = Fn_ODHBNAPHNBA; };
    ::System::Void ODHBNAPHNBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_ODHBNAPHNBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_ODHBNAPHNBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AADIIEPCFCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AADIIEPCFCO { static constexpr ::std::uintptr_t rva = 0xC8ACAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADIIEPCFCO"; using Fn = Fn_AADIIEPCFCO; };
    ::System::Boolean AADIIEPCFCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJLLENMEAA_AADIIEPCFCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJLLENMEAA_AADIIEPCFCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCJLLENMEAA) == 0x60, "MCJLLENMEAA size mismatch");
static_assert(offsetof(MCJLLENMEAA, CPDCKKODNOL) == 0x40, "MCJLLENMEAA.CPDCKKODNOL offset mismatch");
static_assert(offsetof(MCJLLENMEAA, m_StartPos_k_u_BackingField) == 0x44, "MCJLLENMEAA.m_StartPos_k_u_BackingField offset mismatch");
static_assert(offsetof(MCJLLENMEAA, CKMDHLPCLFH) == 0x50, "MCJLLENMEAA.CKMDHLPCLFH offset mismatch");
static_assert(offsetof(MCJLLENMEAA, m_EndPos_k_u_BackingField) == 0x54, "MCJLLENMEAA.m_EndPos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
