#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ODKMIIMEEPG_CTOR_OFFSET UNITYSDK_OFFSET(0xCEBD1B0)
#define ODKMIIMEEPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEBD1E0)
#define ODKMIIMEEPG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCEBD220)
#define ODKMIIMEEPG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCEBD330)
#define ODKMIIMEEPG_TICK_OFFSET UNITYSDK_OFFSET(0xCEBD400)
#define ODKMIIMEEPG_OGFFKNGOIFL_OFFSET UNITYSDK_OFFSET(0xCEBD460)

namespace offsets {
struct ODKMIIMEEPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61286u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IFDOLFKAOLA = 0x28u;
    static constexpr ::std::size_t kField_CFKLLAOPMOG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEBD1B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCEBD1E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCEBD220u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCEBD330u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCEBD400u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OGFFKNGOIFL = 0xCEBD460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODKMIIMEEPG_TypeDefinitionIndex = 61286u;
#pragma pack(push, 1)
class ODKMIIMEEPG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitConditionString* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::String* IFDOLFKAOLA; // 0x28
    ::System::UInt32 CFKLLAOPMOG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitConditionString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEBD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitConditionString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKMIIMEEPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitConditionString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKMIIMEEPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCEBD1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKMIIMEEPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKMIIMEEPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCEBD220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKMIIMEEPG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKMIIMEEPG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCEBD330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKMIIMEEPG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKMIIMEEPG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCEBD400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKMIIMEEPG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKMIIMEEPG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OGFFKNGOIFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OGFFKNGOIFL { static constexpr ::std::uintptr_t rva = 0xCEBD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFFKNGOIFL"; using Fn = Fn_OGFFKNGOIFL; };
    ::System::Void OGFFKNGOIFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKMIIMEEPG_OGFFKNGOIFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKMIIMEEPG_OGFFKNGOIFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODKMIIMEEPG) == 0x38, "ODKMIIMEEPG size mismatch");
static_assert(offsetof(ODKMIIMEEPG, OFKGLJOAMLD) == 0x18, "ODKMIIMEEPG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ODKMIIMEEPG, DDDNLILNMKA) == 0x20, "ODKMIIMEEPG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ODKMIIMEEPG, IFDOLFKAOLA) == 0x28, "ODKMIIMEEPG.IFDOLFKAOLA offset mismatch");
static_assert(offsetof(ODKMIIMEEPG, CFKLLAOPMOG) == 0x30, "ODKMIIMEEPG.CFKLLAOPMOG offset mismatch");
UNITYSDK_DIAG_POP
