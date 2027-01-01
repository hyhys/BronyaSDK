#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PadType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF175410)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_INITSTATE_OFFSET UNITYSDK_OFFSET(0xF1755E0)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLEENTER_OFFSET UNITYSDK_OFFSET(0xF174C60)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLESUCCEED_OFFSET UNITYSDK_OFFSET(0xF175740)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLERESET_OFFSET UNITYSDK_OFFSET(0xF1758E0)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF175A40)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_DEACTIVATEINDELAY_OFFSET UNITYSDK_OFFSET(0xF1749E0)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_TRIGGERSOUND_OFFSET UNITYSDK_OFFSET(0xF175B30)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_MEAANIPCJEK_OFFSET UNITYSDK_OFFSET(0xF175AB0)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_GET_HASSTEPPED_OFFSET UNITYSDK_OFFSET(0xF175D40)
#define RPG_CLIENT_PROP_PADSPUZZLEPADBASE_SET_HASSTEPPED_OFFSET UNITYSDK_OFFSET(0xF175D50)

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzlePadBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83397u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameObjectToHide = 0x18u;
    static constexpr ::std::size_t kField__hasStepped_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_board = 0x28u;
    static constexpr ::std::size_t kField_type = 0x30u;
    static constexpr ::std::size_t kField_NAHOHKAHBPK = 0x38u;
    static constexpr ::std::size_t kField_CEGKGKOKFOI = 0x40u;
    static constexpr ::std::size_t kField_OJCNPCJCJMA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF175410u;
    static constexpr ::std::uintptr_t kRva_InitState = 0xF1755E0u;
    static constexpr int kSlot_InitState = 4;
    static constexpr ::std::uintptr_t kRva_PuzzleEnter = 0xF174C60u;
    static constexpr int kSlot_PuzzleEnter = 5;
    static constexpr ::std::uintptr_t kRva_PuzzleSucceed = 0xF175740u;
    static constexpr int kSlot_PuzzleSucceed = 6;
    static constexpr ::std::uintptr_t kRva_PuzzleReset = 0xF1758E0u;
    static constexpr int kSlot_PuzzleReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF175A40u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_DeactivateInDelay = 0xF1749E0u;
    static constexpr int kSlot_DeactivateInDelay = 9;
    static constexpr ::std::uintptr_t kRva_TriggerSound = 0xF175B30u;
    static constexpr ::std::uintptr_t kRva_MEAANIPCJEK = 0xF175AB0u;
    static constexpr ::std::uintptr_t kRva_get_hasStepped = 0xF175D40u;
    static constexpr ::std::uintptr_t kRva_set_hasStepped = 0xF175D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PadsPuzzlePadBase_TypeDefinitionIndex = 83397u;
#pragma pack(push, 1)
class PadsPuzzlePadBase : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_DeactivateInDelay_d_u_7 = ::RPG::Client::Prop::PadsPuzzlePadBase__u_u_DeactivateInDelay_d_u_7;
    ::UnityEngine::GameObject* gameObjectToHide; // 0x18
    ::System::Boolean _hasStepped_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::Prop::PadsPuzzleBoard* board; // 0x28
    ::RPG::Client::Prop::PadType type; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Animator* NAHOHKAHBPK; // 0x38
    ::UnityEngine::Material* CEGKGKOKFOI; // 0x40
    ::UnityEngine::Coroutine* OJCNPCJCJMA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF175410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitState { static constexpr ::std::uintptr_t rva = 0xF1755E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitState"; using Fn = Fn_InitState; };
    ::System::Void InitState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_INITSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PuzzleEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleEnter { static constexpr ::std::uintptr_t rva = 0xF174C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PuzzleEnter"; using Fn = Fn_PuzzleEnter; };
    ::System::Void PuzzleEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PuzzleSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleSucceed { static constexpr ::std::uintptr_t rva = 0xF175740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PuzzleSucceed"; using Fn = Fn_PuzzleSucceed; };
    ::System::Void PuzzleSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLESUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLESUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PuzzleReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleReset { static constexpr ::std::uintptr_t rva = 0xF1758E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PuzzleReset"; using Fn = Fn_PuzzleReset; };
    ::System::Void PuzzleReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_PUZZLERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF175A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DeactivateInDelay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateInDelay { static constexpr ::std::uintptr_t rva = 0xF1749E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DeactivateInDelay"; using Fn = Fn_DeactivateInDelay; };
    ::System::Void DeactivateInDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_DEACTIVATEINDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_DEACTIVATEINDELAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DeactivateInDelay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TriggerSound = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_TriggerSound { static constexpr ::std::uintptr_t rva = 0xF175B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSound"; using Fn = Fn_TriggerSound; };
    ::System::Void TriggerSound(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_TRIGGERSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_TRIGGERSOUND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEAANIPCJEK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_MEAANIPCJEK { static constexpr ::std::uintptr_t rva = 0xF175AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEAANIPCJEK"; using Fn = Fn_MEAANIPCJEK; };
    ::System::Collections::IEnumerator* MEAANIPCJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_MEAANIPCJEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_MEAANIPCJEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasStepped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasStepped { static constexpr ::std::uintptr_t rva = 0xF175D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasStepped"; using Fn = Fn_get_hasStepped; };
    ::System::Boolean get_hasStepped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_GET_HASSTEPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_GET_HASSTEPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasStepped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasStepped { static constexpr ::std::uintptr_t rva = 0xF175D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasStepped"; using Fn = Fn_set_hasStepped; };
    ::System::Void set_hasStepped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEPADBASE_SET_HASSTEPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEPADBASE_SET_HASSTEPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PadsPuzzlePadBase) == 0x50, "PadsPuzzlePadBase size mismatch");
static_assert(offsetof(PadsPuzzlePadBase, gameObjectToHide) == 0x18, "PadsPuzzlePadBase.gameObjectToHide offset mismatch");
static_assert(offsetof(PadsPuzzlePadBase, _hasStepped_k_u_BackingField) == 0x20, "PadsPuzzlePadBase._hasStepped_k_u_BackingField offset mismatch");
static_assert(offsetof(PadsPuzzlePadBase, board) == 0x28, "PadsPuzzlePadBase.board offset mismatch");
static_assert(offsetof(PadsPuzzlePadBase, type) == 0x30, "PadsPuzzlePadBase.type offset mismatch");
static_assert(offsetof(PadsPuzzlePadBase, NAHOHKAHBPK) == 0x38, "PadsPuzzlePadBase.NAHOHKAHBPK offset mismatch");
static_assert(offsetof(PadsPuzzlePadBase, CEGKGKOKFOI) == 0x40, "PadsPuzzlePadBase.CEGKGKOKFOI offset mismatch");
static_assert(offsetof(PadsPuzzlePadBase, OJCNPCJCJMA) == 0x48, "PadsPuzzlePadBase.OJCNPCJCJMA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
