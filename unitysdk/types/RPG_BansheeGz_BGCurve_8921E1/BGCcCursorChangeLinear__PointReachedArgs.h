#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4AE2E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4AE300)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_GET_POINTINDEX_OFFSET UNITYSDK_OFFSET(0x1E4AE2C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_SET_POINTINDEX_OFFSET UNITYSDK_OFFSET(0x1E4AE2D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E4AE1B0)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorChangeLinear__PointReachedArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37624u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PointIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x416C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4AE2E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4AE300u;
    static constexpr ::std::uintptr_t kRva_get_PointIndex = 0x1E4AE2C0u;
    static constexpr ::std::uintptr_t kRva_set_PointIndex = 0x1E4AE2D0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1E4AE1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcCursorChangeLinear__PointReachedArgs_TypeDefinitionIndex = 37624u;
#pragma pack(push, 1)
class BGCcCursorChangeLinear__PointReachedArgs : public ::System::EventArgs {
public:
    ::System::Int32 m_PointIndex_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedArgs** StaticGet_Instance() noexcept {
        return reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedArgs**>(::Il2CppClass::GetStaticFieldFromIndex(BGCcCursorChangeLinear__PointReachedArgs_TypeDefinitionIndex, 0x416C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4AE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4AE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PointIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointIndex { static constexpr ::std::uintptr_t rva = 0x1E4AE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointIndex"; using Fn = Fn_get_PointIndex; };
    ::System::Int32 get_PointIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_GET_POINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_GET_POINTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PointIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PointIndex { static constexpr ::std::uintptr_t rva = 0x1E4AE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointIndex"; using Fn = Fn_set_PointIndex; };
    ::System::Void set_PointIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_SET_POINTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_SET_POINTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInstance = ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedArgs* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1E4AE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedArgs* GetInstance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedArgs* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_POINTREACHEDARGS_GETINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcCursorChangeLinear__PointReachedArgs) == 0x18, "BGCcCursorChangeLinear__PointReachedArgs size mismatch");
static_assert(offsetof(BGCcCursorChangeLinear__PointReachedArgs, m_PointIndex_k_u_BackingField) == 0x10, "BGCcCursorChangeLinear__PointReachedArgs.m_PointIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
