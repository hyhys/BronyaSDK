#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image.h"

#define RPG_CLIENT_MINIMAPIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB089D0)
#define RPG_CLIENT_MINIMAPIMAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB08AD0)
#define RPG_CLIENT_MINIMAPIMAGE_SETSPRITEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0xEB06990)
#define RPG_CLIENT_MINIMAPIMAGE_SETTARGETRECT_OFFSET UNITYSDK_OFFSET(0xEB06A40)
#define RPG_CLIENT_MINIMAPIMAGE_SETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xEB06A90)
#define RPG_CLIENT_MINIMAPIMAGE_SETROTATIONANGLES_OFFSET UNITYSDK_OFFSET(0xEB06BB0)
#define RPG_CLIENT_MINIMAPIMAGE_SETFADEINFOS_OFFSET UNITYSDK_OFFSET(0xEB06C30)
#define RPG_CLIENT_MINIMAPIMAGE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xEB06C80)
#define RPG_CLIENT_MINIMAPIMAGE_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0xEB07060)
#define RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xEB076D0)
#define RPG_CLIENT_MINIMAPIMAGE_INITMESH_OFFSET UNITYSDK_OFFSET(0xEB07E80)
#define RPG_CLIENT_MINIMAPIMAGE_UPDATEFADING_OFFSET UNITYSDK_OFFSET(0xEB06CE0)
#define RPG_CLIENT_MINIMAPIMAGE_GETTARGETCIRCLE_OFFSET UNITYSDK_OFFSET(0xEB08260)
#define RPG_CLIENT_MINIMAPIMAGE_GET_SECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xEB08980)
#define RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_G_OVERLAPS_8_0_OFFSET UNITYSDK_OFFSET(0xEB085E0)
#define RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_G_DISTPOINTTOLINE_8_1_OFFSET UNITYSDK_OFFSET(0xEB08B40)

namespace RPG::Client {
namespace offsets {
struct MinimapImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75866u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FadeParams1 = 0x1E8u;
    static constexpr ::std::size_t kField_m_FadeParams2 = 0x1F0u;
    static constexpr ::std::size_t kField_m_SpriteUvs = 0x1F8u;
    static constexpr ::std::size_t kField_m_RotationPivots = 0x200u;
    static constexpr ::std::size_t kField_m_TargetRect = 0x208u;
    static constexpr ::std::size_t kField_m_VisibleList = 0x210u;
    static constexpr ::std::size_t kField_m_RotationAngles = 0x218u;
    static constexpr ::std::size_t kField_m_FadeList = 0x220u;
    static constexpr ::std::size_t kField_m_Verts = 0x228u;
    static constexpr ::std::size_t kField_m_Corners = 0x230u;
    static constexpr ::std::uint32_t kStatic_s_VertexHelper = 0x64A90u;
    static constexpr ::std::uint32_t kStatic_m_FadeParams2ID = 0x14DA0u;
    static constexpr ::std::uint32_t kStatic_m_FadeParams1ID = 0x14DA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB089D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB08AD0u;
    static constexpr ::std::uintptr_t kRva_SetSpriteVertexData = 0xEB06990u;
    static constexpr ::std::uintptr_t kRva_SetTargetRect = 0xEB06A40u;
    static constexpr ::std::uintptr_t kRva_SetVisibility = 0xEB06A90u;
    static constexpr ::std::uintptr_t kRva_SetRotationAngles = 0xEB06BB0u;
    static constexpr ::std::uintptr_t kRva_SetFadeInfos = 0xEB06C30u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xEB06C80u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0xEB07060u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xEB076D0u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_m_InitMesh = 0xEB07E80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFading = 0xEB06CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetCircle = 0xEB08260u;
    static constexpr ::std::uintptr_t kRva_get_u_SectionCount = 0xEB08980u;
    static constexpr ::std::uintptr_t kRva_m_OnPopulateMesh_g_u_u_Overlaps_8_0 = 0xEB085E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPopulateMesh_g_u_u_DistPointToLine_8_1 = 0xEB08B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimapImage_TypeDefinitionIndex = 75866u;
#pragma pack(push, 1)
class MinimapImage : public ::UnityEngine::UI::Image {
public:
    using FadeInfo = ::RPG::Client::MinimapImage__FadeInfo;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::MinimapImage__u_u_c_u_DisplayClass8_0;
    ::Il2CppArray<::UnityEngine::Vector4>* m_FadeParams1; // 0x1E8
    ::Il2CppArray<::UnityEngine::Vector4>* m_FadeParams2; // 0x1F0
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>* m_SpriteUvs; // 0x1F8
    ::Il2CppArray<::UnityEngine::Vector2>* m_RotationPivots; // 0x200
    ::UnityEngine::RectTransform* m_TargetRect; // 0x208
    ::Il2CppArray<::System::Boolean>* m_VisibleList; // 0x210
    ::Il2CppArray<::System::Single>* m_RotationAngles; // 0x218
    ::Il2CppArray<::Il2CppArray<::RPG::Client::MinimapImage__FadeInfo>*>* m_FadeList; // 0x220
    ::Il2CppArray<::UnityEngine::Vector3>* m_Verts; // 0x228
    ::Il2CppArray<::UnityEngine::Vector3>* m_Corners; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::VertexHelper** StaticGet_s_VertexHelper() noexcept {
        return reinterpret_cast<::UnityEngine::UI::VertexHelper**>(::Il2CppClass::GetStaticFieldFromIndex(MinimapImage_TypeDefinitionIndex, 0x64A90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FadeParams2ID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MinimapImage_TypeDefinitionIndex, 0x14DA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FadeParams1ID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MinimapImage_TypeDefinitionIndex, 0x14DA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB089D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB08AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetSpriteVertexData = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetSpriteVertexData { static constexpr ::std::uintptr_t rva = 0xEB06990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpriteVertexData"; using Fn = Fn_SetSpriteVertexData; };
    ::System::Void SetSpriteVertexData(::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_SETSPRITEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_SETSPRITEVERTEXDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetTargetRect { static constexpr ::std::uintptr_t rva = 0xEB06A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetRect"; using Fn = Fn_SetTargetRect; };
    ::System::Void SetTargetRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_SETTARGETRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_SETTARGETRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisibility = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisibility { static constexpr ::std::uintptr_t rva = 0xEB06A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisibility"; using Fn = Fn_SetVisibility; };
    ::System::Void SetVisibility(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_SETVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_SETVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRotationAngles = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotationAngles { static constexpr ::std::uintptr_t rva = 0xEB06BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationAngles"; using Fn = Fn_SetRotationAngles; };
    ::System::Void SetRotationAngles(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_SETROTATIONANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_SETROTATIONANGLES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFadeInfos = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::RPG::Client::MinimapImage__FadeInfo>*>*, const ::MethodInfo*);
    struct Hook_SetFadeInfos { static constexpr ::std::uintptr_t rva = 0xEB06C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFadeInfos"; using Fn = Fn_SetFadeInfos; };
    ::System::Void SetFadeInfos(::Il2CppArray<::Il2CppArray<::RPG::Client::MinimapImage__FadeInfo>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_SETFADEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::RPG::Client::MinimapImage__FadeInfo>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_SETFADEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xEB06C80u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0xEB07060u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xEB076D0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_m_InitMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMesh { static constexpr ::std::uintptr_t rva = 0xEB07E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMesh"; using Fn = Fn_m_InitMesh; };
    ::System::Void m_InitMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_INITMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_INITMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFading = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_UpdateFading { static constexpr ::std::uintptr_t rva = 0xEB06CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFading"; using Fn = Fn_m_UpdateFading; };
    ::System::Void m_UpdateFading(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_UPDATEFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_UPDATEFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTargetCircle = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_GetTargetCircle { static constexpr ::std::uintptr_t rva = 0xEB08260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetCircle"; using Fn = Fn_m_GetTargetCircle; };
    ::System::Void m_GetTargetCircle(::UnityEngine::Vector3* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_GETTARGETCIRCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_GETTARGETCIRCLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_SectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SectionCount { static constexpr ::std::uintptr_t rva = 0xEB08980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SectionCount"; using Fn = Fn_get_u_SectionCount; };
    ::System::Int32 get_u_SectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_GET_SECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_GET_SECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPopulateMesh_g_u_u_Overlaps_8_0 = ::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::RPG::Client::MinimapImage__u_u_c_u_DisplayClass8_0*, const ::MethodInfo*);
    struct Hook_m_OnPopulateMesh_g_u_u_Overlaps_8_0 { static constexpr ::std::uintptr_t rva = 0xEB085E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPopulateMesh>g____Overlaps|8_0"; using Fn = Fn_m_OnPopulateMesh_g_u_u_Overlaps_8_0; };
    ::System::Boolean m_OnPopulateMesh_g_u_u_Overlaps_8_0(::Il2CppArray<::UnityEngine::Vector3>* a1, ::RPG::Client::MinimapImage__u_u_c_u_DisplayClass8_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_G_OVERLAPS_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::RPG::Client::MinimapImage__u_u_c_u_DisplayClass8_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_G_OVERLAPS_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPopulateMesh_g_u_u_DistPointToLine_8_1 = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_OnPopulateMesh_g_u_u_DistPointToLine_8_1 { static constexpr ::std::uintptr_t rva = 0xEB08B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPopulateMesh>g____DistPointToLine|8_1"; using Fn = Fn_m_OnPopulateMesh_g_u_u_DistPointToLine_8_1; };
    static ::System::Single m_OnPopulateMesh_g_u_u_DistPointToLine_8_1(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_G_DISTPOINTTOLINE_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPIMAGE_ONPOPULATEMESH_G_DISTPOINTTOLINE_8_1_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimapImage) == 0x238, "MinimapImage size mismatch");
static_assert(offsetof(MinimapImage, m_FadeParams1) == 0x1E8, "MinimapImage.m_FadeParams1 offset mismatch");
static_assert(offsetof(MinimapImage, m_FadeParams2) == 0x1F0, "MinimapImage.m_FadeParams2 offset mismatch");
static_assert(offsetof(MinimapImage, m_SpriteUvs) == 0x1F8, "MinimapImage.m_SpriteUvs offset mismatch");
static_assert(offsetof(MinimapImage, m_RotationPivots) == 0x200, "MinimapImage.m_RotationPivots offset mismatch");
static_assert(offsetof(MinimapImage, m_TargetRect) == 0x208, "MinimapImage.m_TargetRect offset mismatch");
static_assert(offsetof(MinimapImage, m_VisibleList) == 0x210, "MinimapImage.m_VisibleList offset mismatch");
static_assert(offsetof(MinimapImage, m_RotationAngles) == 0x218, "MinimapImage.m_RotationAngles offset mismatch");
static_assert(offsetof(MinimapImage, m_FadeList) == 0x220, "MinimapImage.m_FadeList offset mismatch");
static_assert(offsetof(MinimapImage, m_Verts) == 0x228, "MinimapImage.m_Verts offset mismatch");
static_assert(offsetof(MinimapImage, m_Corners) == 0x230, "MinimapImage.m_Corners offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
