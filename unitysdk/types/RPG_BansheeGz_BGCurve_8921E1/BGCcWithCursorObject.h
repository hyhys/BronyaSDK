#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcWithCursor.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B03D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_GET_OBJECTTOMANIPULATE_OFFSET UNITYSDK_OFFSET(0x1E4BFF50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_SET_OBJECTTOMANIPULATE_OFFSET UNITYSDK_OFFSET(0x1E4BFF60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4AE810)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcWithCursorObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37650u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objectToManipulate = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B03D0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectToManipulate = 0x1E4BFF50u;
    static constexpr ::std::uintptr_t kRva_set_ObjectToManipulate = 0x1E4BFF60u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4AE810u;
    static constexpr int kSlot_get_Error = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcWithCursorObject_TypeDefinitionIndex = 37650u;
#pragma pack(push, 1)
class BGCcWithCursorObject : public ::BansheeGz::BGSpline::Components::BGCcWithCursor {
public:
    ::UnityEngine::Transform* objectToManipulate; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectToManipulate = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectToManipulate { static constexpr ::std::uintptr_t rva = 0x1E4BFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectToManipulate"; using Fn = Fn_get_ObjectToManipulate; };
    ::UnityEngine::Transform* get_ObjectToManipulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_GET_OBJECTTOMANIPULATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_GET_OBJECTTOMANIPULATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectToManipulate = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_ObjectToManipulate { static constexpr ::std::uintptr_t rva = 0x1E4BFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectToManipulate"; using Fn = Fn_set_ObjectToManipulate; };
    ::System::Void set_ObjectToManipulate(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_SET_OBJECTTOMANIPULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_SET_OBJECTTOMANIPULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4AE810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOROBJECT_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcWithCursorObject) == 0x60, "BGCcWithCursorObject size mismatch");
static_assert(offsetof(BGCcWithCursorObject, objectToManipulate) == 0x58, "BGCcWithCursorObject.objectToManipulate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
