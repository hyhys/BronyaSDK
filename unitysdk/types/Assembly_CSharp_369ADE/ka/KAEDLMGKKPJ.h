#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KAEDLMGKKPJ_DAFIIJOOMJO_OFFSET UNITYSDK_OFFSET(0xC1F4400)
#define KAEDLMGKKPJ_EDGBFIPFGIF_OFFSET UNITYSDK_OFFSET(0xC1F49F0)
#define KAEDLMGKKPJ_HDNNOPELKIN_OFFSET UNITYSDK_OFFSET(0xC1F4760)
#define KAEDLMGKKPJ_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0xC1F4DA0)
#define KAEDLMGKKPJ_JEBGKALPEBB_OFFSET UNITYSDK_OFFSET(0xC1F47E0)
#define KAEDLMGKKPJ_KMHECEPILLN_OFFSET UNITYSDK_OFFSET(0xC1F5070)

namespace offsets {
struct KAEDLMGKKPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DAFIIJOOMJO = 0xC1F4400u;
    static constexpr ::std::uintptr_t kRva_EDGBFIPFGIF = 0xC1F49F0u;
    static constexpr ::std::uintptr_t kRva_HDNNOPELKIN = 0xC1F4760u;
    static constexpr ::std::uintptr_t kRva_MIOFIFDAPDI = 0xC1F4DA0u;
    static constexpr ::std::uintptr_t kRva_JEBGKALPEBB = 0xC1F47E0u;
    static constexpr ::std::uintptr_t kRva_KMHECEPILLN = 0xC1F5070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAEDLMGKKPJ_TypeDefinitionIndex = 81318u;
#pragma pack(push, 1)
class KAEDLMGKKPJ : public ::Il2CppObject {
public:
    using ObstacleLockKind = ::KAEDLMGKKPJ__ObstacleLockKind;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DAFIIJOOMJO = ::System::Void (*)(::JIJBCGDANLJ*, ::KAEDLMGKKPJ__ObstacleLockKind, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::GHMGGIHEHJE**, const ::MethodInfo*);
    struct Hook_DAFIIJOOMJO { static constexpr ::std::uintptr_t rva = 0xC1F4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFIIJOOMJO"; using Fn = Fn_DAFIIJOOMJO; };
    static ::System::Void DAFIIJOOMJO(::JIJBCGDANLJ* a1, ::KAEDLMGKKPJ__ObstacleLockKind a2, ::GHMGGIHEHJE* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single* a10, ::GHMGGIHEHJE** a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAEDLMGKKPJ_DAFIIJOOMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JIJBCGDANLJ*, ::KAEDLMGKKPJ__ObstacleLockKind, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::GHMGGIHEHJE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAEDLMGKKPJ_DAFIIJOOMJO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_EDGBFIPFGIF = ::System::Void (*)(::JIJBCGDANLJ*, ::KAEDLMGKKPJ__ObstacleLockKind, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDGBFIPFGIF { static constexpr ::std::uintptr_t rva = 0xC1F49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGBFIPFGIF"; using Fn = Fn_EDGBFIPFGIF; };
    static ::System::Void EDGBFIPFGIF(::JIJBCGDANLJ* a1, ::KAEDLMGKKPJ__ObstacleLockKind a2, ::GHMGGIHEHJE* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAEDLMGKKPJ_EDGBFIPFGIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JIJBCGDANLJ*, ::KAEDLMGKKPJ__ObstacleLockKind, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAEDLMGKKPJ_EDGBFIPFGIF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HDNNOPELKIN = ::System::Boolean (*)(::GHMGGIHEHJE*, ::KAEDLMGKKPJ__ObstacleLockKind, const ::MethodInfo*);
    struct Hook_HDNNOPELKIN { static constexpr ::std::uintptr_t rva = 0xC1F4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNNOPELKIN"; using Fn = Fn_HDNNOPELKIN; };
    static ::System::Boolean HDNNOPELKIN(::GHMGGIHEHJE* a1, ::KAEDLMGKKPJ__ObstacleLockKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAEDLMGKKPJ_HDNNOPELKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, ::KAEDLMGKKPJ__ObstacleLockKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAEDLMGKKPJ_HDNNOPELKIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MIOFIFDAPDI = ::System::Boolean (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MIOFIFDAPDI { static constexpr ::std::uintptr_t rva = 0xC1F4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOFIFDAPDI"; using Fn = Fn_MIOFIFDAPDI; };
    static ::System::Boolean MIOFIFDAPDI(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAEDLMGKKPJ_MIOFIFDAPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAEDLMGKKPJ_MIOFIFDAPDI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_JEBGKALPEBB = ::System::Void (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::GHMGGIHEHJE**, const ::MethodInfo*);
    struct Hook_JEBGKALPEBB { static constexpr ::std::uintptr_t rva = 0xC1F47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBGKALPEBB"; using Fn = Fn_JEBGKALPEBB; };
    static ::System::Void JEBGKALPEBB(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single* a9, ::GHMGGIHEHJE** a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAEDLMGKKPJ_JEBGKALPEBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::GHMGGIHEHJE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAEDLMGKKPJ_JEBGKALPEBB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_KMHECEPILLN = ::System::Boolean (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_KMHECEPILLN { static constexpr ::std::uintptr_t rva = 0xC1F5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHECEPILLN"; using Fn = Fn_KMHECEPILLN; };
    static ::System::Boolean KMHECEPILLN(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::System::Single a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAEDLMGKKPJ_KMHECEPILLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAEDLMGKKPJ_KMHECEPILLN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAEDLMGKKPJ) == 0x10, "KAEDLMGKKPJ size mismatch");
UNITYSDK_DIAG_POP
