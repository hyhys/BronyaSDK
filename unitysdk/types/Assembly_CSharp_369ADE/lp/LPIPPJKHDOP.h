#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEHLMHKDEKC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LPIPPJKHDOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F1020)
#define LPIPPJKHDOP_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7F1730)
#define LPIPPJKHDOP_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xC7F0EF0)
#define LPIPPJKHDOP_GET_STARTPOS_OFFSET UNITYSDK_OFFSET(0xC7F0F00)
#define LPIPPJKHDOP_SET_STARTPOS_OFFSET UNITYSDK_OFFSET(0xC7F0F20)
#define LPIPPJKHDOP_GET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC7F0F30)
#define LPIPPJKHDOP_SET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC7F0F50)
#define LPIPPJKHDOP_GET_V0_OFFSET UNITYSDK_OFFSET(0xC7F0F60)
#define LPIPPJKHDOP_SET_V0_OFFSET UNITYSDK_OFFSET(0xC7F0F80)
#define LPIPPJKHDOP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7F0F90)
#define LPIPPJKHDOP_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC7F1040)
#define LPIPPJKHDOP_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC7F1240)
#define LPIPPJKHDOP_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC7F1550)
#define LPIPPJKHDOP_NGJHJMAGCEP_OFFSET UNITYSDK_OFFSET(0xC7F1670)
#define LPIPPJKHDOP_OMJCIPOOJNF_OFFSET UNITYSDK_OFFSET(0xC7F1410)

namespace offsets {
struct LPIPPJKHDOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82431u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_V0_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EndPos_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_StartPos_k_u_BackingField = 0x58u;
    static constexpr ::std::uint32_t kStatic_NIJJLNIJNMI = 0x160F0u;
    static constexpr ::std::uint32_t kStatic_LKHIIAMEHFE = 0x160F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F1020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC7F1730u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xC7F0EF0u;
    static constexpr int kSlot_JKOKFFCBJLJ = 7;
    static constexpr ::std::uintptr_t kRva_get_StartPos = 0xC7F0F00u;
    static constexpr ::std::uintptr_t kRva_set_StartPos = 0xC7F0F20u;
    static constexpr ::std::uintptr_t kRva_get_EndPos = 0xC7F0F30u;
    static constexpr ::std::uintptr_t kRva_set_EndPos = 0xC7F0F50u;
    static constexpr ::std::uintptr_t kRva_get_V0 = 0xC7F0F60u;
    static constexpr ::std::uintptr_t kRva_set_V0 = 0xC7F0F80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7F0F90u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC7F1040u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC7F1240u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC7F1550u;
    static constexpr int kSlot_AHEEAFKFALM = 10;
    static constexpr ::std::uintptr_t kRva_NGJHJMAGCEP = 0xC7F1670u;
    static constexpr ::std::uintptr_t kRva_OMJCIPOOJNF = 0xC7F1410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPIPPJKHDOP_TypeDefinitionIndex = 82431u;
#pragma pack(push, 1)
class LPIPPJKHDOP : public ::DEHLMHKDEKC {
public:
    ::RPG::MVector3 m_V0_k_u_BackingField; // 0x40
    ::RPG::MVector3 m_EndPos_k_u_BackingField; // 0x4C
    ::RPG::MVector3 m_StartPos_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NIJJLNIJNMI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LPIPPJKHDOP_TypeDefinitionIndex, 0x160F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LKHIIAMEHFE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LPIPPJKHDOP_TypeDefinitionIndex, 0x160F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC7F1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xC7F0EF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::CakeRaceAIState JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceAIState CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceAIState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StartPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPos { static constexpr ::std::uintptr_t rva = 0xC7F0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPos"; using Fn = Fn_get_StartPos; };
    ::RPG::MVector3 get_StartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_GET_STARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_GET_STARTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_StartPos { static constexpr ::std::uintptr_t rva = 0xC7F0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPos"; using Fn = Fn_set_StartPos; };
    ::System::Void set_StartPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_SET_STARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_SET_STARTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPos { static constexpr ::std::uintptr_t rva = 0xC7F0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPos"; using Fn = Fn_get_EndPos; };
    ::RPG::MVector3 get_EndPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_GET_ENDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_GET_ENDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_EndPos { static constexpr ::std::uintptr_t rva = 0xC7F0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPos"; using Fn = Fn_set_EndPos; };
    ::System::Void set_EndPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_SET_ENDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_SET_ENDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_V0 = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_V0 { static constexpr ::std::uintptr_t rva = 0xC7F0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_V0"; using Fn = Fn_get_V0; };
    ::RPG::MVector3 get_V0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_GET_V0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_GET_V0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_V0 = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_V0 { static constexpr ::std::uintptr_t rva = 0xC7F0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_V0"; using Fn = Fn_set_V0; };
    ::System::Void set_V0(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_SET_V0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_SET_V0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LPIPPJKHDOP* (*)(::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7F0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LPIPPJKHDOP* BPLPBPMEODA(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPIPPJKHDOP* (*)(::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC7F1040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC7F1240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC7F1550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NGJHJMAGCEP = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NGJHJMAGCEP { static constexpr ::std::uintptr_t rva = 0xC7F1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJHJMAGCEP"; using Fn = Fn_NGJHJMAGCEP; };
    ::System::Void NGJHJMAGCEP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_NGJHJMAGCEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_NGJHJMAGCEP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMJCIPOOJNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMJCIPOOJNF { static constexpr ::std::uintptr_t rva = 0xC7F1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJCIPOOJNF"; using Fn = Fn_OMJCIPOOJNF; };
    ::System::Boolean OMJCIPOOJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIPPJKHDOP_OMJCIPOOJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIPPJKHDOP_OMJCIPOOJNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPIPPJKHDOP) == 0x68, "LPIPPJKHDOP size mismatch");
static_assert(offsetof(LPIPPJKHDOP, m_V0_k_u_BackingField) == 0x40, "LPIPPJKHDOP.m_V0_k_u_BackingField offset mismatch");
static_assert(offsetof(LPIPPJKHDOP, m_EndPos_k_u_BackingField) == 0x4C, "LPIPPJKHDOP.m_EndPos_k_u_BackingField offset mismatch");
static_assert(offsetof(LPIPPJKHDOP, m_StartPos_k_u_BackingField) == 0x58, "LPIPPJKHDOP.m_StartPos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
