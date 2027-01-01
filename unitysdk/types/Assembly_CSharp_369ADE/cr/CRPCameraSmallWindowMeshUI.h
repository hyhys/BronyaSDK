#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cr/CRPCameraSmallWindowMeshUI__MeshUIOutlineTyp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PerformanceLiveStreamMeshUISwitchData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_MESH_OFFSET UNITYSDK_OFFSET(0x2070)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_CENTERPOINT_OFFSET UNITYSDK_OFFSET(0x104240)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_WINDOWSIZE_OFFSET UNITYSDK_OFFSET(0x10A380)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x10A400)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_WIDTHHEIGHTRATIO_OFFSET UNITYSDK_OFFSET(0x10A460)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_SWITCHDATA_OFFSET UNITYSDK_OFFSET(0x10A500)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_PNLHNKDCEOA_OFFSET UNITYSDK_OFFSET(0x10A5C0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_MNBEIKIHPOG_OFFSET UNITYSDK_OFFSET(0x10A5D0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_NBGAABDHEBC_OFFSET UNITYSDK_OFFSET(0x10A630)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_FLHNOIIPDOI_OFFSET UNITYSDK_OFFSET(0x10A640)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_NNDCJGEAHGK_OFFSET UNITYSDK_OFFSET(0x10A650)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_HDOICGFBNFA_OFFSET UNITYSDK_OFFSET(0x10A660)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_HMODHJPLCJD_OFFSET UNITYSDK_OFFSET(0x10A670)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_BLJLIHCPEAK_OFFSET UNITYSDK_OFFSET(0x10A680)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSmallWindowMeshUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49778u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutlineType = 0x0u;
    static constexpr ::std::size_t kField_Position = 0x4u;
    static constexpr ::std::size_t kField_Rotation = 0xCu;
    static constexpr ::std::size_t kField_Scale = 0x10u;
    static constexpr ::std::size_t kField_Color = 0x14u;
    static constexpr ::std::size_t kField_FinalScale = 0x24u;
    static constexpr ::std::size_t kField_m_CachedMeshRenderer = 0x28u;
    static constexpr ::std::size_t kField_m_CachedMeshGo = 0x30u;
    static constexpr ::std::size_t kField_m_CachedMainCamera = 0x38u;
    static constexpr ::std::uintptr_t kRva_get_Mesh = 0x2070u;
    static constexpr ::std::uintptr_t kRva_get_CenterPoint = 0x104240u;
    static constexpr ::std::uintptr_t kRva_get_WindowSize = 0x10A380u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x10A400u;
    static constexpr ::std::uintptr_t kRva_get_u_WidthHeightRatio = 0x10A460u;
    static constexpr ::std::uintptr_t kRva_get_SwitchData = 0x10A500u;
    static constexpr ::std::uintptr_t kRva_PNLHNKDCEOA = 0x10A5C0u;
    static constexpr ::std::uintptr_t kRva_MNBEIKIHPOG = 0x10A5D0u;
    static constexpr ::std::uintptr_t kRva_NBGAABDHEBC = 0x10A630u;
    static constexpr ::std::uintptr_t kRva_FLHNOIIPDOI = 0x10A640u;
    static constexpr ::std::uintptr_t kRva_NNDCJGEAHGK = 0x10A650u;
    static constexpr ::std::uintptr_t kRva_HDOICGFBNFA = 0x10A660u;
    static constexpr ::std::uintptr_t kRva_HMODHJPLCJD = 0x10A670u;
    static constexpr ::std::uintptr_t kRva_BLJLIHCPEAK = 0x10A680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraSmallWindowMeshUI_TypeDefinitionIndex = 49778u;
#pragma pack(push, 1)
struct CRPCameraSmallWindowMeshUI {
    using MeshUIOutlineType = ::RPGTools::Timeline::CRPCameraSmallWindowMeshUI__MeshUIOutlineType;
    ::RPGTools::Timeline::CRPCameraSmallWindowMeshUI__MeshUIOutlineType OutlineType; // 0x0
    ::UnityEngine::Vector2 Position; // 0x4
    ::System::Single Rotation; // 0xC
    ::System::Single Scale; // 0x10
    ::UnityEngine::Color Color; // 0x14
    ::System::Single FinalScale; // 0x24
    ::UnityEngine::MeshRenderer* m_CachedMeshRenderer; // 0x28
    ::UnityEngine::GameObject* m_CachedMeshGo; // 0x30
    ::UnityEngine::Camera* m_CachedMainCamera; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Mesh = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mesh { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mesh"; using Fn = Fn_get_Mesh; };
    ::UnityEngine::MeshRenderer* get_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CenterPoint = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterPoint { static constexpr ::std::uintptr_t rva = 0x104240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterPoint"; using Fn = Fn_get_CenterPoint; };
    ::UnityEngine::Vector2 get_CenterPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_CENTERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_CENTERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WindowSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowSize { static constexpr ::std::uintptr_t rva = 0x10A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindowSize"; using Fn = Fn_get_WindowSize; };
    ::UnityEngine::Vector2 get_WindowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_WINDOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_WINDOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x10A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WidthHeightRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WidthHeightRatio { static constexpr ::std::uintptr_t rva = 0x10A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WidthHeightRatio"; using Fn = Fn_get_u_WidthHeightRatio; };
    ::System::Single get_u_WidthHeightRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_WIDTHHEIGHTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_WIDTHHEIGHTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchData = ::RPGTools::Timeline::PerformanceLiveStreamMeshUISwitchData (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchData { static constexpr ::std::uintptr_t rva = 0x10A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchData"; using Fn = Fn_get_SwitchData; };
    ::RPGTools::Timeline::PerformanceLiveStreamMeshUISwitchData get_SwitchData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_SWITCHDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PerformanceLiveStreamMeshUISwitchData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_GET_SWITCHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLHNKDCEOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNLHNKDCEOA { static constexpr ::std::uintptr_t rva = 0x10A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLHNKDCEOA"; using Fn = Fn_PNLHNKDCEOA; };
    ::System::Boolean PNLHNKDCEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_PNLHNKDCEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_PNLHNKDCEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBEIKIHPOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNBEIKIHPOG { static constexpr ::std::uintptr_t rva = 0x10A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBEIKIHPOG"; using Fn = Fn_MNBEIKIHPOG; };
    ::System::Void MNBEIKIHPOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_MNBEIKIHPOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_MNBEIKIHPOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBGAABDHEBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBGAABDHEBC { static constexpr ::std::uintptr_t rva = 0x10A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGAABDHEBC"; using Fn = Fn_NBGAABDHEBC; };
    ::System::Void NBGAABDHEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_NBGAABDHEBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_NBGAABDHEBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLHNOIIPDOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLHNOIIPDOI { static constexpr ::std::uintptr_t rva = 0x10A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHNOIIPDOI"; using Fn = Fn_FLHNOIIPDOI; };
    ::System::Void FLHNOIIPDOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_FLHNOIIPDOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_FLHNOIIPDOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDCJGEAHGK = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NNDCJGEAHGK { static constexpr ::std::uintptr_t rva = 0x10A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDCJGEAHGK"; using Fn = Fn_NNDCJGEAHGK; };
    ::UnityEngine::Vector2 NNDCJGEAHGK(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_NNDCJGEAHGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_NNDCJGEAHGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDOICGFBNFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDOICGFBNFA { static constexpr ::std::uintptr_t rva = 0x10A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOICGFBNFA"; using Fn = Fn_HDOICGFBNFA; };
    ::System::Void HDOICGFBNFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_HDOICGFBNFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_HDOICGFBNFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMODHJPLCJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMODHJPLCJD { static constexpr ::std::uintptr_t rva = 0x10A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMODHJPLCJD"; using Fn = Fn_HMODHJPLCJD; };
    ::System::Void HMODHJPLCJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_HMODHJPLCJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_HMODHJPLCJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJLIHCPEAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLJLIHCPEAK { static constexpr ::std::uintptr_t rva = 0x10A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLIHCPEAK"; using Fn = Fn_BLJLIHCPEAK; };
    ::System::Void BLJLIHCPEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_BLJLIHCPEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWMESHUI_BLJLIHCPEAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraSmallWindowMeshUI) == 0x40, "CRPCameraSmallWindowMeshUI size mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, OutlineType) == 0x0, "CRPCameraSmallWindowMeshUI.OutlineType offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, Position) == 0x4, "CRPCameraSmallWindowMeshUI.Position offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, Rotation) == 0xC, "CRPCameraSmallWindowMeshUI.Rotation offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, Scale) == 0x10, "CRPCameraSmallWindowMeshUI.Scale offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, Color) == 0x14, "CRPCameraSmallWindowMeshUI.Color offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, FinalScale) == 0x24, "CRPCameraSmallWindowMeshUI.FinalScale offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, m_CachedMeshRenderer) == 0x28, "CRPCameraSmallWindowMeshUI.m_CachedMeshRenderer offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, m_CachedMeshGo) == 0x30, "CRPCameraSmallWindowMeshUI.m_CachedMeshGo offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowMeshUI, m_CachedMainCamera) == 0x38, "CRPCameraSmallWindowMeshUI.m_CachedMainCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
