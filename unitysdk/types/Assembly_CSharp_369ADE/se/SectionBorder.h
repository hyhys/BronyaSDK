#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_CTOR_OFFSET UNITYSDK_OFFSET(0xED93030)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0xED91A70)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xED91AC0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xED91C30)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_GENERATEBORDERGEOMETRY_OFFSET UNITYSDK_OFFSET(0xED91CA0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_BUILDBORDER_OFFSET UNITYSDK_OFFSET(0xED92730)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_CALCULATEINNERPOINTS_OFFSET UNITYSDK_OFFSET(0xED91FC0)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct SectionBorder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78073u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Corners = 0xF0u;
    static constexpr ::std::size_t kField_m_BorderWidth = 0xF8u;
    static constexpr ::std::size_t kField_m_SpaceWidth = 0x100u;
    static constexpr ::std::size_t kField_m_LockedBorderColor = 0x108u;
    static constexpr ::std::size_t kField_m_LockedSpaceColor = 0x118u;
    static constexpr ::std::size_t kField_m_UnlockedBorderColor = 0x128u;
    static constexpr ::std::size_t kField_m_UnlockedSpaceColor = 0x138u;
    static constexpr ::std::size_t kField_m_AntiAliasing = 0x148u;
    static constexpr ::std::size_t kField_m_IsUnlocked = 0x14Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED93030u;
    static constexpr ::std::uintptr_t kRva_get_defaultMaterial = 0xED91A70u;
    static constexpr int kSlot_get_defaultMaterial = 34;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xED91AC0u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xED91C30u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_m_GenerateBorderGeometry = 0xED91CA0u;
    static constexpr ::std::uintptr_t kRva_m_BuildBorder = 0xED92730u;
    static constexpr ::std::uintptr_t kRva_CalculateInnerPoints = 0xED91FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SectionBorder_TypeDefinitionIndex = 78073u;
#pragma pack(push, 1)
class SectionBorder : public ::UnityEngine::UI::MaskableGraphic {
public:
    ::Il2CppArray<::UnityEngine::Vector2>* m_Corners; // 0xF0
    ::UnityEngine::Vector2 m_BorderWidth; // 0xF8
    ::UnityEngine::Vector2 m_SpaceWidth; // 0x100
    ::UnityEngine::Color m_LockedBorderColor; // 0x108
    ::UnityEngine::Color m_LockedSpaceColor; // 0x118
    ::UnityEngine::Color m_UnlockedBorderColor; // 0x128
    ::UnityEngine::Color m_UnlockedSpaceColor; // 0x138
    ::System::Single m_AntiAliasing; // 0x148
    ::System::Boolean m_IsUnlocked; // 0x14C
    ::std::uint8_t _tail_pad_0x14D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED93030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_defaultMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultMaterial { static constexpr ::std::uintptr_t rva = 0xED91A70u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_defaultMaterial"; using Fn = Fn_get_defaultMaterial; };
    ::UnityEngine::Material* get_defaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_GET_DEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_GET_DEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xED91AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::Il2CppArray<::RPG::MVector2>* a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xED91C30u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_m_GenerateBorderGeometry = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_m_GenerateBorderGeometry { static constexpr ::std::uintptr_t rva = 0xED91CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateBorderGeometry"; using Fn = Fn_m_GenerateBorderGeometry; };
    ::System::Void m_GenerateBorderGeometry(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_GENERATEBORDERGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_GENERATEBORDERGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildBorder = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_m_BuildBorder { static constexpr ::std::uintptr_t rva = 0xED92730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBorder"; using Fn = Fn_m_BuildBorder; };
    ::System::Void m_BuildBorder(::UnityEngine::UI::VertexHelper* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::Il2CppArray<::UnityEngine::Vector2>* a3, ::UnityEngine::Color a4, ::UnityEngine::Color a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_BUILDBORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_BUILDBORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CalculateInnerPoints = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CalculateInnerPoints { static constexpr ::std::uintptr_t rva = 0xED91FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateInnerPoints"; using Fn = Fn_CalculateInnerPoints; };
    static ::Il2CppArray<::UnityEngine::Vector2>* CalculateInnerPoints(::Il2CppArray<::UnityEngine::Vector2>* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_CALCULATEINNERPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONBORDER_CALCULATEINNERPOINTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SectionBorder) == 0x150, "SectionBorder size mismatch");
static_assert(offsetof(SectionBorder, m_Corners) == 0xF0, "SectionBorder.m_Corners offset mismatch");
static_assert(offsetof(SectionBorder, m_BorderWidth) == 0xF8, "SectionBorder.m_BorderWidth offset mismatch");
static_assert(offsetof(SectionBorder, m_SpaceWidth) == 0x100, "SectionBorder.m_SpaceWidth offset mismatch");
static_assert(offsetof(SectionBorder, m_LockedBorderColor) == 0x108, "SectionBorder.m_LockedBorderColor offset mismatch");
static_assert(offsetof(SectionBorder, m_LockedSpaceColor) == 0x118, "SectionBorder.m_LockedSpaceColor offset mismatch");
static_assert(offsetof(SectionBorder, m_UnlockedBorderColor) == 0x128, "SectionBorder.m_UnlockedBorderColor offset mismatch");
static_assert(offsetof(SectionBorder, m_UnlockedSpaceColor) == 0x138, "SectionBorder.m_UnlockedSpaceColor offset mismatch");
static_assert(offsetof(SectionBorder, m_AntiAliasing) == 0x148, "SectionBorder.m_AntiAliasing offset mismatch");
static_assert(offsetof(SectionBorder, m_IsUnlocked) == 0x14C, "SectionBorder.m_IsUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
