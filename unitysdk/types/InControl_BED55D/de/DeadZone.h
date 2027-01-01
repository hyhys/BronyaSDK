#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define INCONTROL_DEADZONE_SEPARATENOTNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1D98AA70)
#define INCONTROL_DEADZONE_SEPARATE_OFFSET UNITYSDK_OFFSET(0x1D98AB50)
#define INCONTROL_DEADZONE_CIRCULAR_OFFSET UNITYSDK_OFFSET(0x1D98AC90)

namespace InControl {
namespace offsets {
struct DeadZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SeparateNotNormalized = 0x1D98AA70u;
    static constexpr ::std::uintptr_t kRva_Separate = 0x1D98AB50u;
    static constexpr ::std::uintptr_t kRva_Circular = 0x1D98AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeadZone_TypeDefinitionIndex = 42451u;
#pragma pack(push, 1)
class DeadZone : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SeparateNotNormalized = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SeparateNotNormalized { static constexpr ::std::uintptr_t rva = 0x1D98AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeparateNotNormalized"; using Fn = Fn_SeparateNotNormalized; };
    static ::UnityEngine::Vector2 SeparateNotNormalized(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEADZONE_SEPARATENOTNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEADZONE_SEPARATENOTNORMALIZED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Separate = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Separate { static constexpr ::std::uintptr_t rva = 0x1D98AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Separate"; using Fn = Fn_Separate; };
    static ::UnityEngine::Vector2 Separate(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEADZONE_SEPARATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEADZONE_SEPARATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Circular = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Circular { static constexpr ::std::uintptr_t rva = 0x1D98AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Circular"; using Fn = Fn_Circular; };
    static ::UnityEngine::Vector2 Circular(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEADZONE_CIRCULAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEADZONE_CIRCULAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeadZone) == 0x10, "DeadZone size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
