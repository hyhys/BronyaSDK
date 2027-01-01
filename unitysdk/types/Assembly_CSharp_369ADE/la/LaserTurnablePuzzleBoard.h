#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF12EBF0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF12D030)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF12E240)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF12E280)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0xF12E2C0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_REFRESHLASERSTATUS_OFFSET UNITYSDK_OFFSET(0xF12E0E0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_GOBACKINIT_OFFSET UNITYSDK_OFFSET(0xF12E610)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_ROTATERING_OFFSET UNITYSDK_OFFSET(0xF12E870)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF12EBA0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF12EBE0)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83305u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitLaserDegree = 0x48u;
    static constexpr ::std::size_t kField_OutterRing = 0x50u;
    static constexpr ::std::size_t kField_PuzzleFinishTriggerCustomString = 0x58u;
    static constexpr ::std::size_t kField_ClockWait = 0x60u;
    static constexpr ::std::size_t kField_Rings = 0x68u;
    static constexpr ::std::size_t kField_Switchs = 0x70u;
    static constexpr ::std::size_t kField_KDDCFJMGFIA = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF12EBF0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF12D030u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF12E240u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF12E280u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0xF12E2C0u;
    static constexpr ::std::uintptr_t kRva_RefreshLaserStatus = 0xF12E0E0u;
    static constexpr ::std::uintptr_t kRva_GoBackInit = 0xF12E610u;
    static constexpr ::std::uintptr_t kRva_RotateRing = 0xF12E870u;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF12EBA0u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF12EBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleBoard_TypeDefinitionIndex = 83305u;
#pragma pack(push, 1)
class LaserTurnablePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppList<::System::Int32>* InitLaserDegree; // 0x48
    ::RPG::Client::Prop::LaserTurnablePuzzleRing* OutterRing; // 0x50
    ::System::String* PuzzleFinishTriggerCustomString; // 0x58
    ::System::Single ClockWait; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppList<::RPG::Client::Prop::LaserTurnablePuzzleRing*>* Rings; // 0x68
    ::Il2CppList<::RPG::Client::Prop::LaserTurnablePuzzleSwitch*>* Switchs; // 0x70
    ::System::Boolean KDDCFJMGFIA; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF12EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF12D030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF12E240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF12E280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0xF12E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshLaserStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLaserStatus { static constexpr ::std::uintptr_t rva = 0xF12E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLaserStatus"; using Fn = Fn_RefreshLaserStatus; };
    ::System::Void RefreshLaserStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_REFRESHLASERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_REFRESHLASERSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GoBackInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBackInit { static constexpr ::std::uintptr_t rva = 0xF12E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBackInit"; using Fn = Fn_GoBackInit; };
    ::System::Void GoBackInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_GOBACKINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_GOBACKINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateRing = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RotateRing { static constexpr ::std::uintptr_t rva = 0xF12E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateRing"; using Fn = Fn_RotateRing; };
    ::System::Void RotateRing(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_ROTATERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_ROTATERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF12EBA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF12EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleBoard) == 0x80, "LaserTurnablePuzzleBoard size mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, InitLaserDegree) == 0x48, "LaserTurnablePuzzleBoard.InitLaserDegree offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, OutterRing) == 0x50, "LaserTurnablePuzzleBoard.OutterRing offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, PuzzleFinishTriggerCustomString) == 0x58, "LaserTurnablePuzzleBoard.PuzzleFinishTriggerCustomString offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, ClockWait) == 0x60, "LaserTurnablePuzzleBoard.ClockWait offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, Rings) == 0x68, "LaserTurnablePuzzleBoard.Rings offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, Switchs) == 0x70, "LaserTurnablePuzzleBoard.Switchs offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleBoard, KDDCFJMGFIA) == 0x78, "LaserTurnablePuzzleBoard.KDDCFJMGFIA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
