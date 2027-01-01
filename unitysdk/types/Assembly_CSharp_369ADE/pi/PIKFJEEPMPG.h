#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIAMPIIHPF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PIKFJEEPMPG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B2160)
#define PIKFJEEPMPG_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xD3B03E0)
#define PIKFJEEPMPG_CLIGNBKCDPO_OFFSET UNITYSDK_OFFSET(0xD3B0670)
#define PIKFJEEPMPG_JDOKPKPNICG_OFFSET UNITYSDK_OFFSET(0xD3B1910)
#define PIKFJEEPMPG_FCNHIJCHFJI_OFFSET UNITYSDK_OFFSET(0xD3B1760)
#define PIKFJEEPMPG_EBBJOKFAMHK_OFFSET UNITYSDK_OFFSET(0xD3B1D40)
#define PIKFJEEPMPG_NNGOEGHABPB_OFFSET UNITYSDK_OFFSET(0xD3B1140)
#define PIKFJEEPMPG_PJIBOFIPDIN_OFFSET UNITYSDK_OFFSET(0xD3B0ED0)
#define PIKFJEEPMPG_GET_ENABLERUNTIMETICK_OFFSET UNITYSDK_OFFSET(0xD3B2150)

namespace offsets {
struct PIKFJEEPMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73825u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJJJMLPECEJ = 0x30u;
    static constexpr ::std::size_t kField_AMFAHMJGOEE = 0x38u;
    static constexpr ::std::size_t kField_GINMNCLNFCF = 0x40u;
    static constexpr ::std::size_t kField_IKJPLHINJMH = 0x48u;
    static constexpr ::std::size_t kField_GJBOKLDCKEG = 0x50u;
    static constexpr ::std::size_t kField_JAHPONLMCEN = 0x58u;
    static constexpr ::std::size_t kField_NIMMIBKOCCC = 0x60u;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x6Cu;
    static constexpr ::std::size_t kField_MLPLPKGKGEG = 0x70u;
    static constexpr ::std::size_t kField_EHAIKBDMGFJ = 0x7Cu;
    static constexpr ::std::size_t kField_HOGEMAHFFEF = 0x88u;
    static constexpr ::std::size_t kField_PCEBHJHHLLF = 0x8Cu;
    static constexpr ::std::size_t kField_KBJBJFNMKJD = 0x98u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x9Cu;
    static constexpr ::std::size_t kField_MJNJKFNENFD = 0xA8u;
    static constexpr ::std::size_t kField_IKKGNCDIAAC = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B2160u;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xD3B03E0u;
    static constexpr int kSlot_CONFIAMBBBC = 4;
    static constexpr ::std::uintptr_t kRva_CLIGNBKCDPO = 0xD3B0670u;
    static constexpr ::std::uintptr_t kRva_JDOKPKPNICG = 0xD3B1910u;
    static constexpr ::std::uintptr_t kRva_FCNHIJCHFJI = 0xD3B1760u;
    static constexpr ::std::uintptr_t kRva_EBBJOKFAMHK = 0xD3B1D40u;
    static constexpr ::std::uintptr_t kRva_NNGOEGHABPB = 0xD3B1140u;
    static constexpr ::std::uintptr_t kRva_PJIBOFIPDIN = 0xD3B0ED0u;
    static constexpr ::std::uintptr_t kRva_get_EnableRuntimeTick = 0xD3B2150u;
    static constexpr int kSlot_get_EnableRuntimeTick = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIKFJEEPMPG_TypeDefinitionIndex = 73825u;
#pragma pack(push, 1)
class PIKFJEEPMPG : public ::BCIAMPIIHPF {
public:
    using CLODAPGKIOJ = ::PIKFJEEPMPG__CLODAPGKIOJ;
    using GJCMOJDFMNM = ::PIKFJEEPMPG__GJCMOJDFMNM;
    using DPBJHINPPEB = ::PIKFJEEPMPG__DPBJHINPPEB;
    using ADHFPLEPHPI = ::PIKFJEEPMPG__ADHFPLEPHPI;
    ::Il2CppList<::UnityEngine::Vector3>* EJJJMLPECEJ; // 0x30
    ::Il2CppArray<::Il2CppObject*>* AMFAHMJGOEE; // 0x38
    ::Il2CppList<::UnityEngine::Matrix4x4>* GINMNCLNFCF; // 0x40
    ::Il2CppList<::RPG::Client::TAUtils::SimpleTransform>* IKJPLHINJMH; // 0x48
    ::PIKFJEEPMPG__CLODAPGKIOJ* GJBOKLDCKEG; // 0x50
    ::Il2CppObject* JAHPONLMCEN; // 0x58
    ::UnityEngine::Vector3 NIMMIBKOCCC; // 0x60
    ::System::Int32 HOCMHABKLGJ; // 0x6C
    ::UnityEngine::Vector3 MLPLPKGKGEG; // 0x70
    ::UnityEngine::Vector3 EHAIKBDMGFJ; // 0x7C
    ::System::Int32 HOGEMAHFFEF; // 0x88
    ::UnityEngine::Vector3 PCEBHJHHLLF; // 0x8C
    ::System::Int32 KBJBJFNMKJD; // 0x98
    ::UnityEngine::Vector3 OGPDIJFMIHM; // 0x9C
    ::System::Single MJNJKFNENFD; // 0xA8
    ::System::Boolean IKKGNCDIAAC; // 0xAC
    ::std::uint8_t _tail_pad_0xAD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xD3B03E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CONFIAMBBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CONFIAMBBBC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CLIGNBKCDPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLIGNBKCDPO { static constexpr ::std::uintptr_t rva = 0xD3B0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIGNBKCDPO"; using Fn = Fn_CLIGNBKCDPO; };
    ::System::Void CLIGNBKCDPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLIGNBKCDPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLIGNBKCDPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDOKPKPNICG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JDOKPKPNICG { static constexpr ::std::uintptr_t rva = 0xD3B1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOKPKPNICG"; using Fn = Fn_JDOKPKPNICG; };
    ::System::Boolean JDOKPKPNICG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_JDOKPKPNICG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_JDOKPKPNICG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCNHIJCHFJI = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FCNHIJCHFJI { static constexpr ::std::uintptr_t rva = 0xD3B1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNHIJCHFJI"; using Fn = Fn_FCNHIJCHFJI; };
    ::System::Boolean FCNHIJCHFJI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_FCNHIJCHFJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_FCNHIJCHFJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBBJOKFAMHK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EBBJOKFAMHK { static constexpr ::std::uintptr_t rva = 0xD3B1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBJOKFAMHK"; using Fn = Fn_EBBJOKFAMHK; };
    ::System::Boolean EBBJOKFAMHK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_EBBJOKFAMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_EBBJOKFAMHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNGOEGHABPB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NNGOEGHABPB { static constexpr ::std::uintptr_t rva = 0xD3B1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGOEGHABPB"; using Fn = Fn_NNGOEGHABPB; };
    ::System::Void NNGOEGHABPB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_NNGOEGHABPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_NNGOEGHABPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJIBOFIPDIN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PJIBOFIPDIN { static constexpr ::std::uintptr_t rva = 0xD3B0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIBOFIPDIN"; using Fn = Fn_PJIBOFIPDIN; };
    ::System::Single PJIBOFIPDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_PJIBOFIPDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_PJIBOFIPDIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableRuntimeTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableRuntimeTick { static constexpr ::std::uintptr_t rva = 0xD3B2150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EnableRuntimeTick"; using Fn = Fn_get_EnableRuntimeTick; };
    ::System::Boolean get_EnableRuntimeTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_GET_ENABLERUNTIMETICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_GET_ENABLERUNTIMETICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnableRuntimeTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIKFJEEPMPG) == 0xB0, "PIKFJEEPMPG size mismatch");
static_assert(offsetof(PIKFJEEPMPG, EJJJMLPECEJ) == 0x30, "PIKFJEEPMPG.EJJJMLPECEJ offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, AMFAHMJGOEE) == 0x38, "PIKFJEEPMPG.AMFAHMJGOEE offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, GINMNCLNFCF) == 0x40, "PIKFJEEPMPG.GINMNCLNFCF offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, IKJPLHINJMH) == 0x48, "PIKFJEEPMPG.IKJPLHINJMH offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, GJBOKLDCKEG) == 0x50, "PIKFJEEPMPG.GJBOKLDCKEG offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, JAHPONLMCEN) == 0x58, "PIKFJEEPMPG.JAHPONLMCEN offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, NIMMIBKOCCC) == 0x60, "PIKFJEEPMPG.NIMMIBKOCCC offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, HOCMHABKLGJ) == 0x6C, "PIKFJEEPMPG.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, MLPLPKGKGEG) == 0x70, "PIKFJEEPMPG.MLPLPKGKGEG offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, EHAIKBDMGFJ) == 0x7C, "PIKFJEEPMPG.EHAIKBDMGFJ offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, HOGEMAHFFEF) == 0x88, "PIKFJEEPMPG.HOGEMAHFFEF offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, PCEBHJHHLLF) == 0x8C, "PIKFJEEPMPG.PCEBHJHHLLF offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, KBJBJFNMKJD) == 0x98, "PIKFJEEPMPG.KBJBJFNMKJD offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, OGPDIJFMIHM) == 0x9C, "PIKFJEEPMPG.OGPDIJFMIHM offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, MJNJKFNENFD) == 0xA8, "PIKFJEEPMPG.MJNJKFNENFD offset mismatch");
static_assert(offsetof(PIKFJEEPMPG, IKKGNCDIAAC) == 0xAC, "PIKFJEEPMPG.IKKGNCDIAAC offset mismatch");
UNITYSDK_DIAG_POP
