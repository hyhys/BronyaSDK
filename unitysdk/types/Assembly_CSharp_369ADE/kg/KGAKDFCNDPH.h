#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGAKDFCNDPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC3492C0)
#define KGAKDFCNDPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3492D0)
#define KGAKDFCNDPH_ONEPBLBGLKO_OFFSET UNITYSDK_OFFSET(0xC349360)
#define KGAKDFCNDPH_NLGNOELNBJM_OFFSET UNITYSDK_OFFSET(0xC349420)
#define KGAKDFCNDPH_BOBBNEELCHF_OFFSET UNITYSDK_OFFSET(0xC3497D0)
#define KGAKDFCNDPH_NBNIMCLAPNM_OFFSET UNITYSDK_OFFSET(0xC3498E0)
#define KGAKDFCNDPH_AICDMHKNJPM_OFFSET UNITYSDK_OFFSET(0xC349750)
#define KGAKDFCNDPH_CAMOACLEPHB_OFFSET UNITYSDK_OFFSET(0xC3499E0)
#define KGAKDFCNDPH_OFHLLJLKONI_OFFSET UNITYSDK_OFFSET(0xC349A30)
#define KGAKDFCNDPH_NJHFMEAFNOC_OFFSET UNITYSDK_OFFSET(0xC349A80)
#define KGAKDFCNDPH_GPDLBNOHJAE_OFFSET UNITYSDK_OFFSET(0xC349AD0)
#define KGAKDFCNDPH_EMFAFOPPKNN_OFFSET UNITYSDK_OFFSET(0xC349B20)
#define KGAKDFCNDPH_HLDJGCBNDPB_OFFSET UNITYSDK_OFFSET(0xC349B70)
#define KGAKDFCNDPH_JHBJEOEEPII_OFFSET UNITYSDK_OFFSET(0xC349BC0)
#define KGAKDFCNDPH_BKABNBCLLGE_OFFSET UNITYSDK_OFFSET(0xC349930)
#define KGAKDFCNDPH_EHHNFBGLABM_OFFSET UNITYSDK_OFFSET(0xC349C10)
#define KGAKDFCNDPH_HOBOBCKEADJ_OFFSET UNITYSDK_OFFSET(0xC349CD0)

namespace offsets {
struct KGAKDFCNDPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79493u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3492C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3492D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ONEPBLBGLKO = 0xC349360u;
    static constexpr ::std::uintptr_t kRva_NLGNOELNBJM = 0xC349420u;
    static constexpr ::std::uintptr_t kRva_BOBBNEELCHF = 0xC3497D0u;
    static constexpr ::std::uintptr_t kRva_NBNIMCLAPNM = 0xC3498E0u;
    static constexpr ::std::uintptr_t kRva_AICDMHKNJPM = 0xC349750u;
    static constexpr ::std::uintptr_t kRva_CAMOACLEPHB = 0xC3499E0u;
    static constexpr ::std::uintptr_t kRva_OFHLLJLKONI = 0xC349A30u;
    static constexpr ::std::uintptr_t kRva_NJHFMEAFNOC = 0xC349A80u;
    static constexpr ::std::uintptr_t kRva_GPDLBNOHJAE = 0xC349AD0u;
    static constexpr ::std::uintptr_t kRva_EMFAFOPPKNN = 0xC349B20u;
    static constexpr ::std::uintptr_t kRva_HLDJGCBNDPB = 0xC349B70u;
    static constexpr ::std::uintptr_t kRva_JHBJEOEEPII = 0xC349BC0u;
    static constexpr ::std::uintptr_t kRva_BKABNBCLLGE = 0xC349930u;
    static constexpr ::std::uintptr_t kRva_EHHNFBGLABM = 0xC349C10u;
    static constexpr ::std::uintptr_t kRva_HOBOBCKEADJ = 0xC349CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGAKDFCNDPH_TypeDefinitionIndex = 79493u;
#pragma pack(push, 1)
class KGAKDFCNDPH : public ::Il2CppObject {
public:
    ::JIJBCGDANLJ* FKINCGODJEP; // 0x10
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3492C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3492D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ONEPBLBGLKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONEPBLBGLKO { static constexpr ::std::uintptr_t rva = 0xC349360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONEPBLBGLKO"; using Fn = Fn_ONEPBLBGLKO; };
    ::System::Boolean ONEPBLBGLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_ONEPBLBGLKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_ONEPBLBGLKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLGNOELNBJM = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*);
    struct Hook_NLGNOELNBJM { static constexpr ::std::uintptr_t rva = 0xC349420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGNOELNBJM"; using Fn = Fn_NLGNOELNBJM; };
    ::System::Void NLGNOELNBJM(::RPG::Client::RoadRash::MonoRoadRashGameSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_NLGNOELNBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_NLGNOELNBJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOBBNEELCHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BOBBNEELCHF { static constexpr ::std::uintptr_t rva = 0xC3497D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBBNEELCHF"; using Fn = Fn_BOBBNEELCHF; };
    ::System::Boolean BOBBNEELCHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_BOBBNEELCHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_BOBBNEELCHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBNIMCLAPNM = ::IKALAIILPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_NBNIMCLAPNM { static constexpr ::std::uintptr_t rva = 0xC3498E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNIMCLAPNM"; using Fn = Fn_NBNIMCLAPNM; };
    ::IKALAIILPEK* NBNIMCLAPNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_NBNIMCLAPNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKALAIILPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_NBNIMCLAPNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AICDMHKNJPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AICDMHKNJPM { static constexpr ::std::uintptr_t rva = 0xC349750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICDMHKNJPM"; using Fn = Fn_AICDMHKNJPM; };
    ::System::Void AICDMHKNJPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_AICDMHKNJPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_AICDMHKNJPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAMOACLEPHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAMOACLEPHB { static constexpr ::std::uintptr_t rva = 0xC3499E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMOACLEPHB"; using Fn = Fn_CAMOACLEPHB; };
    ::System::Void CAMOACLEPHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_CAMOACLEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_CAMOACLEPHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFHLLJLKONI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFHLLJLKONI { static constexpr ::std::uintptr_t rva = 0xC349A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFHLLJLKONI"; using Fn = Fn_OFHLLJLKONI; };
    ::System::Void OFHLLJLKONI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_OFHLLJLKONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_OFHLLJLKONI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHFMEAFNOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJHFMEAFNOC { static constexpr ::std::uintptr_t rva = 0xC349A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHFMEAFNOC"; using Fn = Fn_NJHFMEAFNOC; };
    ::System::Void NJHFMEAFNOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_NJHFMEAFNOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_NJHFMEAFNOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPDLBNOHJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPDLBNOHJAE { static constexpr ::std::uintptr_t rva = 0xC349AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDLBNOHJAE"; using Fn = Fn_GPDLBNOHJAE; };
    ::System::Void GPDLBNOHJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_GPDLBNOHJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_GPDLBNOHJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMFAFOPPKNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMFAFOPPKNN { static constexpr ::std::uintptr_t rva = 0xC349B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFAFOPPKNN"; using Fn = Fn_EMFAFOPPKNN; };
    ::System::Void EMFAFOPPKNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_EMFAFOPPKNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_EMFAFOPPKNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLDJGCBNDPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLDJGCBNDPB { static constexpr ::std::uintptr_t rva = 0xC349B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDJGCBNDPB"; using Fn = Fn_HLDJGCBNDPB; };
    ::System::Void HLDJGCBNDPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_HLDJGCBNDPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_HLDJGCBNDPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHBJEOEEPII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHBJEOEEPII { static constexpr ::std::uintptr_t rva = 0xC349BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBJEOEEPII"; using Fn = Fn_JHBJEOEEPII; };
    ::System::Void JHBJEOEEPII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_JHBJEOEEPII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_JHBJEOEEPII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKABNBCLLGE = ::IKALAIILPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_BKABNBCLLGE { static constexpr ::std::uintptr_t rva = 0xC349930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKABNBCLLGE"; using Fn = Fn_BKABNBCLLGE; };
    ::IKALAIILPEK* BKABNBCLLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_BKABNBCLLGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKALAIILPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_BKABNBCLLGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHHNFBGLABM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHHNFBGLABM { static constexpr ::std::uintptr_t rva = 0xC349C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHNFBGLABM"; using Fn = Fn_EHHNFBGLABM; };
    ::System::Void EHHNFBGLABM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_EHHNFBGLABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_EHHNFBGLABM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOBOBCKEADJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HOBOBCKEADJ { static constexpr ::std::uintptr_t rva = 0xC349CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBOBCKEADJ"; using Fn = Fn_HOBOBCKEADJ; };
    ::System::Void HOBOBCKEADJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAKDFCNDPH_HOBOBCKEADJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAKDFCNDPH_HOBOBCKEADJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGAKDFCNDPH) == 0x20, "KGAKDFCNDPH size mismatch");
static_assert(offsetof(KGAKDFCNDPH, FKINCGODJEP) == 0x10, "KGAKDFCNDPH.FKINCGODJEP offset mismatch");
static_assert(offsetof(KGAKDFCNDPH, PDENFEFCAGN) == 0x18, "KGAKDFCNDPH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
