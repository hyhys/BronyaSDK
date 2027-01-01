#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIGEAJKEBGK_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EB8BF0)
#define EIGEAJKEBGK_GEIKBPMEHHK_OFFSET UNITYSDK_OFFSET(0x16EB8B90)

namespace offsets {
struct EIGEAJKEBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AMLFKIFMDAF = 0x7A60u;
    static constexpr ::std::uint32_t kStatic_COEBBAICICB = 0x7A64u;
    static constexpr ::std::uint32_t kStatic_NJHGKJIKBPB = 0x7A74u;
    static constexpr ::std::uint32_t kStatic_BFJMPGOIEND = 0x7A78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EB8BF0u;
    static constexpr ::std::uintptr_t kRva_GEIKBPMEHHK = 0x16EB8B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIGEAJKEBGK_TypeDefinitionIndex = 50919u;
#pragma pack(push, 1)
class EIGEAJKEBGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_AMLFKIFMDAF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EIGEAJKEBGK_TypeDefinitionIndex, 0x7A60u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_COEBBAICICB() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(EIGEAJKEBGK_TypeDefinitionIndex, 0x7A64u));
    }
    [[nodiscard]] static ::UnityEngine::LayerMask* StaticGet_NJHGKJIKBPB() noexcept {
        return reinterpret_cast<::UnityEngine::LayerMask*>(::Il2CppClass::GetStaticFieldFromIndex(EIGEAJKEBGK_TypeDefinitionIndex, 0x7A74u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_BFJMPGOIEND() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(EIGEAJKEBGK_TypeDefinitionIndex, 0x7A78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EB8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGEAJKEBGK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGEAJKEBGK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GEIKBPMEHHK = ::UnityEngine::HideFlags (*)(const ::MethodInfo*);
    struct Hook_GEIKBPMEHHK { static constexpr ::std::uintptr_t rva = 0x16EB8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIKBPMEHHK"; using Fn = Fn_GEIKBPMEHHK; };
    static ::UnityEngine::HideFlags GEIKBPMEHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGEAJKEBGK_GEIKBPMEHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::HideFlags (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGEAJKEBGK_GEIKBPMEHHK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIGEAJKEBGK) == 0x10, "EIGEAJKEBGK size mismatch");
UNITYSDK_DIAG_POP
