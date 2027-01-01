#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GDPOHCCPMGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1744CB60)
#define GDPOHCCPMGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1744CB70)
#define GDPOHCCPMGN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1744CBD0)
#define GDPOHCCPMGN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1744CC50)
#define GDPOHCCPMGN_TICK_OFFSET UNITYSDK_OFFSET(0x1744CCA0)

namespace offsets {
struct GDPOHCCPMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60451u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_FPKJLMMPIFL = 0x20u;
    static constexpr ::std::size_t kField_KPDELFCJIIA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_IJDHPCEMBHG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1744CB60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1744CB70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1744CBD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1744CC50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1744CCA0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDPOHCCPMGN_TypeDefinitionIndex = 60451u;
#pragma pack(push, 1)
class GDPOHCCPMGN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KDJNAAOFMMJ* FPKJLMMPIFL; // 0x20
    ::KDJNAAOFMMJ* KPDELFCJIIA; // 0x28
    ::RPG::GameCore::DialogueEventSwitch* OFKGLJOAMLD; // 0x30
    ::KDJNAAOFMMJ* IJDHPCEMBHG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DialogueEventSwitch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1744CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DialogueEventSwitch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPOHCCPMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DialogueEventSwitch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPOHCCPMGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1744CB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPOHCCPMGN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPOHCCPMGN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1744CBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPOHCCPMGN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPOHCCPMGN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1744CC50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPOHCCPMGN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPOHCCPMGN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1744CCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPOHCCPMGN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPOHCCPMGN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDPOHCCPMGN) == 0x40, "GDPOHCCPMGN size mismatch");
static_assert(offsetof(GDPOHCCPMGN, DDDNLILNMKA) == 0x18, "GDPOHCCPMGN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GDPOHCCPMGN, FPKJLMMPIFL) == 0x20, "GDPOHCCPMGN.FPKJLMMPIFL offset mismatch");
static_assert(offsetof(GDPOHCCPMGN, KPDELFCJIIA) == 0x28, "GDPOHCCPMGN.KPDELFCJIIA offset mismatch");
static_assert(offsetof(GDPOHCCPMGN, OFKGLJOAMLD) == 0x30, "GDPOHCCPMGN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GDPOHCCPMGN, IJDHPCEMBHG) == 0x38, "GDPOHCCPMGN.IJDHPCEMBHG offset mismatch");
UNITYSDK_DIAG_POP
