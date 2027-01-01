#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PCAGOJKGEOI_CTOR_OFFSET UNITYSDK_OFFSET(0xD10D650)
#define PCAGOJKGEOI_TICK_OFFSET UNITYSDK_OFFSET(0xD10D660)
#define PCAGOJKGEOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD10D6C0)
#define PCAGOJKGEOI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD10D710)
#define PCAGOJKGEOI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD10D890)
#define PCAGOJKGEOI_ODOANILDLFC_OFFSET UNITYSDK_OFFSET(0xD10D770)

namespace offsets {
struct PCAGOJKGEOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55528u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_IBCIAIIMPFM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD10D650u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD10D660u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD10D6C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD10D710u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD10D890u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_ODOANILDLFC = 0xD10D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCAGOJKGEOI_TypeDefinitionIndex = 55528u;
#pragma pack(push, 1)
class PCAGOJKGEOI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetFuncBtn* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::NotifyOverrideFuncBtnParam* IBCIAIIMPFM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetFuncBtn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD10D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetFuncBtn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAGOJKGEOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetFuncBtn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAGOJKGEOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD10D660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAGOJKGEOI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAGOJKGEOI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD10D6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAGOJKGEOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAGOJKGEOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD10D710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAGOJKGEOI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAGOJKGEOI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD10D890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAGOJKGEOI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAGOJKGEOI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ODOANILDLFC = ::RPG::GameCore::NotifyOverrideFuncBtnParam* (*)(void*, const ::MethodInfo*);
    struct Hook_ODOANILDLFC { static constexpr ::std::uintptr_t rva = 0xD10D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODOANILDLFC"; using Fn = Fn_ODOANILDLFC; };
    ::RPG::GameCore::NotifyOverrideFuncBtnParam* ODOANILDLFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAGOJKGEOI_ODOANILDLFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NotifyOverrideFuncBtnParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAGOJKGEOI_ODOANILDLFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCAGOJKGEOI) == 0x30, "PCAGOJKGEOI size mismatch");
static_assert(offsetof(PCAGOJKGEOI, DDDNLILNMKA) == 0x18, "PCAGOJKGEOI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PCAGOJKGEOI, OFKGLJOAMLD) == 0x20, "PCAGOJKGEOI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PCAGOJKGEOI, IBCIAIIMPFM) == 0x28, "PCAGOJKGEOI.IBCIAIIMPFM offset mismatch");
UNITYSDK_DIAG_POP
