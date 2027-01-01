#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KMNNNBIDOMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4BCDB0)
#define KMNNNBIDOMD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC4BCDC0)
#define KMNNNBIDOMD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4BCE10)
#define KMNNNBIDOMD_TICK_OFFSET UNITYSDK_OFFSET(0xC4BD530)
#define KMNNNBIDOMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4BD590)
#define KMNNNBIDOMD_GLHDJGCLCMG_OFFSET UNITYSDK_OFFSET(0xC4BD5D0)

namespace offsets {
struct KMNNNBIDOMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60300u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4BCDB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC4BCDC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4BCE10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC4BD530u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4BD590u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GLHDJGCLCMG = 0xC4BD5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMNNNBIDOMD_TypeDefinitionIndex = 60300u;
#pragma pack(push, 1)
class KMNNNBIDOMD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::AetherDivideTriggerAttackSimplified* EJJEEJENLDA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AetherDivideTriggerAttackSimplified*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4BCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AetherDivideTriggerAttackSimplified* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNNNBIDOMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AetherDivideTriggerAttackSimplified*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNNNBIDOMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC4BCDC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNNNBIDOMD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNNNBIDOMD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4BCE10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNNNBIDOMD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNNNBIDOMD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC4BD530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNNNBIDOMD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNNNBIDOMD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4BD590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNNNBIDOMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNNNBIDOMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLHDJGCLCMG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_GLHDJGCLCMG { static constexpr ::std::uintptr_t rva = 0xC4BD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHDJGCLCMG"; using Fn = Fn_GLHDJGCLCMG; };
    ::System::Void GLHDJGCLCMG(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNNNBIDOMD_GLHDJGCLCMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNNNBIDOMD_GLHDJGCLCMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMNNNBIDOMD) == 0x28, "KMNNNBIDOMD size mismatch");
static_assert(offsetof(KMNNNBIDOMD, EEFMDEHLLFI) == 0x18, "KMNNNBIDOMD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KMNNNBIDOMD, EJJEEJENLDA) == 0x20, "KMNNNBIDOMD.EJJEEJENLDA offset mismatch");
UNITYSDK_DIAG_POP
