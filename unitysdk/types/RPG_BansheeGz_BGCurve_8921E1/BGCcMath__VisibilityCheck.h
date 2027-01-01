#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B51F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ADD_BECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B4FC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_REMOVE_BECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B4F60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B5190)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B51A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ONBECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B51B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ONBECAMEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B51E0)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcMath__VisibilityCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37633u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BecameVisible = 0x18u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B51F0u;
    static constexpr ::std::uintptr_t kRva_add_BecameVisible = 0x1E4B4FC0u;
    static constexpr ::std::uintptr_t kRva_remove_BecameVisible = 0x1E4B4F60u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0x1E4B5190u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0x1E4B51A0u;
    static constexpr ::std::uintptr_t kRva_OnBecameVisible = 0x1E4B51B0u;
    static constexpr ::std::uintptr_t kRva_OnBecameInvisible = 0x1E4B51E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcMath__VisibilityCheck_TypeDefinitionIndex = 37633u;
#pragma pack(push, 1)
class BGCcMath__VisibilityCheck : public ::UnityEngine::MonoBehaviour {
public:
    ::System::EventHandler* BecameVisible; // 0x18
    ::System::Boolean m_Visible_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_BecameVisible = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_BecameVisible { static constexpr ::std::uintptr_t rva = 0x1E4B4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BecameVisible"; using Fn = Fn_add_BecameVisible; };
    ::System::Void add_BecameVisible(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ADD_BECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ADD_BECAMEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BecameVisible = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_BecameVisible { static constexpr ::std::uintptr_t rva = 0x1E4B4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BecameVisible"; using Fn = Fn_remove_BecameVisible; };
    ::System::Void remove_BecameVisible(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_REMOVE_BECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_REMOVE_BECAMEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0x1E4B5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0x1E4B51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBecameVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameVisible { static constexpr ::std::uintptr_t rva = 0x1E4B51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameVisible"; using Fn = Fn_OnBecameVisible; };
    ::System::Void OnBecameVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ONBECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ONBECAMEVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBecameInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameInvisible { static constexpr ::std::uintptr_t rva = 0x1E4B51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameInvisible"; using Fn = Fn_OnBecameInvisible; };
    ::System::Void OnBecameInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ONBECAMEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_VISIBILITYCHECK_ONBECAMEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcMath__VisibilityCheck) == 0x28, "BGCcMath__VisibilityCheck size mismatch");
static_assert(offsetof(BGCcMath__VisibilityCheck, BecameVisible) == 0x18, "BGCcMath__VisibilityCheck.BecameVisible offset mismatch");
static_assert(offsetof(BGCcMath__VisibilityCheck, m_Visible_k_u_BackingField) == 0x20, "BGCcMath__VisibilityCheck.m_Visible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
