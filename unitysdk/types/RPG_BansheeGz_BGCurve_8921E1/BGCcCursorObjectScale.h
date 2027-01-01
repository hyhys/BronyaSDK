#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcWithCursorObject.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B0F50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_ADD_OBJECTSCALED_OFFSET UNITYSDK_OFFSET(0x1E4B0630)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_REMOVE_OBJECTSCALED_OFFSET UNITYSDK_OFFSET(0x1E4B0690)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_SCALEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4B06F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_SET_SCALEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4B0700)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4B0750)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4B0820)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_ERROR_B_8_0_OFFSET UNITYSDK_OFFSET(0x1E4B0F60)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorObjectScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37628u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ObjectScaled = 0x60u;
    static constexpr ::std::size_t kField_scaleField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B0F50u;
    static constexpr ::std::uintptr_t kRva_add_ObjectScaled = 0x1E4B0630u;
    static constexpr ::std::uintptr_t kRva_remove_ObjectScaled = 0x1E4B0690u;
    static constexpr ::std::uintptr_t kRva_get_ScaleField = 0x1E4B06F0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleField = 0x1E4B0700u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4B0750u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4B0820u;
    static constexpr ::std::uintptr_t kRva__get_Error_b_u_8_0 = 0x1E4B0F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcCursorObjectScale_TypeDefinitionIndex = 37628u;
#pragma pack(push, 1)
class BGCcCursorObjectScale : public ::BansheeGz::BGSpline::Components::BGCcWithCursorObject {
public:
    ::System::EventHandler* ObjectScaled; // 0x60
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* scaleField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ObjectScaled = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ObjectScaled { static constexpr ::std::uintptr_t rva = 0x1E4B0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ObjectScaled"; using Fn = Fn_add_ObjectScaled; };
    ::System::Void add_ObjectScaled(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_ADD_OBJECTSCALED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_ADD_OBJECTSCALED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ObjectScaled = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ObjectScaled { static constexpr ::std::uintptr_t rva = 0x1E4B0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ObjectScaled"; using Fn = Fn_remove_ObjectScaled; };
    ::System::Void remove_ObjectScaled(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_REMOVE_OBJECTSCALED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_REMOVE_OBJECTSCALED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleField { static constexpr ::std::uintptr_t rva = 0x1E4B06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleField"; using Fn = Fn_get_ScaleField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_ScaleField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_SCALEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_SCALEFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_ScaleField { static constexpr ::std::uintptr_t rva = 0x1E4B0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleField"; using Fn = Fn_set_ScaleField; };
    ::System::Void set_ScaleField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_SET_SCALEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_SET_SCALEFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4B0750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4B0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Error_b_u_8_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook__get_Error_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1E4B0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Error>b__8_0"; using Fn = Fn__get_Error_b_u_8_0; };
    ::System::String* _get_Error_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_ERROR_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTSCALE_GET_ERROR_B_8_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcCursorObjectScale) == 0x70, "BGCcCursorObjectScale size mismatch");
static_assert(offsetof(BGCcCursorObjectScale, ObjectScaled) == 0x60, "BGCcCursorObjectScale.ObjectScaled offset mismatch");
static_assert(offsetof(BGCcCursorObjectScale, scaleField) == 0x68, "BGCcCursorObjectScale.scaleField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
