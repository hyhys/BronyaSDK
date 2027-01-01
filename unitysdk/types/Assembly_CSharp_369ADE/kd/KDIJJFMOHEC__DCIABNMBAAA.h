#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDIJJFMOHEC_DCIABNMBAAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D1C10)
#define KDIJJFMOHEC_DCIABNMBAAA_FGNDNBIAOIH_OFFSET UNITYSDK_OFFSET(0xC2D2410)
#define KDIJJFMOHEC_DCIABNMBAAA_JHJPDHCEBDD_OFFSET UNITYSDK_OFFSET(0xC2D1090)

namespace offsets {
struct KDIJJFMOHEC__DCIABNMBAAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79140u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEOJCFJAKJK = 0x10u;
    static constexpr ::std::size_t kField_KBNEOKCKFKP = 0x18u;
    static constexpr ::std::size_t kField_JCFFEEABHCN = 0x1Cu;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x20u;
    static constexpr ::std::size_t kField_GEKAGOAFNLN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D1C10u;
    static constexpr ::std::uintptr_t kRva_FGNDNBIAOIH = 0xC2D2410u;
    static constexpr ::std::uintptr_t kRva_JHJPDHCEBDD = 0xC2D1090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDIJJFMOHEC__DCIABNMBAAA_TypeDefinitionIndex = 79140u;
#pragma pack(push, 1)
class KDIJJFMOHEC__DCIABNMBAAA : public ::Il2CppObject {
public:
    ::RPG::MVector2 JEOJCFJAKJK; // 0x10
    ::System::Single KBNEOKCKFKP; // 0x18
    ::System::Single JCFFEEABHCN; // 0x1C
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x20
    ::RPG::MVector2 GEKAGOAFNLN; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_DCIABNMBAAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_DCIABNMBAAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGNDNBIAOIH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FGNDNBIAOIH { static constexpr ::std::uintptr_t rva = 0xC2D2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNDNBIAOIH"; using Fn = Fn_FGNDNBIAOIH; };
    ::UnityEngine::Vector3 FGNDNBIAOIH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_DCIABNMBAAA_FGNDNBIAOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_DCIABNMBAAA_FGNDNBIAOIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHJPDHCEBDD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JHJPDHCEBDD { static constexpr ::std::uintptr_t rva = 0xC2D1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJPDHCEBDD"; using Fn = Fn_JHJPDHCEBDD; };
    ::UnityEngine::Vector3 JHJPDHCEBDD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_DCIABNMBAAA_JHJPDHCEBDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_DCIABNMBAAA_JHJPDHCEBDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDIJJFMOHEC__DCIABNMBAAA) == 0x38, "KDIJJFMOHEC__DCIABNMBAAA size mismatch");
static_assert(offsetof(KDIJJFMOHEC__DCIABNMBAAA, JEOJCFJAKJK) == 0x10, "KDIJJFMOHEC__DCIABNMBAAA.JEOJCFJAKJK offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__DCIABNMBAAA, KBNEOKCKFKP) == 0x18, "KDIJJFMOHEC__DCIABNMBAAA.KBNEOKCKFKP offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__DCIABNMBAAA, JCFFEEABHCN) == 0x1C, "KDIJJFMOHEC__DCIABNMBAAA.JCFFEEABHCN offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__DCIABNMBAAA, BJNKIKNBFOJ) == 0x20, "KDIJJFMOHEC__DCIABNMBAAA.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__DCIABNMBAAA, GEKAGOAFNLN) == 0x2C, "KDIJJFMOHEC__DCIABNMBAAA.GEKAGOAFNLN offset mismatch");
UNITYSDK_DIAG_POP
