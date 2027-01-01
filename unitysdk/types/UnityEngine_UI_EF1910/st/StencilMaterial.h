#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_STENCILMATERIAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x216FD0F0)
#define UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET UNITYSDK_OFFSET(0x216FC420)
#define UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET_2 UNITYSDK_OFFSET(0x216FC430)
#define UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET_3 UNITYSDK_OFFSET(0x216FC4A0)
#define UNITYENGINE_UI_STENCILMATERIAL_REMOVE_OFFSET UNITYSDK_OFFSET(0x216FCD10)
#define UNITYENGINE_UI_STENCILMATERIAL_CLEARALL_OFFSET UNITYSDK_OFFSET(0x216FCF30)

namespace UnityEngine::UI {
namespace offsets {
struct StencilMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_List = 0x2FFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216FD0F0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x216FC420u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x216FC430u;
    static constexpr ::std::uintptr_t kRva_Add_3 = 0x216FC4A0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x216FCD10u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0x216FCF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StencilMaterial_TypeDefinitionIndex = 6885u;
#pragma pack(push, 1)
class StencilMaterial : public ::Il2CppObject {
public:
    using MatEntry = ::UnityEngine::UI::StencilMaterial__MatEntry;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UI::StencilMaterial__MatEntry*>** StaticGet_m_List() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UI::StencilMaterial__MatEntry*>**>(::Il2CppClass::GetStaticFieldFromIndex(StencilMaterial_TypeDefinitionIndex, 0x2FFF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216FD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Add = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x216FC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::UnityEngine::Material* Add(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add_2 = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::ColorWriteMask, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x216FC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    static ::UnityEngine::Material* Add_2(::UnityEngine::Material* a1, ::System::Int32 a2, ::UnityEngine::Rendering::StencilOp a3, ::UnityEngine::Rendering::CompareFunction a4, ::UnityEngine::Rendering::ColorWriteMask a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::ColorWriteMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Add_3 = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::ColorWriteMask, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add_3 { static constexpr ::std::uintptr_t rva = 0x216FC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_3; };
    static ::UnityEngine::Material* Add_3(::UnityEngine::Material* a1, ::System::Int32 a2, ::UnityEngine::Rendering::StencilOp a3, ::UnityEngine::Rendering::CompareFunction a4, ::UnityEngine::Rendering::ColorWriteMask a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::ColorWriteMask, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x216FCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    static ::System::Void Remove(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_REMOVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0x216FCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    static ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_CLEARALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StencilMaterial) == 0x10, "StencilMaterial size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
