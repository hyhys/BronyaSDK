#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CTOR_OFFSET UNITYSDK_OFFSET(0xF1F3290)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F2140)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F29B0)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1F2C30)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F2E40)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CANWATERLEVELCHANGE_OFFSET UNITYSDK_OFFSET(0xF1F00A0)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CHANGEWATERLEVEL_OFFSET UNITYSDK_OFFSET(0xF1EFEE0)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_ONCHANGEWATERLEVELEND_OFFSET UNITYSDK_OFFSET(0xF1EEEC0)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_DUMPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xF1F3110)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_TRYSAVEDATATOSERVER_OFFSET UNITYSDK_OFFSET(0xF1EE390)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_OBFGPMPNNEH_OFFSET UNITYSDK_OFFSET(0xF1F2680)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelPuzzleBoardPlus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83601u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaterLevelIndex = 0x48u;
    static constexpr ::std::size_t kField_WaterLevelBoxObject = 0x50u;
    static constexpr ::std::size_t kField_WaterLevelController = 0x58u;
    static constexpr ::std::size_t kField_WaterLevelGateController = 0x60u;
    static constexpr ::std::size_t kField_WaterLevelControlLeftTextID = 0x68u;
    static constexpr ::std::size_t kField_WaterLevelControlRightTextID = 0x70u;
    static constexpr ::std::size_t kField_WaterLevelControllerInvalidWaterLevelIndexHintTextID = 0x78u;
    static constexpr ::std::size_t kField_WaterLevelGateNotCloseErrorHintTextID = 0x80u;
    static constexpr ::std::size_t kField_OpenGateTextID = 0x88u;
    static constexpr ::std::size_t kField_CloseGateTextID = 0x90u;
    static constexpr ::std::size_t kField_WaterLevelOpenGateErrorHintTextID = 0x98u;
    static constexpr ::std::size_t kField_EJNGIDGBCCJ = 0xA0u;
    static constexpr ::std::size_t kField_MOCOMNOGILD = 0xA8u;
    static constexpr ::std::size_t kField_JPDDAIKJBIJ = 0xB0u;
    static constexpr ::std::size_t kField_KEMPIOEGFPO = 0xB8u;
    static constexpr ::std::size_t kField_FBAOJMEKNLF = 0xC0u;
    static constexpr ::std::size_t kField_NKILIBDMOMC = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1F3290u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1F2140u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1F29B0u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1F2C30u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF1F2E40u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_CanWaterLevelChange = 0xF1F00A0u;
    static constexpr ::std::uintptr_t kRva_ChangeWaterLevel = 0xF1EFEE0u;
    static constexpr ::std::uintptr_t kRva_OnChangeWaterLevelEnd = 0xF1EEEC0u;
    static constexpr ::std::uintptr_t kRva_DumpSaveData = 0xF1F3110u;
    static constexpr ::std::uintptr_t kRva_TrySaveDataToServer = 0xF1EE390u;
    static constexpr ::std::uintptr_t kRva_OBFGPMPNNEH = 0xF1F2680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelPuzzleBoardPlus_TypeDefinitionIndex = 83601u;
#pragma pack(push, 1)
class WaterLevelPuzzleBoardPlus : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::Int32 WaterLevelIndex; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::GameObject* WaterLevelBoxObject; // 0x50
    ::Il2CppArray<::UnityEngine::GameObject*>* WaterLevelController; // 0x58
    ::Il2CppArray<::UnityEngine::GameObject*>* WaterLevelGateController; // 0x60
    ::System::String* WaterLevelControlLeftTextID; // 0x68
    ::System::String* WaterLevelControlRightTextID; // 0x70
    ::System::String* WaterLevelControllerInvalidWaterLevelIndexHintTextID; // 0x78
    ::System::String* WaterLevelGateNotCloseErrorHintTextID; // 0x80
    ::System::String* OpenGateTextID; // 0x88
    ::System::String* CloseGateTextID; // 0x90
    ::System::String* WaterLevelOpenGateErrorHintTextID; // 0x98
    ::System::Int32 EJNGIDGBCCJ; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::Prop::WaterLevelBoxman* MOCOMNOGILD; // 0xA8
    ::Il2CppArray<::RPG::Client::Prop::WaterLevelController*>* JPDDAIKJBIJ; // 0xB0
    ::Il2CppArray<::RPG::Client::Prop::WaterLevelGateController*>* KEMPIOEGFPO; // 0xB8
    ::System::Text::StringBuilder* FBAOJMEKNLF; // 0xC0
    ::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1F3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F2140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F29B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1F2C30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F2E40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CanWaterLevelChange = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanWaterLevelChange { static constexpr ::std::uintptr_t rva = 0xF1F00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanWaterLevelChange"; using Fn = Fn_CanWaterLevelChange; };
    ::System::Boolean CanWaterLevelChange(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CANWATERLEVELCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CANWATERLEVELCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeWaterLevel = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeWaterLevel { static constexpr ::std::uintptr_t rva = 0xF1EFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeWaterLevel"; using Fn = Fn_ChangeWaterLevel; };
    ::System::Void ChangeWaterLevel(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CHANGEWATERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_CHANGEWATERLEVEL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnChangeWaterLevelEnd = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnChangeWaterLevelEnd { static constexpr ::std::uintptr_t rva = 0xF1EEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeWaterLevelEnd"; using Fn = Fn_OnChangeWaterLevelEnd; };
    ::System::Void OnChangeWaterLevelEnd(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_ONCHANGEWATERLEVELEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_ONCHANGEWATERLEVELEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DumpSaveData = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DumpSaveData { static constexpr ::std::uintptr_t rva = 0xF1F3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpSaveData"; using Fn = Fn_DumpSaveData; };
    ::System::String* DumpSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_DUMPSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_DUMPSAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySaveDataToServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySaveDataToServer { static constexpr ::std::uintptr_t rva = 0xF1EE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySaveDataToServer"; using Fn = Fn_TrySaveDataToServer; };
    ::System::Void TrySaveDataToServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_TRYSAVEDATATOSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_TRYSAVEDATATOSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFGPMPNNEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OBFGPMPNNEH { static constexpr ::std::uintptr_t rva = 0xF1F2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFGPMPNNEH"; using Fn = Fn_OBFGPMPNNEH; };
    ::System::Boolean OBFGPMPNNEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_OBFGPMPNNEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARDPLUS_OBFGPMPNNEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelPuzzleBoardPlus) == 0xD0, "WaterLevelPuzzleBoardPlus size mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelIndex) == 0x48, "WaterLevelPuzzleBoardPlus.WaterLevelIndex offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelBoxObject) == 0x50, "WaterLevelPuzzleBoardPlus.WaterLevelBoxObject offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelController) == 0x58, "WaterLevelPuzzleBoardPlus.WaterLevelController offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelGateController) == 0x60, "WaterLevelPuzzleBoardPlus.WaterLevelGateController offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelControlLeftTextID) == 0x68, "WaterLevelPuzzleBoardPlus.WaterLevelControlLeftTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelControlRightTextID) == 0x70, "WaterLevelPuzzleBoardPlus.WaterLevelControlRightTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelControllerInvalidWaterLevelIndexHintTextID) == 0x78, "WaterLevelPuzzleBoardPlus.WaterLevelControllerInvalidWaterLevelIndexHintTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelGateNotCloseErrorHintTextID) == 0x80, "WaterLevelPuzzleBoardPlus.WaterLevelGateNotCloseErrorHintTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, OpenGateTextID) == 0x88, "WaterLevelPuzzleBoardPlus.OpenGateTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, CloseGateTextID) == 0x90, "WaterLevelPuzzleBoardPlus.CloseGateTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, WaterLevelOpenGateErrorHintTextID) == 0x98, "WaterLevelPuzzleBoardPlus.WaterLevelOpenGateErrorHintTextID offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, EJNGIDGBCCJ) == 0xA0, "WaterLevelPuzzleBoardPlus.EJNGIDGBCCJ offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, MOCOMNOGILD) == 0xA8, "WaterLevelPuzzleBoardPlus.MOCOMNOGILD offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, JPDDAIKJBIJ) == 0xB0, "WaterLevelPuzzleBoardPlus.JPDDAIKJBIJ offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, KEMPIOEGFPO) == 0xB8, "WaterLevelPuzzleBoardPlus.KEMPIOEGFPO offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, FBAOJMEKNLF) == 0xC0, "WaterLevelPuzzleBoardPlus.FBAOJMEKNLF offset mismatch");
static_assert(offsetof(WaterLevelPuzzleBoardPlus, NKILIBDMOMC) == 0xC8, "WaterLevelPuzzleBoardPlus.NKILIBDMOMC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
