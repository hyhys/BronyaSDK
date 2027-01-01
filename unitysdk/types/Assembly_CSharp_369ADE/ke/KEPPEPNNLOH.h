#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEHLMHKDEKC.h"

#define KEPPEPNNLOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2FFC90)
#define KEPPEPNNLOH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3005F0)
#define KEPPEPNNLOH_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xC2FFBB0)
#define KEPPEPNNLOH_GET_STARTANGLE_OFFSET UNITYSDK_OFFSET(0xC2FFBC0)
#define KEPPEPNNLOH_SET_STARTANGLE_OFFSET UNITYSDK_OFFSET(0xC2FFBD0)
#define KEPPEPNNLOH_GET_ENDANGLE_OFFSET UNITYSDK_OFFSET(0xC2FFBE0)
#define KEPPEPNNLOH_SET_ENDANGLE_OFFSET UNITYSDK_OFFSET(0xC2FFBF0)
#define KEPPEPNNLOH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2FFC00)
#define KEPPEPNNLOH_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC2FFCB0)
#define KEPPEPNNLOH_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC2FFF50)
#define KEPPEPNNLOH_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC300320)
#define KEPPEPNNLOH_ENHLBFGAELM_OFFSET UNITYSDK_OFFSET(0xC3003E0)
#define KEPPEPNNLOH_OMJCIPOOJNF_OFFSET UNITYSDK_OFFSET(0xC3001E0)
#define KEPPEPNNLOH_HGOMGKIKDLE_OFFSET UNITYSDK_OFFSET(0xC300550)
#define KEPPEPNNLOH_MAAHIJNFOFM_OFFSET UNITYSDK_OFFSET(0xC2FFD00)

namespace offsets {
struct KEPPEPNNLOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82438u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIEADOBJGOI = 0x40u;
    static constexpr ::std::size_t kField_m_EndAngle_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_StartAngle_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_KGPEFPPCKFI = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_GMHHHPJALLI = 0x8990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2FFC90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3005F0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xC2FFBB0u;
    static constexpr int kSlot_JKOKFFCBJLJ = 7;
    static constexpr ::std::uintptr_t kRva_get_StartAngle = 0xC2FFBC0u;
    static constexpr ::std::uintptr_t kRva_set_StartAngle = 0xC2FFBD0u;
    static constexpr ::std::uintptr_t kRva_get_EndAngle = 0xC2FFBE0u;
    static constexpr ::std::uintptr_t kRva_set_EndAngle = 0xC2FFBF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2FFC00u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC2FFCB0u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC2FFF50u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC300320u;
    static constexpr int kSlot_AHEEAFKFALM = 10;
    static constexpr ::std::uintptr_t kRva_ENHLBFGAELM = 0xC3003E0u;
    static constexpr ::std::uintptr_t kRva_OMJCIPOOJNF = 0xC3001E0u;
    static constexpr ::std::uintptr_t kRva_HGOMGKIKDLE = 0xC300550u;
    static constexpr ::std::uintptr_t kRva_MAAHIJNFOFM = 0xC2FFD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEPPEPNNLOH_TypeDefinitionIndex = 82438u;
#pragma pack(push, 1)
class KEPPEPNNLOH : public ::DEHLMHKDEKC {
public:
    ::System::Single OIEADOBJGOI; // 0x40
    ::System::Single m_EndAngle_k_u_BackingField; // 0x44
    ::System::Single m_StartAngle_k_u_BackingField; // 0x48
    ::System::Boolean KGPEFPPCKFI; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GMHHHPJALLI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KEPPEPNNLOH_TypeDefinitionIndex, 0x8990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2FFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3005F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xC2FFBB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::CakeRaceAIState JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceAIState CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceAIState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StartAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartAngle { static constexpr ::std::uintptr_t rva = 0xC2FFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartAngle"; using Fn = Fn_get_StartAngle; };
    ::System::Single get_StartAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_GET_STARTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_GET_STARTANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartAngle { static constexpr ::std::uintptr_t rva = 0xC2FFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartAngle"; using Fn = Fn_set_StartAngle; };
    ::System::Void set_StartAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_SET_STARTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_SET_STARTANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndAngle { static constexpr ::std::uintptr_t rva = 0xC2FFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndAngle"; using Fn = Fn_get_EndAngle; };
    ::System::Single get_EndAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_GET_ENDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_GET_ENDANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EndAngle { static constexpr ::std::uintptr_t rva = 0xC2FFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndAngle"; using Fn = Fn_set_EndAngle; };
    ::System::Void set_EndAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_SET_ENDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_SET_ENDANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KEPPEPNNLOH* (*)(::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2FFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KEPPEPNNLOH* BPLPBPMEODA(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEPPEPNNLOH* (*)(::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC2FFCB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC2FFF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC300320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENHLBFGAELM = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ENHLBFGAELM { static constexpr ::std::uintptr_t rva = 0xC3003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENHLBFGAELM"; using Fn = Fn_ENHLBFGAELM; };
    ::System::Void ENHLBFGAELM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_ENHLBFGAELM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_ENHLBFGAELM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMJCIPOOJNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMJCIPOOJNF { static constexpr ::std::uintptr_t rva = 0xC3001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJCIPOOJNF"; using Fn = Fn_OMJCIPOOJNF; };
    ::System::Boolean OMJCIPOOJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_OMJCIPOOJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_OMJCIPOOJNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGOMGKIKDLE = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HGOMGKIKDLE { static constexpr ::std::uintptr_t rva = 0xC300550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOMGKIKDLE"; using Fn = Fn_HGOMGKIKDLE; };
    ::System::Single HGOMGKIKDLE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_HGOMGKIKDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_HGOMGKIKDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAAHIJNFOFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAAHIJNFOFM { static constexpr ::std::uintptr_t rva = 0xC2FFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAAHIJNFOFM"; using Fn = Fn_MAAHIJNFOFM; };
    ::System::Void MAAHIJNFOFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPPEPNNLOH_MAAHIJNFOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPPEPNNLOH_MAAHIJNFOFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEPPEPNNLOH) == 0x50, "KEPPEPNNLOH size mismatch");
static_assert(offsetof(KEPPEPNNLOH, OIEADOBJGOI) == 0x40, "KEPPEPNNLOH.OIEADOBJGOI offset mismatch");
static_assert(offsetof(KEPPEPNNLOH, m_EndAngle_k_u_BackingField) == 0x44, "KEPPEPNNLOH.m_EndAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(KEPPEPNNLOH, m_StartAngle_k_u_BackingField) == 0x48, "KEPPEPNNLOH.m_StartAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(KEPPEPNNLOH, KGPEFPPCKFI) == 0x4C, "KEPPEPNNLOH.KGPEFPPCKFI offset mismatch");
UNITYSDK_DIAG_POP
