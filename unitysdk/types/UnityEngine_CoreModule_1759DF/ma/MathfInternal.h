#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINEINTERNAL_MATHFINTERNAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x215E8C30)

namespace UnityEngineInternal {
namespace offsets {
struct MathfInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3918u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IsFlushToZeroEnabled = 0x35D0u;
    static constexpr ::std::uint32_t kStatic_FloatMinDenormal = 0x35D4u;
    static constexpr ::std::uint32_t kStatic_FloatMinNormal = 0x35D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215E8C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathfInternal_TypeDefinitionIndex = 3918u;
#pragma pack(push, 1)
struct MathfInternal {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IsFlushToZeroEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MathfInternal_TypeDefinitionIndex, 0x35D0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FloatMinDenormal() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MathfInternal_TypeDefinitionIndex, 0x35D4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FloatMinNormal() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MathfInternal_TypeDefinitionIndex, 0x35D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215E8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_MATHFINTERNAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_MATHFINTERNAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathfInternal) == 0x1, "MathfInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngineInternal
