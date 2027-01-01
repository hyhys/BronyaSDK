#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPBNBMMELNI_EMEOKNOKEIA_OFFSET UNITYSDK_OFFSET(0xF2FD440)
#define CPBNBMMELNI_BFLHCJHENCO_OFFSET UNITYSDK_OFFSET(0xF2FD5F0)
#define CPBNBMMELNI_FODPAIKIEAF_OFFSET UNITYSDK_OFFSET(0xF2FD730)
#define CPBNBMMELNI_OECJIAILGJD_OFFSET UNITYSDK_OFFSET(0xF2FD820)
#define CPBNBMMELNI_KIPNPEPNOCI_OFFSET UNITYSDK_OFFSET(0xF2FD9A0)
#define CPBNBMMELNI_OBLHGFBLNNG_OFFSET UNITYSDK_OFFSET(0xF2FDC10)

namespace offsets {
struct CPBNBMMELNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EMEOKNOKEIA = 0xF2FD440u;
    static constexpr ::std::uintptr_t kRva_BFLHCJHENCO = 0xF2FD5F0u;
    static constexpr ::std::uintptr_t kRva_FODPAIKIEAF = 0xF2FD730u;
    static constexpr ::std::uintptr_t kRva_OECJIAILGJD = 0xF2FD820u;
    static constexpr ::std::uintptr_t kRva_KIPNPEPNOCI = 0xF2FD9A0u;
    static constexpr ::std::uintptr_t kRva_OBLHGFBLNNG = 0xF2FDC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPBNBMMELNI_TypeDefinitionIndex = 81388u;
#pragma pack(push, 1)
class CPBNBMMELNI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EMEOKNOKEIA = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EMEOKNOKEIA { static constexpr ::std::uintptr_t rva = 0xF2FD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMEOKNOKEIA"; using Fn = Fn_EMEOKNOKEIA; };
    static ::UnityEngine::Vector3 EMEOKNOKEIA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBNBMMELNI_EMEOKNOKEIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBNBMMELNI_EMEOKNOKEIA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BFLHCJHENCO = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BFLHCJHENCO { static constexpr ::std::uintptr_t rva = 0xF2FD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLHCJHENCO"; using Fn = Fn_BFLHCJHENCO; };
    static ::UnityEngine::Vector3 BFLHCJHENCO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBNBMMELNI_BFLHCJHENCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBNBMMELNI_BFLHCJHENCO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FODPAIKIEAF = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FODPAIKIEAF { static constexpr ::std::uintptr_t rva = 0xF2FD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODPAIKIEAF"; using Fn = Fn_FODPAIKIEAF; };
    static ::UnityEngine::Vector3 FODPAIKIEAF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBNBMMELNI_FODPAIKIEAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBNBMMELNI_FODPAIKIEAF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OECJIAILGJD = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OECJIAILGJD { static constexpr ::std::uintptr_t rva = 0xF2FD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECJIAILGJD"; using Fn = Fn_OECJIAILGJD; };
    static ::UnityEngine::Vector3 OECJIAILGJD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBNBMMELNI_OECJIAILGJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBNBMMELNI_OECJIAILGJD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KIPNPEPNOCI = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_KIPNPEPNOCI { static constexpr ::std::uintptr_t rva = 0xF2FD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPNPEPNOCI"; using Fn = Fn_KIPNPEPNOCI; };
    static ::System::Single KIPNPEPNOCI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBNBMMELNI_KIPNPEPNOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBNBMMELNI_KIPNPEPNOCI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBLHGFBLNNG = ::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBLHGFBLNNG { static constexpr ::std::uintptr_t rva = 0xF2FDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLHGFBLNNG"; using Fn = Fn_OBLHGFBLNNG; };
    static ::System::Single OBLHGFBLNNG(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBNBMMELNI_OBLHGFBLNNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBNBMMELNI_OBLHGFBLNNG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPBNBMMELNI) == 0x10, "CPBNBMMELNI size mismatch");
UNITYSDK_DIAG_POP
