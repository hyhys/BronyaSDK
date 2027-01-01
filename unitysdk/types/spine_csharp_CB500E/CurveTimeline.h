#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Timeline.h"

#define SPINE_CURVETIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4C070)
#define SPINE_CURVETIMELINE_SETLINEAR_OFFSET UNITYSDK_OFFSET(0x20E4C0D0)
#define SPINE_CURVETIMELINE_SETSTEPPED_OFFSET UNITYSDK_OFFSET(0x20E4C100)
#define SPINE_CURVETIMELINE_GETCURVETYPE_OFFSET UNITYSDK_OFFSET(0x20E4C130)
#define SPINE_CURVETIMELINE_SHRINK_OFFSET UNITYSDK_OFFSET(0x20E4C170)
#define SPINE_CURVETIMELINE_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x20E4C250)
#define SPINE_CURVETIMELINE_GETBEZIERVALUE_OFFSET UNITYSDK_OFFSET(0x20E4C4B0)

namespace Spine {
namespace offsets {
struct CurveTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41188u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curves = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4C070u;
    static constexpr ::std::uintptr_t kRva_SetLinear = 0x20E4C0D0u;
    static constexpr ::std::uintptr_t kRva_SetStepped = 0x20E4C100u;
    static constexpr ::std::uintptr_t kRva_GetCurveType = 0x20E4C130u;
    static constexpr ::std::uintptr_t kRva_Shrink = 0x20E4C170u;
    static constexpr ::std::uintptr_t kRva_SetBezier = 0x20E4C250u;
    static constexpr ::std::uintptr_t kRva_GetBezierValue = 0x20E4C4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveTimeline_TypeDefinitionIndex = 41188u;
#pragma pack(push, 1)
class CurveTimeline : public ::Spine::Timeline {
public:
    ::Il2CppArray<::System::Single>* curves; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLinear = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLinear { static constexpr ::std::uintptr_t rva = 0x20E4C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinear"; using Fn = Fn_SetLinear; };
    ::System::Void SetLinear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_SETLINEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_SETLINEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStepped = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStepped { static constexpr ::std::uintptr_t rva = 0x20E4C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStepped"; using Fn = Fn_SetStepped; };
    ::System::Void SetStepped(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_SETSTEPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_SETSTEPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurveType = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurveType { static constexpr ::std::uintptr_t rva = 0x20E4C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveType"; using Fn = Fn_GetCurveType; };
    ::System::Single GetCurveType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_GETCURVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_GETCURVETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Shrink = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Shrink { static constexpr ::std::uintptr_t rva = 0x20E4C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shrink"; using Fn = Fn_Shrink; };
    ::System::Void Shrink(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_SHRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_SHRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBezier = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBezier { static constexpr ::std::uintptr_t rva = 0x20E4C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBezier"; using Fn = Fn_SetBezier; };
    ::System::Void SetBezier(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_SETBEZIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_SETBEZIER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GetBezierValue = ::System::Single (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBezierValue { static constexpr ::std::uintptr_t rva = 0x20E4C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBezierValue"; using Fn = Fn_GetBezierValue; };
    ::System::Single GetBezierValue(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE_GETBEZIERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE_GETBEZIERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveTimeline) == 0x28, "CurveTimeline size mismatch");
static_assert(offsetof(CurveTimeline, curves) == 0x20, "CurveTimeline.curves offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
