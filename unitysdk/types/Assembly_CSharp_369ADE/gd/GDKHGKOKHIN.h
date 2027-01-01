#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define GDKHGKOKHIN_CTOR_OFFSET UNITYSDK_OFFSET(0x174281A0)
#define GDKHGKOKHIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174281B0)
#define GDKHGKOKHIN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174281F0)
#define GDKHGKOKHIN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174284B0)
#define GDKHGKOKHIN_TICK_OFFSET UNITYSDK_OFFSET(0x17428500)
#define GDKHGKOKHIN_LBMACDLKEDF_OFFSET UNITYSDK_OFFSET(0x17428560)

namespace offsets {
struct GDKHGKOKHIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58062u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_KMLMEHCDDMA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174281A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174281B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174281F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174284B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17428500u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LBMACDLKEDF = 0x17428560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDKHGKOKHIN_TypeDefinitionIndex = 58062u;
#pragma pack(push, 1)
class GDKHGKOKHIN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TriggerEffectOnlyForLoading* OFKGLJOAMLD; // 0x20
    ::RPG::Client::MonoEffectManager* KMLMEHCDDMA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerEffectOnlyForLoading*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerEffectOnlyForLoading* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHGKOKHIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerEffectOnlyForLoading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHGKOKHIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174281B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHGKOKHIN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHGKOKHIN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174281F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHGKOKHIN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHGKOKHIN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174284B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHGKOKHIN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHGKOKHIN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17428500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHGKOKHIN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHGKOKHIN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LBMACDLKEDF = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_LBMACDLKEDF { static constexpr ::std::uintptr_t rva = 0x17428560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMACDLKEDF"; using Fn = Fn_LBMACDLKEDF; };
    ::System::Void LBMACDLKEDF(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHGKOKHIN_LBMACDLKEDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHGKOKHIN_LBMACDLKEDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDKHGKOKHIN) == 0x30, "GDKHGKOKHIN size mismatch");
static_assert(offsetof(GDKHGKOKHIN, DDDNLILNMKA) == 0x18, "GDKHGKOKHIN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GDKHGKOKHIN, OFKGLJOAMLD) == 0x20, "GDKHGKOKHIN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GDKHGKOKHIN, KMLMEHCDDMA) == 0x28, "GDKHGKOKHIN.KMLMEHCDDMA offset mismatch");
UNITYSDK_DIAG_POP
