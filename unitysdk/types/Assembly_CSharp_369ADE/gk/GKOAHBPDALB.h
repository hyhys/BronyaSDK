#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GKOAHBPDALB_CTOR_OFFSET UNITYSDK_OFFSET(0x17544120)
#define GKOAHBPDALB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17544130)
#define GKOAHBPDALB_TICK_OFFSET UNITYSDK_OFFSET(0x17544530)
#define GKOAHBPDALB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17544590)
#define GKOAHBPDALB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17544640)
#define GKOAHBPDALB_NMKPHIGANPC_OFFSET UNITYSDK_OFFSET(0x175447E0)
#define GKOAHBPDALB_KJDJLAKBPIL_OFFSET UNITYSDK_OFFSET(0x17544180)
#define GKOAHBPDALB_JMGAIEIDGGH_OFFSET UNITYSDK_OFFSET(0x17544A60)
#define GKOAHBPDALB_DOCDACGJEDE_OFFSET UNITYSDK_OFFSET(0x17544870)

namespace offsets {
struct GKOAHBPDALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61173u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17544120u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17544130u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17544530u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17544590u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17544640u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NMKPHIGANPC = 0x175447E0u;
    static constexpr ::std::uintptr_t kRva_KJDJLAKBPIL = 0x17544180u;
    static constexpr ::std::uintptr_t kRva_JMGAIEIDGGH = 0x17544A60u;
    static constexpr ::std::uintptr_t kRva_DOCDACGJEDE = 0x17544870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKOAHBPDALB_TypeDefinitionIndex = 61173u;
#pragma pack(push, 1)
class GKOAHBPDALB : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* CPIIOIPAAKK; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::TriggerAndWaitMonopolyEvent* OFKGLJOAMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAndWaitMonopolyEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17544120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAndWaitMonopolyEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAndWaitMonopolyEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17544130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17544530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17544590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17544640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NMKPHIGANPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMKPHIGANPC { static constexpr ::std::uintptr_t rva = 0x175447E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKPHIGANPC"; using Fn = Fn_NMKPHIGANPC; };
    ::System::Void NMKPHIGANPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_NMKPHIGANPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_NMKPHIGANPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJDJLAKBPIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJDJLAKBPIL { static constexpr ::std::uintptr_t rva = 0x17544180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJDJLAKBPIL"; using Fn = Fn_KJDJLAKBPIL; };
    ::System::Void KJDJLAKBPIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_KJDJLAKBPIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_KJDJLAKBPIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMGAIEIDGGH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMGAIEIDGGH { static constexpr ::std::uintptr_t rva = 0x17544A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGAIEIDGGH"; using Fn = Fn_JMGAIEIDGGH; };
    ::System::Void JMGAIEIDGGH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_JMGAIEIDGGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_JMGAIEIDGGH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOCDACGJEDE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOCDACGJEDE { static constexpr ::std::uintptr_t rva = 0x17544870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCDACGJEDE"; using Fn = Fn_DOCDACGJEDE; };
    ::System::Void DOCDACGJEDE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOAHBPDALB_DOCDACGJEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOAHBPDALB_DOCDACGJEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKOAHBPDALB) == 0x30, "GKOAHBPDALB size mismatch");
static_assert(offsetof(GKOAHBPDALB, CPIIOIPAAKK) == 0x18, "GKOAHBPDALB.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GKOAHBPDALB, DDDNLILNMKA) == 0x20, "GKOAHBPDALB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GKOAHBPDALB, OFKGLJOAMLD) == 0x28, "GKOAHBPDALB.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
