#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JNDOIKECILI_CTOR_OFFSET UNITYSDK_OFFSET(0xC196E90)
#define JNDOIKECILI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC196F20)
#define JNDOIKECILI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC196FF0)
#define JNDOIKECILI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC197260)
#define JNDOIKECILI_TICK_OFFSET UNITYSDK_OFFSET(0xC1972B0)
#define JNDOIKECILI_KHABMEMDHEP_OFFSET UNITYSDK_OFFSET(0xC197310)
#define JNDOIKECILI_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xC1974A0)
#define JNDOIKECILI_ONUIOPEN_B_5_0_OFFSET UNITYSDK_OFFSET(0xC1974F0)

namespace offsets {
struct JNDOIKECILI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61097u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKCCFPHPIHM = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC196E90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC196F20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC196FF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC197260u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC1972B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KHABMEMDHEP = 0xC197310u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xC1974A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnUIOpen_b_u_5_0 = 0xC1974F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDOIKECILI_TypeDefinitionIndex = 61097u;
#pragma pack(push, 1)
class JNDOIKECILI : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* BKCCFPHPIHM; // 0x18
    ::RPG::GameCore::ShowSpaceZooMainPage* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowSpaceZooMainPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC196E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowSpaceZooMainPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowSpaceZooMainPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC196F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC196FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC197260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC1972B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHABMEMDHEP = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_KHABMEMDHEP { static constexpr ::std::uintptr_t rva = 0xC197310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHABMEMDHEP"; using Fn = Fn_KHABMEMDHEP; };
    ::System::Void KHABMEMDHEP(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_KHABMEMDHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_KHABMEMDHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xC1974A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnUIOpen_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnUIOpen_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC1974F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnUIOpen>b__5_0"; using Fn = Fn_u_u_OnUIOpen_b_u_5_0; };
    ::System::Void u_u_OnUIOpen_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDOIKECILI_ONUIOPEN_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDOIKECILI_ONUIOPEN_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDOIKECILI) == 0x30, "JNDOIKECILI size mismatch");
static_assert(offsetof(JNDOIKECILI, BKCCFPHPIHM) == 0x18, "JNDOIKECILI.BKCCFPHPIHM offset mismatch");
static_assert(offsetof(JNDOIKECILI, OFKGLJOAMLD) == 0x20, "JNDOIKECILI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(JNDOIKECILI, DDDNLILNMKA) == 0x28, "JNDOIKECILI.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
