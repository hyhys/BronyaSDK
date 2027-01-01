#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RVO_RVOMATH_ABS_OFFSET UNITYSDK_OFFSET(0xBA40120)
#define RVO_RVOMATH_ABSSQ_OFFSET UNITYSDK_OFFSET(0xBA3B6A0)
#define RVO_RVOMATH_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xBA401A0)
#define RVO_RVOMATH_DET_OFFSET UNITYSDK_OFFSET(0xBA3B180)
#define RVO_RVOMATH_DISTSQPOINTLINESEGMENT_OFFSET UNITYSDK_OFFSET(0xBA40240)
#define RVO_RVOMATH_FABS_OFFSET UNITYSDK_OFFSET(0xBA40370)
#define RVO_RVOMATH_LEFTOF_OFFSET UNITYSDK_OFFSET(0xBA3B090)
#define RVO_RVOMATH_SQR_OFFSET UNITYSDK_OFFSET(0xBA3B4F0)
#define RVO_RVOMATH_SQRT_OFFSET UNITYSDK_OFFSET(0xBA40150)

namespace RVO {
namespace offsets {
struct RVOMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47897u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_abs = 0xBA40120u;
    static constexpr ::std::uintptr_t kRva_absSq = 0xBA3B6A0u;
    static constexpr ::std::uintptr_t kRva_normalize = 0xBA401A0u;
    static constexpr ::std::uintptr_t kRva_det = 0xBA3B180u;
    static constexpr ::std::uintptr_t kRva_distSqPointLineSegment = 0xBA40240u;
    static constexpr ::std::uintptr_t kRva_fabs_ = 0xBA40370u;
    static constexpr ::std::uintptr_t kRva_leftOf = 0xBA3B090u;
    static constexpr ::std::uintptr_t kRva_sqr = 0xBA3B4F0u;
    static constexpr ::std::uintptr_t kRva_sqrt_ = 0xBA40150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOMath_TypeDefinitionIndex = 47897u;
#pragma pack(push, 1)
struct RVOMath {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_abs { static constexpr ::std::uintptr_t rva = 0xBA40120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "abs"; };
    template <typename _SdkP0 = ::RVO::Vector2>
    static ::System::Single abs(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_absSq { static constexpr ::std::uintptr_t rva = 0xBA3B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "absSq"; };
    template <typename _SdkP0 = ::RVO::Vector2>
    static ::System::Single absSq(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_ABSSQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_ABSSQ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_normalize { static constexpr ::std::uintptr_t rva = 0xBA401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "normalize"; };
    template <typename _SdkRet = ::RVO::Vector2, typename _SdkP0 = ::RVO::Vector2>
    static _SdkRet normalize(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_NORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_NORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_det { static constexpr ::std::uintptr_t rva = 0xBA3B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "det"; };
    template <typename _SdkP0 = ::RVO::Vector2, typename _SdkP1 = ::RVO::Vector2>
    static ::System::Single det(_SdkP0 a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_DET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(_SdkP0, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_DET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_distSqPointLineSegment { static constexpr ::std::uintptr_t rva = 0xBA40240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "distSqPointLineSegment"; };
    template <typename _SdkP0 = ::RVO::Vector2, typename _SdkP1 = ::RVO::Vector2, typename _SdkP2 = ::RVO::Vector2>
    static ::System::Single distSqPointLineSegment(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_DISTSQPOINTLINESEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(_SdkP0, _SdkP1, _SdkP2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_DISTSQPOINTLINESEGMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_fabs_ = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_fabs_ { static constexpr ::std::uintptr_t rva = 0xBA40370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "fabs"; using Fn = Fn_fabs_; };
    static ::System::Single fabs_(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_FABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_FABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_leftOf { static constexpr ::std::uintptr_t rva = 0xBA3B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "leftOf"; };
    template <typename _SdkP0 = ::RVO::Vector2, typename _SdkP1 = ::RVO::Vector2, typename _SdkP2 = ::RVO::Vector2>
    static ::System::Single leftOf(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_LEFTOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(_SdkP0, _SdkP1, _SdkP2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_LEFTOF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_sqr = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_sqr { static constexpr ::std::uintptr_t rva = 0xBA3B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sqr"; using Fn = Fn_sqr; };
    static ::System::Single sqr(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_SQR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_SQR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_sqrt_ = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_sqrt_ { static constexpr ::std::uintptr_t rva = 0xBA40150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sqrt"; using Fn = Fn_sqrt_; };
    static ::System::Single sqrt_(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMATH_SQRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMATH_SQRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOMath) == 0x1, "RVOMath size mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
