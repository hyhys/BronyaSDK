#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IGDGNGLNABJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBD62230)
#define IGDGNGLNABJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD622F0)
#define IGDGNGLNABJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD62330)
#define IGDGNGLNABJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBD62D40)
#define IGDGNGLNABJ_TICK_OFFSET UNITYSDK_OFFSET(0xBD62D90)
#define IGDGNGLNABJ_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xBD634E0)
#define IGDGNGLNABJ_ONSKIP_OFFSET UNITYSDK_OFFSET(0xBD634F0)
#define IGDGNGLNABJ_PMLPLLLBPHL_OFFSET UNITYSDK_OFFSET(0xBD62890)
#define IGDGNGLNABJ_CEJEJOABONP_OFFSET UNITYSDK_OFFSET(0xBD62A50)
#define IGDGNGLNABJ_LNPNOCKGNNM_OFFSET UNITYSDK_OFFSET(0xBD62610)

namespace offsets {
struct IGDGNGLNABJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58139u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDHAGDIDMKB = 0x18u;
    static constexpr ::std::size_t kField_IEKCMJJGLOH = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DBLKAJKFOFJ = 0x38u;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x3Cu;
    static constexpr ::std::size_t kField_NBBLMHBOFMJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD62230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBD622F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD62330u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBD62D40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBD62D90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xBD634E0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xBD634F0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_PMLPLLLBPHL = 0xBD62890u;
    static constexpr ::std::uintptr_t kRva_CEJEJOABONP = 0xBD62A50u;
    static constexpr ::std::uintptr_t kRva_LNPNOCKGNNM = 0xBD62610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGDGNGLNABJ_TypeDefinitionIndex = 58139u;
#pragma pack(push, 1)
class IGDGNGLNABJ : public ::GELIALJDFBL {
public:
    ::IBEJMEEEJMB* LDHAGDIDMKB; // 0x18
    ::RPG::GameCore::GameEntity* IEKCMJJGLOH; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::WaitAnimState* OFKGLJOAMLD; // 0x30
    ::System::Boolean DBLKAJKFOFJ; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 APNGJPMPMOB; // 0x3C
    ::System::Single NBBLMHBOFMJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD62230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBD622F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD62330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBD62D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBD62D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xBD634E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xBD634F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PMLPLLLBPHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMLPLLLBPHL { static constexpr ::std::uintptr_t rva = 0xBD62890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLPLLLBPHL"; using Fn = Fn_PMLPLLLBPHL; };
    ::System::Boolean PMLPLLLBPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_PMLPLLLBPHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_PMLPLLLBPHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEJEJOABONP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEJEJOABONP { static constexpr ::std::uintptr_t rva = 0xBD62A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJEJOABONP"; using Fn = Fn_CEJEJOABONP; };
    ::System::Boolean CEJEJOABONP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_CEJEJOABONP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_CEJEJOABONP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNPNOCKGNNM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNPNOCKGNNM { static constexpr ::std::uintptr_t rva = 0xBD62610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNPNOCKGNNM"; using Fn = Fn_LNPNOCKGNNM; };
    ::System::Boolean LNPNOCKGNNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGNGLNABJ_LNPNOCKGNNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGNGLNABJ_LNPNOCKGNNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGDGNGLNABJ) == 0x48, "IGDGNGLNABJ size mismatch");
static_assert(offsetof(IGDGNGLNABJ, LDHAGDIDMKB) == 0x18, "IGDGNGLNABJ.LDHAGDIDMKB offset mismatch");
static_assert(offsetof(IGDGNGLNABJ, IEKCMJJGLOH) == 0x20, "IGDGNGLNABJ.IEKCMJJGLOH offset mismatch");
static_assert(offsetof(IGDGNGLNABJ, DDDNLILNMKA) == 0x28, "IGDGNGLNABJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IGDGNGLNABJ, OFKGLJOAMLD) == 0x30, "IGDGNGLNABJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IGDGNGLNABJ, DBLKAJKFOFJ) == 0x38, "IGDGNGLNABJ.DBLKAJKFOFJ offset mismatch");
static_assert(offsetof(IGDGNGLNABJ, APNGJPMPMOB) == 0x3C, "IGDGNGLNABJ.APNGJPMPMOB offset mismatch");
static_assert(offsetof(IGDGNGLNABJ, NBBLMHBOFMJ) == 0x40, "IGDGNGLNABJ.NBBLMHBOFMJ offset mismatch");
UNITYSDK_DIAG_POP
