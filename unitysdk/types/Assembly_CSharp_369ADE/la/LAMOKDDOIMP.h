#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LAMOKDDOIMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B2020)
#define LAMOKDDOIMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5B2030)
#define LAMOKDDOIMP_TICK_OFFSET UNITYSDK_OFFSET(0xC5B2070)
#define LAMOKDDOIMP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5B20D0)
#define LAMOKDDOIMP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5B2350)
#define LAMOKDDOIMP_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0xC5B23A0)
#define LAMOKDDOIMP_LPCMOAPLJPN_OFFSET UNITYSDK_OFFSET(0xC5B2400)
#define LAMOKDDOIMP_ONTASKBEGIN_B_3_0_OFFSET UNITYSDK_OFFSET(0xC5B24D0)
#define LAMOKDDOIMP_ONTASKBEGIN_B_3_1_OFFSET UNITYSDK_OFFSET(0xC5B2530)

namespace offsets {
struct LAMOKDDOIMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61210u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B2020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5B2030u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5B2070u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5B20D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5B2350u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0xC5B23A0u;
    static constexpr ::std::uintptr_t kRva_LPCMOAPLJPN = 0xC5B2400u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_0 = 0xC5B24D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_1 = 0xC5B2530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAMOKDDOIMP_TypeDefinitionIndex = 61210u;
#pragma pack(push, 1)
class LAMOKDDOIMP : public ::GELIALJDFBL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryShowFateEntranceUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TryShowFateEntranceUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryShowFateEntranceUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5B2030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5B2070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5B20D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5B2350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0xC5B23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPCMOAPLJPN = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_LPCMOAPLJPN { static constexpr ::std::uintptr_t rva = 0xC5B2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPCMOAPLJPN"; using Fn = Fn_LPCMOAPLJPN; };
    ::System::Void LPCMOAPLJPN(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_LPCMOAPLJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_LPCMOAPLJPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xC5B24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_0"; using Fn = Fn_m_OnTaskBegin_b_u_3_0; };
    ::System::Void m_OnTaskBegin_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_ONTASKBEGIN_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_ONTASKBEGIN_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xC5B2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_1"; using Fn = Fn_m_OnTaskBegin_b_u_3_1; };
    ::System::Void m_OnTaskBegin_b_u_3_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOKDDOIMP_ONTASKBEGIN_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOKDDOIMP_ONTASKBEGIN_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAMOKDDOIMP) == 0x18, "LAMOKDDOIMP size mismatch");
UNITYSDK_DIAG_POP
