#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_PROBUILDER_CLIPPING_COMPUTEOUTCODE_OFFSET UNITYSDK_OFFSET(0x21342980)
#define UNITYENGINE_PROBUILDER_CLIPPING_RECTCONTAINSLINESEGMENT_OFFSET UNITYSDK_OFFSET(0x213429C0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Clipping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ComputeOutCode = 0x21342980u;
    static constexpr ::std::uintptr_t kRva_RectContainsLineSegment = 0x213429C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Clipping_TypeDefinitionIndex = 46246u;
#pragma pack(push, 1)
class Clipping : public ::Il2CppObject {
public:
    using OutCode = ::UnityEngine::ProBuilder::Clipping__OutCode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeOutCode = ::UnityEngine::ProBuilder::Clipping__OutCode (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ComputeOutCode { static constexpr ::std::uintptr_t rva = 0x21342980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeOutCode"; using Fn = Fn_ComputeOutCode; };
    static ::UnityEngine::ProBuilder::Clipping__OutCode ComputeOutCode(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CLIPPING_COMPUTEOUTCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Clipping__OutCode (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CLIPPING_COMPUTEOUTCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RectContainsLineSegment = ::System::Boolean (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RectContainsLineSegment { static constexpr ::std::uintptr_t rva = 0x213429C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RectContainsLineSegment"; using Fn = Fn_RectContainsLineSegment; };
    static ::System::Boolean RectContainsLineSegment(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CLIPPING_RECTCONTAINSLINESEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CLIPPING_RECTCONTAINSLINESEGMENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Clipping) == 0x10, "Clipping size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
