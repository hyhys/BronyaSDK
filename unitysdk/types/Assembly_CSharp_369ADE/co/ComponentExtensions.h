#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_COMPONENTEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE6A000)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SAFEFIND_OFFSET UNITYSDK_OFFSET(0xDE68590)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETENABLED_OFFSET UNITYSDK_OFFSET(0xDE68660)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xDE68720)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xDE68820)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETACTIVEBYSCALE_OFFSET UNITYSDK_OFFSET(0xDE68920)
#define RPG_CLIENT_COMPONENTEXTENSIONS_DESTROYCHILDREN_OFFSET UNITYSDK_OFFSET(0xDE68B30)
#define RPG_CLIENT_COMPONENTEXTENSIONS_DESTROYCHILDRENIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xDE68BE0)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SETCANVASGROUPACTIVE_OFFSET UNITYSDK_OFFSET(0xDE68C90)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SETCENTERPIVOT_OFFSET UNITYSDK_OFFSET(0xDE68D10)
#define RPG_CLIENT_COMPONENTEXTENSIONS_LUAGETWORLDCORNERS_OFFSET UNITYSDK_OFFSET(0xDE69070)
#define RPG_CLIENT_COMPONENTEXTENSIONS_LUAGETLOCALCORNERS_OFFSET UNITYSDK_OFFSET(0xDE69120)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SET2DOBJECTWITH3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDE691D0)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SETXCOORDINATEWITH3DPOSITION_OFFSET UNITYSDK_OFFSET(0xDE69960)
#define RPG_CLIENT_COMPONENTEXTENSIONS_SETYCOORDINATEWITH3DPOSITION_OFFSET UNITYSDK_OFFSET(0xDE69B70)
#define RPG_CLIENT_COMPONENTEXTENSIONS_RECURSIVECOPYLIGHTWEIGHTACTIVETO_OFFSET UNITYSDK_OFFSET(0xDE69D90)

namespace RPG::Client {
namespace offsets {
struct ComponentExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LocalConers = 0x26970u;
    static constexpr ::std::uint32_t kStatic_m_WorldConers = 0x26978u;
    static constexpr ::std::uint32_t kStatic_m_CenterPivot = 0x83C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE6A000u;
    static constexpr ::std::uintptr_t kRva_SafeFind = 0xDE68590u;
    static constexpr ::std::uintptr_t kRva_SafeSetEnabled = 0xDE68660u;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xDE68720u;
    static constexpr ::std::uintptr_t kRva_SafeSetLightWeightActive = 0xDE68820u;
    static constexpr ::std::uintptr_t kRva_SafeSetActiveByScale = 0xDE68920u;
    static constexpr ::std::uintptr_t kRva_DestroyChildren = 0xDE68B30u;
    static constexpr ::std::uintptr_t kRva_DestroyChildrenImmediate = 0xDE68BE0u;
    static constexpr ::std::uintptr_t kRva_SetCanvasGroupActive = 0xDE68C90u;
    static constexpr ::std::uintptr_t kRva_SetCenterPivot = 0xDE68D10u;
    static constexpr ::std::uintptr_t kRva_LuaGetWorldCorners = 0xDE69070u;
    static constexpr ::std::uintptr_t kRva_LuaGetLocalCorners = 0xDE69120u;
    static constexpr ::std::uintptr_t kRva_Set2DObjectWith3DTransform = 0xDE691D0u;
    static constexpr ::std::uintptr_t kRva_SetXCoordinateWith3DPosition = 0xDE69960u;
    static constexpr ::std::uintptr_t kRva_SetYCoordinateWith3DPosition = 0xDE69B70u;
    static constexpr ::std::uintptr_t kRva_RecursiveCopyLightWeightActiveTo = 0xDE69D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentExtensions_TypeDefinitionIndex = 76076u;
#pragma pack(push, 1)
class ComponentExtensions : public ::Il2CppObject {
public:
    using u_u_c_u_23_1 = ::RPG::Client::ComponentExtensions__u_u_c_u_23_1;
    using u_u_c_u_24_1 = ::RPG::Client::ComponentExtensions__u_u_c_u_24_1;
    using u_u_c_u_25_1 = ::RPG::Client::ComponentExtensions__u_u_c_u_25_1;
    using u_u_c_u_26_1 = ::RPG::Client::ComponentExtensions__u_u_c_u_26_1;
    using u_u_c_u_27_1 = ::RPG::Client::ComponentExtensions__u_u_c_u_27_1;
    using u_u_c_u_28_1 = ::RPG::Client::ComponentExtensions__u_u_c_u_28_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_LocalConers() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentExtensions_TypeDefinitionIndex, 0x26970u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_WorldConers() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentExtensions_TypeDefinitionIndex, 0x26978u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_m_CenterPivot() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(ComponentExtensions_TypeDefinitionIndex, 0x83C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE6A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SafeFind = ::UnityEngine::Transform* (*)(::UnityEngine::Component*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeFind { static constexpr ::std::uintptr_t rva = 0xDE68590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeFind"; using Fn = Fn_SafeFind; };
    static ::UnityEngine::Transform* SafeFind(::UnityEngine::Component* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SAFEFIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Component*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SAFEFIND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetEnabled = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetEnabled { static constexpr ::std::uintptr_t rva = 0xDE68660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetEnabled"; using Fn = Fn_SafeSetEnabled; };
    static ::System::Void SafeSetEnabled(::UnityEngine::Component* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeSetActive = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xDE68720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    static ::System::Void SafeSetActive(::UnityEngine::Component* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETACTIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetLightWeightActive = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetLightWeightActive { static constexpr ::std::uintptr_t rva = 0xDE68820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetLightWeightActive"; using Fn = Fn_SafeSetLightWeightActive; };
    static ::System::Void SafeSetLightWeightActive(::UnityEngine::Component* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETLIGHTWEIGHTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETLIGHTWEIGHTACTIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetActiveByScale = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActiveByScale { static constexpr ::std::uintptr_t rva = 0xDE68920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetActiveByScale"; using Fn = Fn_SafeSetActiveByScale; };
    static ::System::Void SafeSetActiveByScale(::UnityEngine::Component* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETACTIVEBYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SAFESETACTIVEBYSCALE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyChildren = ::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_DestroyChildren { static constexpr ::std::uintptr_t rva = 0xDE68B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildren"; using Fn = Fn_DestroyChildren; };
    static ::System::Void DestroyChildren(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_DESTROYCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_DESTROYCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyChildrenImmediate = ::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_DestroyChildrenImmediate { static constexpr ::std::uintptr_t rva = 0xDE68BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildrenImmediate"; using Fn = Fn_DestroyChildrenImmediate; };
    static ::System::Void DestroyChildrenImmediate(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_DESTROYCHILDRENIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_DESTROYCHILDRENIMMEDIATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCanvasGroupActive = ::System::Void (*)(::UnityEngine::CanvasGroup*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanvasGroupActive { static constexpr ::std::uintptr_t rva = 0xDE68C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanvasGroupActive"; using Fn = Fn_SetCanvasGroupActive; };
    static ::System::Void SetCanvasGroupActive(::UnityEngine::CanvasGroup* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SETCANVASGROUPACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::CanvasGroup*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SETCANVASGROUPACTIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCenterPivot = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetCenterPivot { static constexpr ::std::uintptr_t rva = 0xDE68D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCenterPivot"; using Fn = Fn_SetCenterPivot; };
    static ::System::Void SetCenterPivot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SETCENTERPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SETCENTERPIVOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LuaGetWorldCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::RectTransform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LuaGetWorldCorners { static constexpr ::std::uintptr_t rva = 0xDE69070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaGetWorldCorners"; using Fn = Fn_LuaGetWorldCorners; };
    static ::Il2CppArray<::UnityEngine::Vector3>* LuaGetWorldCorners(::UnityEngine::RectTransform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_LUAGETWORLDCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::RectTransform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_LUAGETWORLDCORNERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LuaGetLocalCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::RectTransform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LuaGetLocalCorners { static constexpr ::std::uintptr_t rva = 0xDE69120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaGetLocalCorners"; using Fn = Fn_LuaGetLocalCorners; };
    static ::Il2CppArray<::UnityEngine::Vector3>* LuaGetLocalCorners(::UnityEngine::RectTransform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_LUAGETLOCALCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::RectTransform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_LUAGETLOCALCORNERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Set2DObjectWith3DTransform = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set2DObjectWith3DTransform { static constexpr ::std::uintptr_t rva = 0xDE691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set2DObjectWith3DTransform"; using Fn = Fn_Set2DObjectWith3DTransform; };
    static ::System::Void Set2DObjectWith3DTransform(::UnityEngine::RectTransform* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SET2DOBJECTWITH3DTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SET2DOBJECTWITH3DTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetXCoordinateWith3DPosition = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetXCoordinateWith3DPosition { static constexpr ::std::uintptr_t rva = 0xDE69960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetXCoordinateWith3DPosition"; using Fn = Fn_SetXCoordinateWith3DPosition; };
    static ::System::Void SetXCoordinateWith3DPosition(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SETXCOORDINATEWITH3DPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SETXCOORDINATEWITH3DPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetYCoordinateWith3DPosition = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetYCoordinateWith3DPosition { static constexpr ::std::uintptr_t rva = 0xDE69B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetYCoordinateWith3DPosition"; using Fn = Fn_SetYCoordinateWith3DPosition; };
    static ::System::Void SetYCoordinateWith3DPosition(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_SETYCOORDINATEWITH3DPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_SETYCOORDINATEWITH3DPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecursiveCopyLightWeightActiveTo = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RecursiveCopyLightWeightActiveTo { static constexpr ::std::uintptr_t rva = 0xDE69D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursiveCopyLightWeightActiveTo"; using Fn = Fn_RecursiveCopyLightWeightActiveTo; };
    static ::System::Void RecursiveCopyLightWeightActiveTo(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTEXTENSIONS_RECURSIVECOPYLIGHTWEIGHTACTIVETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTEXTENSIONS_RECURSIVECOPYLIGHTWEIGHTACTIVETO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentExtensions) == 0x10, "ComponentExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
