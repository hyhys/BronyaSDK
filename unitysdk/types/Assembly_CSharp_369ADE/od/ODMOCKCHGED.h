#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ODMOCKCHGED_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC38D0)
#define ODMOCKCHGED_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEC38E0)
#define ODMOCKCHGED_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xCEC3940)
#define ODMOCKCHGED_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0xCEC3950)
#define ODMOCKCHGED_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCEC3B80)
#define ODMOCKCHGED_HGOJNFKDIMA_OFFSET UNITYSDK_OFFSET(0xCEC4270)
#define ODMOCKCHGED_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCEC43A0)
#define ODMOCKCHGED_TICK_OFFSET UNITYSDK_OFFSET(0xCEC43F0)
#define ODMOCKCHGED_ONSKIP_OFFSET UNITYSDK_OFFSET(0xCEC4520)
#define ODMOCKCHGED_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xCEC4690)

namespace offsets {
struct ODMOCKCHGED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60381u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_MPLHNHFLCNK = 0x30u;
    static constexpr ::std::size_t kField_MNBAPCPACFP = 0x38u;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC38D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCEC38E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xCEC3940u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0xCEC3950u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCEC3B80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HGOJNFKDIMA = 0xCEC4270u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCEC43A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCEC43F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xCEC4520u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xCEC4690u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODMOCKCHGED_TypeDefinitionIndex = 60381u;
#pragma pack(push, 1)
class ODMOCKCHGED : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CharacterTriggerAnimState* OFKGLJOAMLD; // 0x18
    ::RPG::Client::MockAnimator* APPGGMLEPLN; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::String* MPLHNHFLCNK; // 0x30
    ::RPG::GameCore::AdventureCharacterController* MNBAPCPACFP; // 0x38
    ::System::Int32 HFHILHOCPNL; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterTriggerAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CharacterTriggerAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterTriggerAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCEC38E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xCEC3940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0xCEC3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::GameEntity* BOLJDDJDNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCEC3B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HGOJNFKDIMA = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HGOJNFKDIMA { static constexpr ::std::uintptr_t rva = 0xCEC4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOJNFKDIMA"; using Fn = Fn_HGOJNFKDIMA; };
    ::System::Void HGOJNFKDIMA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_HGOJNFKDIMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_HGOJNFKDIMA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCEC43A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCEC43F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xCEC4520u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xCEC4690u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMOCKCHGED_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMOCKCHGED_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODMOCKCHGED) == 0x48, "ODMOCKCHGED size mismatch");
static_assert(offsetof(ODMOCKCHGED, OFKGLJOAMLD) == 0x18, "ODMOCKCHGED.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ODMOCKCHGED, APPGGMLEPLN) == 0x20, "ODMOCKCHGED.APPGGMLEPLN offset mismatch");
static_assert(offsetof(ODMOCKCHGED, DDDNLILNMKA) == 0x28, "ODMOCKCHGED.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ODMOCKCHGED, MPLHNHFLCNK) == 0x30, "ODMOCKCHGED.MPLHNHFLCNK offset mismatch");
static_assert(offsetof(ODMOCKCHGED, MNBAPCPACFP) == 0x38, "ODMOCKCHGED.MNBAPCPACFP offset mismatch");
static_assert(offsetof(ODMOCKCHGED, HFHILHOCPNL) == 0x40, "ODMOCKCHGED.HFHILHOCPNL offset mismatch");
UNITYSDK_DIAG_POP
