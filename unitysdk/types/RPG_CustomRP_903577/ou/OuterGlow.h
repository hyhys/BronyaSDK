#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_OUTERGLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC49420)
#define RPG_CUSTOMRP_OUTERGLOW_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC49430)

namespace RPG::CustomRP {
namespace offsets {
struct OuterGlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Enable = 0x2870u;
    static constexpr ::std::uint32_t kStatic_OuterGlowColor = 0x2874u;
    static constexpr ::std::uint32_t kStatic_OuterGlowParams = 0x2884u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC49420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC49430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OuterGlow_TypeDefinitionIndex = 39370u;
#pragma pack(push, 1)
class OuterGlow : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_Enable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(OuterGlow_TypeDefinitionIndex, 0x2870u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_OuterGlowColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(OuterGlow_TypeDefinitionIndex, 0x2874u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_OuterGlowParams() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(OuterGlow_TypeDefinitionIndex, 0x2884u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC49420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_OUTERGLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_OUTERGLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC49430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_OUTERGLOW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_OUTERGLOW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OuterGlow) == 0x10, "OuterGlow size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
