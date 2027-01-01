#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MCCBPFNLPNP_CTOR_OFFSET UNITYSDK_OFFSET(0xC89D180)
#define MCCBPFNLPNP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC89D190)
#define MCCBPFNLPNP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC89D1E0)
#define MCCBPFNLPNP_TICK_OFFSET UNITYSDK_OFFSET(0xC89D410)
#define MCCBPFNLPNP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC89D470)
#define MCCBPFNLPNP_ONTASKBEGIN_B_4_0_OFFSET UNITYSDK_OFFSET(0xC89D570)

namespace offsets {
struct MCCBPFNLPNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54532u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89D180u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC89D190u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC89D1E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC89D410u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC89D470u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_4_0 = 0xC89D570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCCBPFNLPNP_TypeDefinitionIndex = 54532u;
#pragma pack(push, 1)
class MCCBPFNLPNP : public ::GELIALJDFBL {
public:
    ::OPLFEKDONFO* IGHAHBNLIJA; // 0x18
    ::System::Boolean PPIGLCIEIIM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OPLFEKDONFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OPLFEKDONFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBPFNLPNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OPLFEKDONFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBPFNLPNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC89D190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBPFNLPNP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBPFNLPNP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC89D1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBPFNLPNP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBPFNLPNP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC89D410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBPFNLPNP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBPFNLPNP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC89D470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBPFNLPNP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBPFNLPNP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnTaskBegin_b_u_4_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC89D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__4_0"; using Fn = Fn_m_OnTaskBegin_b_u_4_0; };
    ::System::Void m_OnTaskBegin_b_u_4_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBPFNLPNP_ONTASKBEGIN_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBPFNLPNP_ONTASKBEGIN_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCCBPFNLPNP) == 0x28, "MCCBPFNLPNP size mismatch");
static_assert(offsetof(MCCBPFNLPNP, IGHAHBNLIJA) == 0x18, "MCCBPFNLPNP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MCCBPFNLPNP, PPIGLCIEIIM) == 0x20, "MCCBPFNLPNP.PPIGLCIEIIM offset mismatch");
UNITYSDK_DIAG_POP
