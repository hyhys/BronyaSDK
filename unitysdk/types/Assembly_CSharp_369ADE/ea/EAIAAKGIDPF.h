#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EAIAAKGIDPF_CTOR_OFFSET UNITYSDK_OFFSET(0x14B07920)
#define EAIAAKGIDPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B07930)
#define EAIAAKGIDPF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x14B07970)
#define EAIAAKGIDPF_TICK_OFFSET UNITYSDK_OFFSET(0x14B07D90)
#define EAIAAKGIDPF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x14B07DF0)
#define EAIAAKGIDPF_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0x14B07E40)

namespace offsets {
struct EAIAAKGIDPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55245u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLKEPOJFDPD = 0x18u;
    static constexpr ::std::size_t kField_BFDFFDNCBCA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B07920u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B07930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x14B07970u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x14B07D90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x14B07DF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0x14B07E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAIAAKGIDPF_TypeDefinitionIndex = 55245u;
#pragma pack(push, 1)
class EAIAAKGIDPF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LittleGameLevelConfig* CLKEPOJFDPD; // 0x18
    ::System::String* BFDFFDNCBCA; // 0x20
    ::BJEKBEMLPCH* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BJEKBEMLPCH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B07920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BJEKBEMLPCH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIAAKGIDPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BJEKBEMLPCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIAAKGIDPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B07930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIAAKGIDPF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIAAKGIDPF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x14B07970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIAAKGIDPF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIAAKGIDPF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x14B07D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIAAKGIDPF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIAAKGIDPF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x14B07DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIAAKGIDPF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIAAKGIDPF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x14B07E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIAAKGIDPF_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIAAKGIDPF_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAIAAKGIDPF) == 0x40, "EAIAAKGIDPF size mismatch");
static_assert(offsetof(EAIAAKGIDPF, CLKEPOJFDPD) == 0x18, "EAIAAKGIDPF.CLKEPOJFDPD offset mismatch");
static_assert(offsetof(EAIAAKGIDPF, BFDFFDNCBCA) == 0x20, "EAIAAKGIDPF.BFDFFDNCBCA offset mismatch");
static_assert(offsetof(EAIAAKGIDPF, OFKGLJOAMLD) == 0x28, "EAIAAKGIDPF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EAIAAKGIDPF, DDDNLILNMKA) == 0x30, "EAIAAKGIDPF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EAIAAKGIDPF, ICHEDAEHEBG) == 0x38, "EAIAAKGIDPF.ICHEDAEHEBG offset mismatch");
UNITYSDK_DIAG_POP
