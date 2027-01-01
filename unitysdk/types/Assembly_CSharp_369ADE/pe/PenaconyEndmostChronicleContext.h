#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PenaconyEndmostChronicleOpenType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController__TransitionStyle.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA2DC0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xEEA2DE0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xEEA2E70)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ASYNCSHOWENDMOSTCHRONICLEPAGE_OFFSET UNITYSDK_OFFSET(0xEEA2EF0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEA3280)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_FIREEVENT_OFFSET UNITYSDK_OFFSET(0xEEA3310)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_REGISTEREVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xEEA3470)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHDATASHOW_OFFSET UNITYSDK_OFFSET(0xEEA34D0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHDATASHOWBYID_OFFSET UNITYSDK_OFFSET(0xEEA3680)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_HASCONNECTION_OFFSET UNITYSDK_OFFSET(0xEEA3850)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETCUSTOMHIDECHRONICLEIDS_OFFSET UNITYSDK_OFFSET(0xEEA39A0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_REMOVECUSTOMHIDECHRONICLEID_OFFSET UNITYSDK_OFFSET(0xEEA3B40)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xEEA3BA0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEA3BF0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISDISABLEGOTO_OFFSET UNITYSDK_OFFSET(0xEEA3C70)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GETCHAPTERID_OFFSET UNITYSDK_OFFSET(0xEEA3D90)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GETSDFFONTASSET_OFFSET UNITYSDK_OFFSET(0xEEA3E90)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHHIDE_OFFSET UNITYSDK_OFFSET(0xEEA35D0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEEA4000)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEEA4010)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INITSCALE_OFFSET UNITYSDK_OFFSET(0xEEA4020)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INITSCALE_OFFSET UNITYSDK_OFFSET(0xEEA4030)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INITPOSITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xEEA4040)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INITPOSITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xEEA4050)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0xEEA4060)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0xEEA4070)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEA4080)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEA4090)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_ISOPENMISSIONDETAIL_OFFSET UNITYSDK_OFFSET(0xEEA40A0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_ISOPENMISSIONDETAIL_OFFSET UNITYSDK_OFFSET(0xEEA40B0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_OPENTYPE_OFFSET UNITYSDK_OFFSET(0xEEA40C0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_OPENTYPE_OFFSET UNITYSDK_OFFSET(0xEEA40D0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_TRANSITIONSTYLE_OFFSET UNITYSDK_OFFSET(0xEEA40E0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_TRANSITIONSTYLE_OFFSET UNITYSDK_OFFSET(0xEEA40F0)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69225u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitPositionConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CustomHideChronicleIDs = 0x18u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x20u;
    static constexpr ::std::size_t kField_m_SDFFontAsset = 0x28u;
    static constexpr ::std::size_t kField_m_OnEvent = 0x30u;
    static constexpr ::std::size_t kField_m_TransitionStyle_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_InitScale_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsOpenMissionDetail_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsInPerformance_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_OpenType_k_u_BackingField = 0x44u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0xC9C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA2DC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEA2DE0u;
    static constexpr ::std::uintptr_t kRva_CreateDefault = 0xEEA2E70u;
    static constexpr ::std::uintptr_t kRva_AsyncShowEndmostChroniclePage = 0xEEA2EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEA3280u;
    static constexpr ::std::uintptr_t kRva_FireEvent = 0xEEA3310u;
    static constexpr ::std::uintptr_t kRva_RegisterEventHandler = 0xEEA3470u;
    static constexpr ::std::uintptr_t kRva_IsChroniclePathDataShow = 0xEEA34D0u;
    static constexpr ::std::uintptr_t kRva_IsChroniclePathDataShowByID = 0xEEA3680u;
    static constexpr ::std::uintptr_t kRva_HasConnection = 0xEEA3850u;
    static constexpr ::std::uintptr_t kRva_SetCustomHideChronicleIDs = 0xEEA39A0u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomHideChronicleID = 0xEEA3B40u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0xEEA3BA0u;
    static constexpr ::std::uintptr_t kRva_SetIsInPerformance = 0xEEA3BF0u;
    static constexpr ::std::uintptr_t kRva_IsDisableGoto = 0xEEA3C70u;
    static constexpr ::std::uintptr_t kRva_GetChapterID = 0xEEA3D90u;
    static constexpr ::std::uintptr_t kRva_GetSDFFontAsset = 0xEEA3E90u;
    static constexpr ::std::uintptr_t kRva_m_IsChroniclePathHide = 0xEEA35D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xEEA4000u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xEEA4010u;
    static constexpr ::std::uintptr_t kRva_get_InitScale = 0xEEA4020u;
    static constexpr ::std::uintptr_t kRva_set_InitScale = 0xEEA4030u;
    static constexpr ::std::uintptr_t kRva_get_InitPositionConfig = 0xEEA4040u;
    static constexpr ::std::uintptr_t kRva_set_InitPositionConfig = 0xEEA4050u;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0xEEA4060u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0xEEA4070u;
    static constexpr ::std::uintptr_t kRva_get_IsInPerformance = 0xEEA4080u;
    static constexpr ::std::uintptr_t kRva_set_IsInPerformance = 0xEEA4090u;
    static constexpr ::std::uintptr_t kRva_get_IsOpenMissionDetail = 0xEEA40A0u;
    static constexpr ::std::uintptr_t kRva_set_IsOpenMissionDetail = 0xEEA40B0u;
    static constexpr ::std::uintptr_t kRva_get_OpenType = 0xEEA40C0u;
    static constexpr ::std::uintptr_t kRva_set_OpenType = 0xEEA40D0u;
    static constexpr ::std::uintptr_t kRva_get_TransitionStyle = 0xEEA40E0u;
    static constexpr ::std::uintptr_t kRva_set_TransitionStyle = 0xEEA40F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleContext_TypeDefinitionIndex = 69225u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleContext : public ::Il2CppObject {
public:
    ::RPG::Client::PenaconyEndmostChronicleMoveAnimData* m_InitPositionConfig_k_u_BackingField; // 0x10
    ::Il2CppObject* m_CustomHideChronicleIDs; // 0x18
    ::XLua::LuaTable* m_LuaTable; // 0x20
    ::TMPro::TMP_FontAsset* m_SDFFontAsset; // 0x28
    ::Il2CppObject* m_OnEvent; // 0x30
    ::RPG::Client::UIController__TransitionStyle m_TransitionStyle_k_u_BackingField; // 0x38
    ::System::Single m_InitScale_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsOpenMissionDetail_k_u_BackingField; // 0x40
    ::System::Boolean m_IsInPerformance_k_u_BackingField; // 0x41
    ::System::Boolean m_Interactable_k_u_BackingField; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::RPG::Client::PenaconyEndmostChronicleOpenType m_OpenType_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PenaconyEndmostChronicleContext** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleContext**>(::Il2CppClass::GetStaticFieldFromIndex(PenaconyEndmostChronicleContext_TypeDefinitionIndex, 0xC9C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PenaconyEndmostChronicleContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEA2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PenaconyEndmostChronicleContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateDefault = ::RPG::Client::PenaconyEndmostChronicleContext* (*)(const ::MethodInfo*);
    struct Hook_CreateDefault { static constexpr ::std::uintptr_t rva = 0xEEA2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault; };
    static ::RPG::Client::PenaconyEndmostChronicleContext* CreateDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CREATEDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_CREATEDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AsyncShowEndmostChroniclePage = ::RPG::Client::UIController* (*)(::RPG::Client::PenaconyEndmostChronicleOpenType, ::RPG::Client::PenaconyEndmostChronicleContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AsyncShowEndmostChroniclePage { static constexpr ::std::uintptr_t rva = 0xEEA2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShowEndmostChroniclePage"; using Fn = Fn_AsyncShowEndmostChroniclePage; };
    static ::RPG::Client::UIController* AsyncShowEndmostChroniclePage(::RPG::Client::PenaconyEndmostChronicleOpenType a1, ::RPG::Client::PenaconyEndmostChronicleContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ASYNCSHOWENDMOSTCHRONICLEPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::PenaconyEndmostChronicleOpenType, ::RPG::Client::PenaconyEndmostChronicleContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ASYNCSHOWENDMOSTCHRONICLEPAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEA3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FireEvent = ::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleEventType, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FireEvent { static constexpr ::std::uintptr_t rva = 0xEEA3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEvent"; using Fn = Fn_FireEvent; };
    ::System::Void FireEvent(::RPG::Client::PenaconyEndmostChronicleEventType a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_FIREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleEventType, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_FIREEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_RegisterEventHandler { static constexpr ::std::uintptr_t rva = 0xEEA3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEventHandler"; using Fn = Fn_RegisterEventHandler; };
    ::System::Void RegisterEventHandler(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_REGISTEREVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_REGISTEREVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsChroniclePathDataShow = ::System::Boolean (*)(void*, ::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*);
    struct Hook_IsChroniclePathDataShow { static constexpr ::std::uintptr_t rva = 0xEEA34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChroniclePathDataShow"; using Fn = Fn_IsChroniclePathDataShow; };
    ::System::Boolean IsChroniclePathDataShow(::RPG::Client::PenaconyEndmostChroniclePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHDATASHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHDATASHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChroniclePathDataShowByID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChroniclePathDataShowByID { static constexpr ::std::uintptr_t rva = 0xEEA3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChroniclePathDataShowByID"; using Fn = Fn_IsChroniclePathDataShowByID; };
    ::System::Boolean IsChroniclePathDataShowByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHDATASHOWBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHDATASHOWBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasConnection = ::System::Boolean (*)(void*, ::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*);
    struct Hook_HasConnection { static constexpr ::std::uintptr_t rva = 0xEEA3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasConnection"; using Fn = Fn_HasConnection; };
    ::System::Boolean HasConnection(::RPG::Client::PenaconyEndmostChroniclePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_HASCONNECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_HASCONNECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomHideChronicleIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCustomHideChronicleIDs { static constexpr ::std::uintptr_t rva = 0xEEA39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomHideChronicleIDs"; using Fn = Fn_SetCustomHideChronicleIDs; };
    ::System::Void SetCustomHideChronicleIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETCUSTOMHIDECHRONICLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETCUSTOMHIDECHRONICLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCustomHideChronicleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveCustomHideChronicleID { static constexpr ::std::uintptr_t rva = 0xEEA3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomHideChronicleID"; using Fn = Fn_RemoveCustomHideChronicleID; };
    ::System::Void RemoveCustomHideChronicleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_REMOVECUSTOMHIDECHRONICLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_REMOVECUSTOMHIDECHRONICLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0xEEA3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsInPerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsInPerformance { static constexpr ::std::uintptr_t rva = 0xEEA3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsInPerformance"; using Fn = Fn_SetIsInPerformance; };
    ::System::Void SetIsInPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETISINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SETISINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDisableGoto = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsDisableGoto { static constexpr ::std::uintptr_t rva = 0xEEA3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisableGoto"; using Fn = Fn_IsDisableGoto; };
    ::System::Boolean IsDisableGoto(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISDISABLEGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISDISABLEGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterID = ::System::UInt32 (*)(void*, ::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*);
    struct Hook_GetChapterID { static constexpr ::std::uintptr_t rva = 0xEEA3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterID"; using Fn = Fn_GetChapterID; };
    ::System::UInt32 GetChapterID(::RPG::Client::PenaconyEndmostChroniclePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GETCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GETCHAPTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSDFFontAsset = ::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDFFontAsset { static constexpr ::std::uintptr_t rva = 0xEEA3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDFFontAsset"; using Fn = Fn_GetSDFFontAsset; };
    ::TMPro::TMP_FontAsset* GetSDFFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GETSDFFONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GETSDFFONTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsChroniclePathHide = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsChroniclePathHide { static constexpr ::std::uintptr_t rva = 0xEEA35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChroniclePathHide"; using Fn = Fn_m_IsChroniclePathHide; };
    ::System::Boolean m_IsChroniclePathHide(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_ISCHRONICLEPATHHIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::PenaconyEndmostChronicleContext* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xEEA4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::PenaconyEndmostChronicleContext* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::PenaconyEndmostChronicleContext*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xEEA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::PenaconyEndmostChronicleContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::PenaconyEndmostChronicleContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InitScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitScale { static constexpr ::std::uintptr_t rva = 0xEEA4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitScale"; using Fn = Fn_get_InitScale; };
    ::System::Single get_InitScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INITSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INITSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_InitScale { static constexpr ::std::uintptr_t rva = 0xEEA4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitScale"; using Fn = Fn_set_InitScale; };
    ::System::Void set_InitScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INITSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INITSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitPositionConfig = ::RPG::Client::PenaconyEndmostChronicleMoveAnimData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitPositionConfig { static constexpr ::std::uintptr_t rva = 0xEEA4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitPositionConfig"; using Fn = Fn_get_InitPositionConfig; };
    ::RPG::Client::PenaconyEndmostChronicleMoveAnimData* get_InitPositionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INITPOSITIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleMoveAnimData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INITPOSITIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitPositionConfig = ::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleMoveAnimData*, const ::MethodInfo*);
    struct Hook_set_InitPositionConfig { static constexpr ::std::uintptr_t rva = 0xEEA4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitPositionConfig"; using Fn = Fn_set_InitPositionConfig; };
    ::System::Void set_InitPositionConfig(::RPG::Client::PenaconyEndmostChronicleMoveAnimData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INITPOSITIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleMoveAnimData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INITPOSITIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0xEEA4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0xEEA4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xEEA4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPerformance"; using Fn = Fn_get_IsInPerformance; };
    ::System::Boolean get_IsInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_ISINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_ISINPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInPerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xEEA4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInPerformance"; using Fn = Fn_set_IsInPerformance; };
    ::System::Void set_IsInPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_ISINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_ISINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpenMissionDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpenMissionDetail { static constexpr ::std::uintptr_t rva = 0xEEA40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpenMissionDetail"; using Fn = Fn_get_IsOpenMissionDetail; };
    ::System::Boolean get_IsOpenMissionDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_ISOPENMISSIONDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_ISOPENMISSIONDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOpenMissionDetail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpenMissionDetail { static constexpr ::std::uintptr_t rva = 0xEEA40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpenMissionDetail"; using Fn = Fn_set_IsOpenMissionDetail; };
    ::System::Void set_IsOpenMissionDetail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_ISOPENMISSIONDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_ISOPENMISSIONDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenType = ::RPG::Client::PenaconyEndmostChronicleOpenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenType { static constexpr ::std::uintptr_t rva = 0xEEA40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenType"; using Fn = Fn_get_OpenType; };
    ::RPG::Client::PenaconyEndmostChronicleOpenType get_OpenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_OPENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleOpenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_OPENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenType = ::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleOpenType, const ::MethodInfo*);
    struct Hook_set_OpenType { static constexpr ::std::uintptr_t rva = 0xEEA40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenType"; using Fn = Fn_set_OpenType; };
    ::System::Void set_OpenType(::RPG::Client::PenaconyEndmostChronicleOpenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_OPENTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleOpenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_OPENTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransitionStyle = ::RPG::Client::UIController__TransitionStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionStyle { static constexpr ::std::uintptr_t rva = 0xEEA40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionStyle"; using Fn = Fn_get_TransitionStyle; };
    ::RPG::Client::UIController__TransitionStyle get_TransitionStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_TRANSITIONSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController__TransitionStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_GET_TRANSITIONSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitionStyle = ::System::Void (*)(void*, ::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_set_TransitionStyle { static constexpr ::std::uintptr_t rva = 0xEEA40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitionStyle"; using Fn = Fn_set_TransitionStyle; };
    ::System::Void set_TransitionStyle(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_TRANSITIONSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLECONTEXT_SET_TRANSITIONSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleContext) == 0x48, "PenaconyEndmostChronicleContext size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_InitPositionConfig_k_u_BackingField) == 0x10, "PenaconyEndmostChronicleContext.m_InitPositionConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_CustomHideChronicleIDs) == 0x18, "PenaconyEndmostChronicleContext.m_CustomHideChronicleIDs offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_LuaTable) == 0x20, "PenaconyEndmostChronicleContext.m_LuaTable offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_SDFFontAsset) == 0x28, "PenaconyEndmostChronicleContext.m_SDFFontAsset offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_OnEvent) == 0x30, "PenaconyEndmostChronicleContext.m_OnEvent offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_TransitionStyle_k_u_BackingField) == 0x38, "PenaconyEndmostChronicleContext.m_TransitionStyle_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_InitScale_k_u_BackingField) == 0x3C, "PenaconyEndmostChronicleContext.m_InitScale_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_IsOpenMissionDetail_k_u_BackingField) == 0x40, "PenaconyEndmostChronicleContext.m_IsOpenMissionDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_IsInPerformance_k_u_BackingField) == 0x41, "PenaconyEndmostChronicleContext.m_IsInPerformance_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_Interactable_k_u_BackingField) == 0x42, "PenaconyEndmostChronicleContext.m_Interactable_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleContext, m_OpenType_k_u_BackingField) == 0x44, "PenaconyEndmostChronicleContext.m_OpenType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
