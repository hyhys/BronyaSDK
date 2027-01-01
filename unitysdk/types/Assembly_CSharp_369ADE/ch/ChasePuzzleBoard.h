#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChaseNPCInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF097A50)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF097180)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF097380)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0976A0)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF097810)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_TRIGGERRUNAWAY_OFFSET UNITYSDK_OFFSET(0xF096B80)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_GIJHLGDLDMA_OFFSET UNITYSDK_OFFSET(0xF097560)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_PDAOIJDLKEE_OFFSET UNITYSDK_OFFSET(0xF0977C0)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_POBBLJGIING_OFFSET UNITYSDK_OFFSET(0xF097490)
#define RPG_CLIENT_PROP_CHASEPUZZLEBOARD_APIPLEOCGOO_OFFSET UNITYSDK_OFFSET(0xF097940)

namespace RPG::Client::Prop {
namespace offsets {
struct ChasePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82865u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupID = 0x48u;
    static constexpr ::std::size_t kField_mainNPCInfo = 0x50u;
    static constexpr ::std::size_t kField_initAreaName = 0x60u;
    static constexpr ::std::size_t kField_initAnchor = 0x68u;
    static constexpr ::std::size_t kField_triggerRunAwayString = 0x70u;
    static constexpr ::std::size_t kField_triggerChasedString = 0x78u;
    static constexpr ::std::size_t kField_customStringKey = 0x80u;
    static constexpr ::std::size_t kField_cameraPointKeyName = 0x88u;
    static constexpr ::std::size_t kField_navigationPointKeyName = 0x90u;
    static constexpr ::std::size_t kField_faceToPointKeyName = 0x98u;
    static constexpr ::std::size_t kField_HLGBNINJPBG = 0xA0u;
    static constexpr ::std::size_t kField_JBMEABBDLEA = 0xA8u;
    static constexpr ::std::size_t kField_IHLBAMHPGFG = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF097A50u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF097180u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF097380u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0976A0u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF097810u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_TriggerRunAway = 0xF096B80u;
    static constexpr ::std::uintptr_t kRva_GIJHLGDLDMA = 0xF097560u;
    static constexpr ::std::uintptr_t kRva_PDAOIJDLKEE = 0xF0977C0u;
    static constexpr ::std::uintptr_t kRva_POBBLJGIING = 0xF097490u;
    static constexpr ::std::uintptr_t kRva_APIPLEOCGOO = 0xF097940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChasePuzzleBoard_TypeDefinitionIndex = 82865u;
#pragma pack(push, 1)
class ChasePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::UInt32 groupID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::Prop::ChaseNPCInfo mainNPCInfo; // 0x50
    ::System::String* initAreaName; // 0x60
    ::UnityEngine::Transform* initAnchor; // 0x68
    ::System::String* triggerRunAwayString; // 0x70
    ::System::String* triggerChasedString; // 0x78
    ::System::String* customStringKey; // 0x80
    ::System::String* cameraPointKeyName; // 0x88
    ::System::String* navigationPointKeyName; // 0x90
    ::System::String* faceToPointKeyName; // 0x98
    ::RPG::GameCore::GameEntity* HLGBNINJPBG; // 0xA0
    ::RPG::Client::Prop::ChasePuzzleArea* JBMEABBDLEA; // 0xA8
    ::Il2CppArray<::RPG::Client::Prop::ChasePuzzleArea*>* IHLBAMHPGFG; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF097A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF097180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF097380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0976A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF097810u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_TriggerRunAway = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerRunAway { static constexpr ::std::uintptr_t rva = 0xF096B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRunAway"; using Fn = Fn_TriggerRunAway; };
    ::System::Void TriggerRunAway(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_TRIGGERRUNAWAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_TRIGGERRUNAWAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GIJHLGDLDMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIJHLGDLDMA { static constexpr ::std::uintptr_t rva = 0xF097560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIJHLGDLDMA"; using Fn = Fn_GIJHLGDLDMA; };
    ::System::Void GIJHLGDLDMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_GIJHLGDLDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_GIJHLGDLDMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAOIJDLKEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDAOIJDLKEE { static constexpr ::std::uintptr_t rva = 0xF0977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAOIJDLKEE"; using Fn = Fn_PDAOIJDLKEE; };
    ::System::Void PDAOIJDLKEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_PDAOIJDLKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_PDAOIJDLKEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POBBLJGIING = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_POBBLJGIING { static constexpr ::std::uintptr_t rva = 0xF097490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBBLJGIING"; using Fn = Fn_POBBLJGIING; };
    ::System::Void POBBLJGIING(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_POBBLJGIING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_POBBLJGIING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APIPLEOCGOO = ::RPG::Client::Prop::ChasePuzzleArea* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_APIPLEOCGOO { static constexpr ::std::uintptr_t rva = 0xF097940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIPLEOCGOO"; using Fn = Fn_APIPLEOCGOO; };
    ::RPG::Client::Prop::ChasePuzzleArea* APIPLEOCGOO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEBOARD_APIPLEOCGOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChasePuzzleArea* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEBOARD_APIPLEOCGOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChasePuzzleBoard) == 0xB8, "ChasePuzzleBoard size mismatch");
static_assert(offsetof(ChasePuzzleBoard, groupID) == 0x48, "ChasePuzzleBoard.groupID offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, mainNPCInfo) == 0x50, "ChasePuzzleBoard.mainNPCInfo offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, initAreaName) == 0x60, "ChasePuzzleBoard.initAreaName offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, initAnchor) == 0x68, "ChasePuzzleBoard.initAnchor offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, triggerRunAwayString) == 0x70, "ChasePuzzleBoard.triggerRunAwayString offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, triggerChasedString) == 0x78, "ChasePuzzleBoard.triggerChasedString offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, customStringKey) == 0x80, "ChasePuzzleBoard.customStringKey offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, cameraPointKeyName) == 0x88, "ChasePuzzleBoard.cameraPointKeyName offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, navigationPointKeyName) == 0x90, "ChasePuzzleBoard.navigationPointKeyName offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, faceToPointKeyName) == 0x98, "ChasePuzzleBoard.faceToPointKeyName offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, HLGBNINJPBG) == 0xA0, "ChasePuzzleBoard.HLGBNINJPBG offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, JBMEABBDLEA) == 0xA8, "ChasePuzzleBoard.JBMEABBDLEA offset mismatch");
static_assert(offsetof(ChasePuzzleBoard, IHLBAMHPGFG) == 0xB0, "ChasePuzzleBoard.IHLBAMHPGFG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
