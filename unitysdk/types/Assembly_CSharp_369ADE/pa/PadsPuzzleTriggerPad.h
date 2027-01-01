#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PadsPuzzlePadBase.h"

#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1752A0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_INITSTATE_OFFSET UNITYSDK_OFFSET(0xF1748B0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_TRIGGERPAD_OFFSET UNITYSDK_OFFSET(0xF173DC0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_PUZZLERESET_OFFSET UNITYSDK_OFFSET(0xF175020)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_PUZZLESUCCEED_OFFSET UNITYSDK_OFFSET(0xF174EB0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF176EE0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_IOODJPNJODE_OFFSET UNITYSDK_OFFSET(0xF1769F0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MGGPABPMCEN_OFFSET UNITYSDK_OFFSET(0xF1751C0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MOONMEJMNKI_OFFSET UNITYSDK_OFFSET(0xF176F80)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MPMEAPDGONI_OFFSET UNITYSDK_OFFSET(0xF176400)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_AMEKECLOMMM_OFFSET UNITYSDK_OFFSET(0xF176E80)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xF177000)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0xF177070)

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzleTriggerPad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83399u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_groupCollider = 0x58u;
    static constexpr ::std::size_t kField_fadeOutEffect = 0x60u;
    static constexpr ::std::size_t kField_GAEABIAMIMD = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1752A0u;
    static constexpr ::std::uintptr_t kRva_InitState = 0xF1748B0u;
    static constexpr int kSlot_InitState = 4;
    static constexpr ::std::uintptr_t kRva_TriggerPad = 0xF173DC0u;
    static constexpr ::std::uintptr_t kRva_PuzzleReset = 0xF175020u;
    static constexpr int kSlot_PuzzleReset = 7;
    static constexpr ::std::uintptr_t kRva_PuzzleSucceed = 0xF174EB0u;
    static constexpr int kSlot_PuzzleSucceed = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF176EE0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_IOODJPNJODE = 0xF1769F0u;
    static constexpr int kSlot_IOODJPNJODE = 10;
    static constexpr ::std::uintptr_t kRva_MGGPABPMCEN = 0xF1751C0u;
    static constexpr int kSlot_MGGPABPMCEN = 11;
    static constexpr ::std::uintptr_t kRva_MOONMEJMNKI = 0xF176F80u;
    static constexpr int kSlot_MOONMEJMNKI = 12;
    static constexpr ::std::uintptr_t kRva_MPMEAPDGONI = 0xF176400u;
    static constexpr int kSlot_MPMEAPDGONI = 13;
    static constexpr ::std::uintptr_t kRva_AMEKECLOMMM = 0xF176E80u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xF177000u;
    static constexpr ::std::uintptr_t kRva_NKNNIDKJKOJ = 0xF177070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PadsPuzzleTriggerPad_TypeDefinitionIndex = 83399u;
#pragma pack(push, 1)
class PadsPuzzleTriggerPad : public ::RPG::Client::Prop::PadsPuzzlePadBase {
public:
    ::System::Int32 ID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Collider* groupCollider; // 0x58
    ::UnityEngine::GameObject* fadeOutEffect; // 0x60
    ::UnityEngine::GameObject* GAEABIAMIMD; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1752A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitState { static constexpr ::std::uintptr_t rva = 0xF1748B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitState"; using Fn = Fn_InitState; };
    ::System::Void InitState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_INITSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerPad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerPad { static constexpr ::std::uintptr_t rva = 0xF173DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerPad"; using Fn = Fn_TriggerPad; };
    ::System::Void TriggerPad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_TRIGGERPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_TRIGGERPAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PuzzleReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleReset { static constexpr ::std::uintptr_t rva = 0xF175020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PuzzleReset"; using Fn = Fn_PuzzleReset; };
    ::System::Void PuzzleReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_PUZZLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_PUZZLERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PuzzleSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleSucceed { static constexpr ::std::uintptr_t rva = 0xF174EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PuzzleSucceed"; using Fn = Fn_PuzzleSucceed; };
    ::System::Void PuzzleSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_PUZZLESUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_PUZZLESUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF176EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IOODJPNJODE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOODJPNJODE { static constexpr ::std::uintptr_t rva = 0xF1769F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IOODJPNJODE"; using Fn = Fn_IOODJPNJODE; };
    ::System::Void IOODJPNJODE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_IOODJPNJODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_IOODJPNJODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOODJPNJODE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MGGPABPMCEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGGPABPMCEN { static constexpr ::std::uintptr_t rva = 0xF1751C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MGGPABPMCEN"; using Fn = Fn_MGGPABPMCEN; };
    ::System::Void MGGPABPMCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MGGPABPMCEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MGGPABPMCEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGGPABPMCEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MOONMEJMNKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOONMEJMNKI { static constexpr ::std::uintptr_t rva = 0xF176F80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MOONMEJMNKI"; using Fn = Fn_MOONMEJMNKI; };
    ::System::Void MOONMEJMNKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MOONMEJMNKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MOONMEJMNKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOONMEJMNKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MPMEAPDGONI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPMEAPDGONI { static constexpr ::std::uintptr_t rva = 0xF176400u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MPMEAPDGONI"; using Fn = Fn_MPMEAPDGONI; };
    ::System::Void MPMEAPDGONI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MPMEAPDGONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_MPMEAPDGONI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPMEAPDGONI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AMEKECLOMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMEKECLOMMM { static constexpr ::std::uintptr_t rva = 0xF176E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEKECLOMMM"; using Fn = Fn_AMEKECLOMMM; };
    ::System::Void AMEKECLOMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_AMEKECLOMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_AMEKECLOMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xF177000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKNNIDKJKOJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NKNNIDKJKOJ { static constexpr ::std::uintptr_t rva = 0xF177070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKNNIDKJKOJ"; using Fn = Fn_NKNNIDKJKOJ; };
    ::System::Void NKNNIDKJKOJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_NKNNIDKJKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGERPAD_NKNNIDKJKOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PadsPuzzleTriggerPad) == 0x70, "PadsPuzzleTriggerPad size mismatch");
static_assert(offsetof(PadsPuzzleTriggerPad, ID) == 0x50, "PadsPuzzleTriggerPad.ID offset mismatch");
static_assert(offsetof(PadsPuzzleTriggerPad, groupCollider) == 0x58, "PadsPuzzleTriggerPad.groupCollider offset mismatch");
static_assert(offsetof(PadsPuzzleTriggerPad, fadeOutEffect) == 0x60, "PadsPuzzleTriggerPad.fadeOutEffect offset mismatch");
static_assert(offsetof(PadsPuzzleTriggerPad, GAEABIAMIMD) == 0x68, "PadsPuzzleTriggerPad.GAEABIAMIMD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
