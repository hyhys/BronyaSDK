#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_VFX_VFXEXPRESSIONVALUES_CTOR_OFFSET UNITYSDK_OFFSET(0x21711CB0)
#define UNITYENGINE_VFX_VFXEXPRESSIONVALUES_CREATEEXPRESSIONVALUESWRAPPER_OFFSET UNITYSDK_OFFSET(0x21711CC0)

namespace UnityEngine::VFX {
namespace offsets {
struct VFXExpressionValues_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6060u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21711CB0u;
    static constexpr ::std::uintptr_t kRva_CreateExpressionValuesWrapper = 0x21711CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXExpressionValues_TypeDefinitionIndex = 6060u;
#pragma pack(push, 1)
class VFXExpressionValues : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21711CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXEXPRESSIONVALUES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXEXPRESSIONVALUES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateExpressionValuesWrapper = ::UnityEngine::VFX::VFXExpressionValues* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CreateExpressionValuesWrapper { static constexpr ::std::uintptr_t rva = 0x21711CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExpressionValuesWrapper"; using Fn = Fn_CreateExpressionValuesWrapper; };
    static ::UnityEngine::VFX::VFXExpressionValues* CreateExpressionValuesWrapper(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXEXPRESSIONVALUES_CREATEEXPRESSIONVALUESWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::VFX::VFXExpressionValues* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXEXPRESSIONVALUES_CREATEEXPRESSIONVALUESWRAPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXExpressionValues) == 0x18, "VFXExpressionValues size mismatch");
static_assert(offsetof(VFXExpressionValues, m_Ptr) == 0x10, "VFXExpressionValues.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::VFX
