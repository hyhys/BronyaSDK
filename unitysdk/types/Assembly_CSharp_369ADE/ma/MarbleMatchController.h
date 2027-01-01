#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD7187B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_CREATECTRL_OFFSET UNITYSDK_OFFSET(0xD7187C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xD718830)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD718FD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETSELFMARBLESEAL_OFFSET UNITYSDK_OFFSET(0xD719260)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETOPPONENTMARBLESEAL_OFFSET UNITYSDK_OFFSET(0xD719B20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_GETMARBLETRANSFORM_OFFSET UNITYSDK_OFFSET(0xD719D30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_ISMEMBERCHANGED_OFFSET UNITYSDK_OFFSET(0xD719ED0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SWITCHCAMERA_OFFSET UNITYSDK_OFFSET(0xD718C00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INITANCHORS_OFFSET UNITYSDK_OFFSET(0xD718D40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_DEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xD71A080)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETMARBLESEALANCHOR_OFFSET UNITYSDK_OFFSET(0xD7193E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETMARBLESUBSEALANCHOR_OFFSET UNITYSDK_OFFSET(0xD719760)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INITCAMERAANCHORNAME_OFFSET UNITYSDK_OFFSET(0xD719F20)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleMatchController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79540u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarbleSealAnchors = 0x10u;
    static constexpr ::std::size_t kField_m_LevelAreaMgr = 0x18u;
    static constexpr ::std::size_t kField_m_CameraAnchorName = 0x20u;
    static constexpr ::std::size_t kField_m_MarbleSealCountEachTeam = 0x28u;
    static constexpr ::std::size_t kField_m_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_m_GroupID = 0x30u;
    static constexpr ::std::size_t kField_m_Dirty = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7187B0u;
    static constexpr ::std::uintptr_t kRva_CreateCtrl = 0xD7187C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD718830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD718FD0u;
    static constexpr ::std::uintptr_t kRva_SetSelfMarbleSeal = 0xD719260u;
    static constexpr ::std::uintptr_t kRva_SetOpponentMarbleSeal = 0xD719B20u;
    static constexpr ::std::uintptr_t kRva_GetMarbleTransform = 0xD719D30u;
    static constexpr ::std::uintptr_t kRva_IsMemberChanged = 0xD719ED0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchCamera = 0xD718C00u;
    static constexpr ::std::uintptr_t kRva_m_InitAnchors = 0xD718D40u;
    static constexpr ::std::uintptr_t kRva_m_DeactiveCamera = 0xD71A080u;
    static constexpr ::std::uintptr_t kRva_m_SetMarbleSealAnchor = 0xD7193E0u;
    static constexpr ::std::uintptr_t kRva_m_SetMarbleSubSealAnchor = 0xD719760u;
    static constexpr ::std::uintptr_t kRva_m_InitCameraAnchorName = 0xD719F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchController_TypeDefinitionIndex = 79540u;
#pragma pack(push, 1)
class MarbleMatchController : public ::Il2CppObject {
public:
    using MarbleSealAnchor = ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor;
    using MarbleSubSealAnchor = ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSubSealAnchor;
    ::Il2CppArray<::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor*>* m_MarbleSealAnchors; // 0x10
    ::RPG::GameCore::LevelAreaManager* m_LevelAreaMgr; // 0x18
    ::System::String* m_CameraAnchorName; // 0x20
    ::System::UInt32 m_MarbleSealCountEachTeam; // 0x28
    ::System::Single m_Scale; // 0x2C
    ::System::UInt32 m_GroupID; // 0x30
    ::System::Boolean m_Dirty; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7187B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateCtrl = ::RPG::Client::ActivityMarble::MarbleMatchController* (*)(const ::MethodInfo*);
    struct Hook_CreateCtrl { static constexpr ::std::uintptr_t rva = 0xD7187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCtrl"; using Fn = Fn_CreateCtrl; };
    static ::RPG::Client::ActivityMarble::MarbleMatchController* CreateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_CREATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleMatchController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_CREATECTRL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD718830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD718FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelfMarbleSeal = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*);
    struct Hook_SetSelfMarbleSeal { static constexpr ::std::uintptr_t rva = 0xD719260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelfMarbleSeal"; using Fn = Fn_SetSelfMarbleSeal; };
    ::System::Void SetSelfMarbleSeal(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETSELFMARBLESEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETSELFMARBLESEAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOpponentMarbleSeal = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*);
    struct Hook_SetOpponentMarbleSeal { static constexpr ::std::uintptr_t rva = 0xD719B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOpponentMarbleSeal"; using Fn = Fn_SetOpponentMarbleSeal; };
    ::System::Void SetOpponentMarbleSeal(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETOPPONENTMARBLESEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETOPPONENTMARBLESEAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleTransform = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMarbleTransform { static constexpr ::std::uintptr_t rva = 0xD719D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleTransform"; using Fn = Fn_GetMarbleTransform; };
    ::UnityEngine::Transform* GetMarbleTransform(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_GETMARBLETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_GETMARBLETRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMemberChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMemberChanged { static constexpr ::std::uintptr_t rva = 0xD719ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMemberChanged"; using Fn = Fn_IsMemberChanged; };
    ::System::Boolean IsMemberChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_ISMEMBERCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_ISMEMBERCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchCamera { static constexpr ::std::uintptr_t rva = 0xD718C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchCamera"; using Fn = Fn_m_SwitchCamera; };
    ::System::Void m_SwitchCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SWITCHCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SWITCHCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAnchors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAnchors { static constexpr ::std::uintptr_t rva = 0xD718D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAnchors"; using Fn = Fn_m_InitAnchors; };
    ::System::Void m_InitAnchors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INITANCHORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INITANCHORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactiveCamera { static constexpr ::std::uintptr_t rva = 0xD71A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactiveCamera"; using Fn = Fn_m_DeactiveCamera; };
    ::System::Void m_DeactiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_DEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_DEACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMarbleSealAnchor = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetMarbleSealAnchor { static constexpr ::std::uintptr_t rva = 0xD7193E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMarbleSealAnchor"; using Fn = Fn_m_SetMarbleSealAnchor; };
    ::System::Void m_SetMarbleSealAnchor(::RPG::Client::ActivityMarble::IMarbleData* a1, ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETMARBLESEALANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETMARBLESEALANCHOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetMarbleSubSealAnchor = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor*, const ::MethodInfo*);
    struct Hook_m_SetMarbleSubSealAnchor { static constexpr ::std::uintptr_t rva = 0xD719760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMarbleSubSealAnchor"; using Fn = Fn_m_SetMarbleSubSealAnchor; };
    ::System::Void m_SetMarbleSubSealAnchor(::RPG::Client::ActivityMarble::IMarbleData* a1, ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETMARBLESUBSEALANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSealAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_SETMARBLESUBSEALANCHOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitCameraAnchorName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCameraAnchorName { static constexpr ::std::uintptr_t rva = 0xD719F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCameraAnchorName"; using Fn = Fn_m_InitCameraAnchorName; };
    ::System::Void m_InitCameraAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INITCAMERAANCHORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_INITCAMERAANCHORNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchController) == 0x38, "MarbleMatchController size mismatch");
static_assert(offsetof(MarbleMatchController, m_MarbleSealAnchors) == 0x10, "MarbleMatchController.m_MarbleSealAnchors offset mismatch");
static_assert(offsetof(MarbleMatchController, m_LevelAreaMgr) == 0x18, "MarbleMatchController.m_LevelAreaMgr offset mismatch");
static_assert(offsetof(MarbleMatchController, m_CameraAnchorName) == 0x20, "MarbleMatchController.m_CameraAnchorName offset mismatch");
static_assert(offsetof(MarbleMatchController, m_MarbleSealCountEachTeam) == 0x28, "MarbleMatchController.m_MarbleSealCountEachTeam offset mismatch");
static_assert(offsetof(MarbleMatchController, m_Scale) == 0x2C, "MarbleMatchController.m_Scale offset mismatch");
static_assert(offsetof(MarbleMatchController, m_GroupID) == 0x30, "MarbleMatchController.m_GroupID offset mismatch");
static_assert(offsetof(MarbleMatchController, m_Dirty) == 0x34, "MarbleMatchController.m_Dirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
