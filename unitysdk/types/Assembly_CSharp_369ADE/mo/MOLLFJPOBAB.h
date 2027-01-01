#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MOLLFJPOBAB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8E5F0)
#define MOLLFJPOBAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA8E6D0)
#define MOLLFJPOBAB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA8E7C0)
#define MOLLFJPOBAB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA8EA30)
#define MOLLFJPOBAB_TICK_OFFSET UNITYSDK_OFFSET(0xCA8EA80)
#define MOLLFJPOBAB_MGNDCENGDFO_OFFSET UNITYSDK_OFFSET(0xCA8EAE0)
#define MOLLFJPOBAB_NEFJEODEMPP_OFFSET UNITYSDK_OFFSET(0xCA8EB80)

namespace offsets {
struct MOLLFJPOBAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60590u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_NNFJKIPMAAI = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA8E5F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA8E6D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA8E7C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA8EA30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA8EA80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MGNDCENGDFO = 0xCA8EAE0u;
    static constexpr ::std::uintptr_t kRva_NEFJEODEMPP = 0xCA8EB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOLLFJPOBAB_TypeDefinitionIndex = 60590u;
#pragma pack(push, 1)
class MOLLFJPOBAB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LockBattleOperation* OFKGLJOAMLD; // 0x18
    ::KDJNAAOFMMJ* NNFJKIPMAAI; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LockBattleOperation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA8E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LockBattleOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LockBattleOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA8E6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA8E7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA8EA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA8EA80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MGNDCENGDFO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGNDCENGDFO { static constexpr ::std::uintptr_t rva = 0xCA8EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNDCENGDFO"; using Fn = Fn_MGNDCENGDFO; };
    ::System::Void MGNDCENGDFO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_MGNDCENGDFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_MGNDCENGDFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEFJEODEMPP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEFJEODEMPP { static constexpr ::std::uintptr_t rva = 0xCA8EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFJEODEMPP"; using Fn = Fn_NEFJEODEMPP; };
    ::System::Void NEFJEODEMPP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLLFJPOBAB_NEFJEODEMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLLFJPOBAB_NEFJEODEMPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOLLFJPOBAB) == 0x30, "MOLLFJPOBAB size mismatch");
static_assert(offsetof(MOLLFJPOBAB, OFKGLJOAMLD) == 0x18, "MOLLFJPOBAB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MOLLFJPOBAB, NNFJKIPMAAI) == 0x20, "MOLLFJPOBAB.NNFJKIPMAAI offset mismatch");
static_assert(offsetof(MOLLFJPOBAB, DDDNLILNMKA) == 0x28, "MOLLFJPOBAB.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
