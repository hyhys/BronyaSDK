#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define INCONTROL_TOUCHUTILITY_ANCHORTOVIEWPOINT_OFFSET UNITYSDK_OFFSET(0x1DA283E0)
#define INCONTROL_TOUCHUTILITY_ROUNDVECTOR_OFFSET UNITYSDK_OFFSET(0x1DA28400)

namespace InControl {
namespace offsets {
struct TouchUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AnchorToViewPoint = 0x1DA283E0u;
    static constexpr ::std::uintptr_t kRva_RoundVector = 0x1DA28400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchUtility_TypeDefinitionIndex = 42529u;
#pragma pack(push, 1)
class TouchUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AnchorToViewPoint = ::UnityEngine::Vector2 (*)(::InControl::TouchControlAnchor, const ::MethodInfo*);
    struct Hook_AnchorToViewPoint { static constexpr ::std::uintptr_t rva = 0x1DA283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnchorToViewPoint"; using Fn = Fn_AnchorToViewPoint; };
    static ::UnityEngine::Vector2 AnchorToViewPoint(::InControl::TouchControlAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHUTILITY_ANCHORTOVIEWPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::InControl::TouchControlAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHUTILITY_ANCHORTOVIEWPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoundVector = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_RoundVector { static constexpr ::std::uintptr_t rva = 0x1DA28400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundVector"; using Fn = Fn_RoundVector; };
    static ::UnityEngine::Vector2 RoundVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHUTILITY_ROUNDVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHUTILITY_ROUNDVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchUtility) == 0x10, "TouchUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
