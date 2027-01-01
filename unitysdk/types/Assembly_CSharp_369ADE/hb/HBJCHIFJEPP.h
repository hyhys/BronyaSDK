#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HBJCHIFJEPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1766DD40)
#define HBJCHIFJEPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1766E0E0)
#define HBJCHIFJEPP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1766E1C0)
#define HBJCHIFJEPP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1766E2A0)
#define HBJCHIFJEPP_TICK_OFFSET UNITYSDK_OFFSET(0x1766E380)

namespace offsets {
struct HBJCHIFJEPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54703u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_HDMEPPFFIDK = 0x20u;
    static constexpr ::std::size_t kField_LHJBPEBMKDN = 0x28u;
    static constexpr ::std::size_t kField_PJLGDHFHFLO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1766DD40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1766E0E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1766E1C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1766E2A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1766E380u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBJCHIFJEPP_TypeDefinitionIndex = 54703u;
#pragma pack(push, 1)
class HBJCHIFJEPP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AdvRunStateTree* OFKGLJOAMLD; // 0x18
    ::BBOFEHOPCEC* HDMEPPFFIDK; // 0x20
    ::GELIALJDFBL* LHJBPEBMKDN; // 0x28
    ::BACCOPOCMPC* PJLGDHFHFLO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvRunStateTree*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1766DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvRunStateTree* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJCHIFJEPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvRunStateTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJCHIFJEPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1766E0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJCHIFJEPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJCHIFJEPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1766E1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJCHIFJEPP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJCHIFJEPP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1766E2A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJCHIFJEPP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJCHIFJEPP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1766E380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJCHIFJEPP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJCHIFJEPP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBJCHIFJEPP) == 0x38, "HBJCHIFJEPP size mismatch");
static_assert(offsetof(HBJCHIFJEPP, OFKGLJOAMLD) == 0x18, "HBJCHIFJEPP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HBJCHIFJEPP, HDMEPPFFIDK) == 0x20, "HBJCHIFJEPP.HDMEPPFFIDK offset mismatch");
static_assert(offsetof(HBJCHIFJEPP, LHJBPEBMKDN) == 0x28, "HBJCHIFJEPP.LHJBPEBMKDN offset mismatch");
static_assert(offsetof(HBJCHIFJEPP, PJLGDHFHFLO) == 0x30, "HBJCHIFJEPP.PJLGDHFHFLO offset mismatch");
UNITYSDK_DIAG_POP
