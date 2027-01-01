#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4DFFB0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4DFFD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E4CF210)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveChangedArgs__BeforeChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37596u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Operation = 0x10u;
    static constexpr ::std::uint32_t kStatic_BeforeChangeInstance = 0x43510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4DFFB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4DFFD0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1E4CF210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveChangedArgs__BeforeChange_TypeDefinitionIndex = 37596u;
#pragma pack(push, 1)
class BGCurveChangedArgs__BeforeChange : public ::System::EventArgs {
public:
    ::System::String* Operation; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs__BeforeChange** StaticGet_BeforeChangeInstance() noexcept {
        return reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveChangedArgs__BeforeChange**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveChangedArgs__BeforeChange_TypeDefinitionIndex, 0x43510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4DFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4DFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs__BeforeChange* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1E4CF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs__BeforeChange* GetInstance(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveChangedArgs__BeforeChange* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECHANGEDARGS_BEFORECHANGE_GETINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveChangedArgs__BeforeChange) == 0x18, "BGCurveChangedArgs__BeforeChange size mismatch");
static_assert(offsetof(BGCurveChangedArgs__BeforeChange, Operation) == 0x10, "BGCurveChangedArgs__BeforeChange.Operation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
