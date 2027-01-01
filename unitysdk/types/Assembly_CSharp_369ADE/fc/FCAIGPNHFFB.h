#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FCAIGPNHFFB_CTOR_OFFSET UNITYSDK_OFFSET(0x170E4230)
#define FCAIGPNHFFB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170E4240)
#define FCAIGPNHFFB_HDOFELJOLIE_OFFSET UNITYSDK_OFFSET(0x170E4320)
#define FCAIGPNHFFB_GOLJLHCFEDH_OFFSET UNITYSDK_OFFSET(0x170E44B0)
#define FCAIGPNHFFB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x170E4720)
#define FCAIGPNHFFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170E47A0)
#define FCAIGPNHFFB_TICK_OFFSET UNITYSDK_OFFSET(0x170E4820)

namespace offsets {
struct FCAIGPNHFFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60613u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_PCLCMGBHPIO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E4230u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170E4240u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HDOFELJOLIE = 0x170E4320u;
    static constexpr ::std::uintptr_t kRva_GOLJLHCFEDH = 0x170E44B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x170E4720u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170E47A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170E4820u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCAIGPNHFFB_TypeDefinitionIndex = 60613u;
#pragma pack(push, 1)
class FCAIGPNHFFB : public ::GELIALJDFBL {
public:
    using u_u_c = ::FCAIGPNHFFB__u_u_c;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::MonopolyShowSwitchSpeTransition* OFKGLJOAMLD; // 0x20
    ::KHPOKIKCOFO* PCLCMGBHPIO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyShowSwitchSpeTransition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MonopolyShowSwitchSpeTransition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyShowSwitchSpeTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170E4240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HDOFELJOLIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFELJOLIE { static constexpr ::std::uintptr_t rva = 0x170E4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOFELJOLIE"; using Fn = Fn_HDOFELJOLIE; };
    ::System::Void HDOFELJOLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_HDOFELJOLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_HDOFELJOLIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLJLHCFEDH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOLJLHCFEDH { static constexpr ::std::uintptr_t rva = 0x170E44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLJLHCFEDH"; using Fn = Fn_GOLJLHCFEDH; };
    ::System::Void GOLJLHCFEDH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_GOLJLHCFEDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_GOLJLHCFEDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x170E4720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170E47A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170E4820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCAIGPNHFFB) == 0x30, "FCAIGPNHFFB size mismatch");
static_assert(offsetof(FCAIGPNHFFB, DDDNLILNMKA) == 0x18, "FCAIGPNHFFB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FCAIGPNHFFB, OFKGLJOAMLD) == 0x20, "FCAIGPNHFFB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FCAIGPNHFFB, PCLCMGBHPIO) == 0x28, "FCAIGPNHFFB.PCLCMGBHPIO offset mismatch");
UNITYSDK_DIAG_POP
