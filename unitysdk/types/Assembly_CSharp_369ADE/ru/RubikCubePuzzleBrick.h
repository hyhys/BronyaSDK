#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_CTOR_OFFSET UNITYSDK_OFFSET(0xF1BA0A0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1B9510)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_INITBRICK_OFFSET UNITYSDK_OFFSET(0xF1B9610)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_COPYFROM_OFFSET UNITYSDK_OFFSET(0xF1B9740)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_ONTRIGGERDISSOLVE_OFFSET UNITYSDK_OFFSET(0xF1B9B00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_ISTATUM_OFFSET UNITYSDK_OFFSET(0xF1B9D00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF1B9A80)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_SETSELECT_OFFSET UNITYSDK_OFFSET(0xF1B9D70)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMX_OFFSET UNITYSDK_OFFSET(0xF1B9EC0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMY_OFFSET UNITYSDK_OFFSET(0xF1B9F60)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMZ_OFFSET UNITYSDK_OFFSET(0xF1BA000)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleBrick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83496u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Status = 0x18u;
    static constexpr ::std::size_t kField_NormalRoot = 0x20u;
    static constexpr ::std::size_t kField_EmptyRoot = 0x28u;
    static constexpr ::std::size_t kField_TatumObj = 0x30u;
    static constexpr ::std::size_t kField_TatumStatus = 0x38u;
    static constexpr ::std::size_t kField_TatumUp = 0x40u;
    static constexpr ::std::size_t kField_TatumDown = 0x41u;
    static constexpr ::std::size_t kField_TatumFront = 0x42u;
    static constexpr ::std::size_t kField_TatumBack = 0x43u;
    static constexpr ::std::size_t kField_TatumLeft = 0x44u;
    static constexpr ::std::size_t kField_TatumRight = 0x45u;
    static constexpr ::std::size_t kField_TriggerDissolveCustomString = 0x48u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x50u;
    static constexpr ::std::size_t kField_FNHJKBEIKOA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1BA0A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1B9510u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitBrick = 0xF1B9610u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xF1B9740u;
    static constexpr ::std::uintptr_t kRva_OnTriggerDissolve = 0xF1B9B00u;
    static constexpr ::std::uintptr_t kRva_IsTatum = 0xF1B9D00u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF1B9A80u;
    static constexpr ::std::uintptr_t kRva_SetSelect = 0xF1B9D70u;
    static constexpr ::std::uintptr_t kRva_LogicRotateTatumX = 0xF1B9EC0u;
    static constexpr ::std::uintptr_t kRva_LogicRotateTatumY = 0xF1B9F60u;
    static constexpr ::std::uintptr_t kRva_LogicRotateTatumZ = 0xF1BA000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleBrick_TypeDefinitionIndex = 83496u;
#pragma pack(push, 1)
class RubikCubePuzzleBrick : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 Status; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GameObject* NormalRoot; // 0x20
    ::UnityEngine::GameObject* EmptyRoot; // 0x28
    ::Il2CppList<::UnityEngine::GameObject*>* TatumObj; // 0x30
    ::Il2CppArray<::System::Boolean>* TatumStatus; // 0x38
    ::System::Boolean TatumUp; // 0x40
    ::System::Boolean TatumDown; // 0x41
    ::System::Boolean TatumFront; // 0x42
    ::System::Boolean TatumBack; // 0x43
    ::System::Boolean TatumLeft; // 0x44
    ::System::Boolean TatumRight; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::String* TriggerDissolveCustomString; // 0x48
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x50
    ::RPG::Client::Prop::RubikCubePuzzleCube* FNHJKBEIKOA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1BA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1B9510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitBrick = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCube*, ::RPG::Client::Prop::RubikCubePuzzleBrickData*, const ::MethodInfo*);
    struct Hook_InitBrick { static constexpr ::std::uintptr_t rva = 0xF1B9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBrick"; using Fn = Fn_InitBrick; };
    ::System::Void InitBrick(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleCube* a2, ::RPG::Client::Prop::RubikCubePuzzleBrickData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_INITBRICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCube*, ::RPG::Client::Prop::RubikCubePuzzleBrickData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_INITBRICK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleBrickData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xF1B9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::Client::Prop::RubikCubePuzzleBrickData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleBrickData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerDissolve = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OnTriggerDissolve { static constexpr ::std::uintptr_t rva = 0xF1B9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerDissolve"; using Fn = Fn_OnTriggerDissolve; };
    ::System::Void OnTriggerDissolve(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_ONTRIGGERDISSOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_ONTRIGGERDISSOLVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTatum = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTatum { static constexpr ::std::uintptr_t rva = 0xF1B9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTatum"; using Fn = Fn_IsTatum; };
    ::System::Boolean IsTatum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_ISTATUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_ISTATUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF1B9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_REFRESHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelect { static constexpr ::std::uintptr_t rva = 0xF1B9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelect"; using Fn = Fn_SetSelect; };
    ::System::Void SetSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_SETSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_SETSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogicRotateTatumX = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogicRotateTatumX { static constexpr ::std::uintptr_t rva = 0xF1B9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicRotateTatumX"; using Fn = Fn_LogicRotateTatumX; };
    ::System::Void LogicRotateTatumX(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogicRotateTatumY = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogicRotateTatumY { static constexpr ::std::uintptr_t rva = 0xF1B9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicRotateTatumY"; using Fn = Fn_LogicRotateTatumY; };
    ::System::Void LogicRotateTatumY(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogicRotateTatumZ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogicRotateTatumZ { static constexpr ::std::uintptr_t rva = 0xF1BA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicRotateTatumZ"; using Fn = Fn_LogicRotateTatumZ; };
    ::System::Void LogicRotateTatumZ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICK_LOGICROTATETATUMZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleBrick) == 0x60, "RubikCubePuzzleBrick size mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, Status) == 0x18, "RubikCubePuzzleBrick.Status offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, NormalRoot) == 0x20, "RubikCubePuzzleBrick.NormalRoot offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, EmptyRoot) == 0x28, "RubikCubePuzzleBrick.EmptyRoot offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumObj) == 0x30, "RubikCubePuzzleBrick.TatumObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumStatus) == 0x38, "RubikCubePuzzleBrick.TatumStatus offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumUp) == 0x40, "RubikCubePuzzleBrick.TatumUp offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumDown) == 0x41, "RubikCubePuzzleBrick.TatumDown offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumFront) == 0x42, "RubikCubePuzzleBrick.TatumFront offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumBack) == 0x43, "RubikCubePuzzleBrick.TatumBack offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumLeft) == 0x44, "RubikCubePuzzleBrick.TatumLeft offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TatumRight) == 0x45, "RubikCubePuzzleBrick.TatumRight offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, TriggerDissolveCustomString) == 0x48, "RubikCubePuzzleBrick.TriggerDissolveCustomString offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, CFKHNPGEAJA) == 0x50, "RubikCubePuzzleBrick.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrick, FNHJKBEIKOA) == 0x58, "RubikCubePuzzleBrick.FNHJKBEIKOA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
