#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PLONFGGNDDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD464910)
#define PLONFGGNDDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD464B40)
#define PLONFGGNDDJ_TICK_OFFSET UNITYSDK_OFFSET(0xD464DB0)
#define PLONFGGNDDJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD465130)
#define PLONFGGNDDJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD465350)
#define PLONFGGNDDJ_JPCNFNMIONH_OFFSET UNITYSDK_OFFSET(0xD465250)
#define PLONFGGNDDJ_DHLKBINJOCP_OFFSET UNITYSDK_OFFSET(0xD464CB0)
#define PLONFGGNDDJ_KFIOHKGDOBJ_OFFSET UNITYSDK_OFFSET(0xD465050)
#define PLONFGGNDDJ_DMHBIIDCADC_OFFSET UNITYSDK_OFFSET(0xD4654B0)

namespace offsets {
struct PLONFGGNDDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54667u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_KDJMBIPEAFM = 0x28u;
    static constexpr ::std::size_t kField_HFGKBOHJHGA = 0x30u;
    static constexpr ::std::size_t kField_IIPADCNLMCJ = 0x38u;
    static constexpr ::std::size_t kField_MOPJBEJPKBO = 0x40u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD464910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD464B40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD464DB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD465130u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD465350u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JPCNFNMIONH = 0xD465250u;
    static constexpr ::std::uintptr_t kRva_DHLKBINJOCP = 0xD464CB0u;
    static constexpr ::std::uintptr_t kRva_KFIOHKGDOBJ = 0xD465050u;
    static constexpr ::std::uintptr_t kRva_DMHBIIDCADC = 0xD4654B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLONFGGNDDJ_TypeDefinitionIndex = 54667u;
#pragma pack(push, 1)
class PLONFGGNDDJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::AdvNpcGuardAlertDeviceInactive* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::NPCComponent* KDJMBIPEAFM; // 0x28
    ::GELIALJDFBL* HFGKBOHJHGA; // 0x30
    ::EFHJJIGLPDL* IIPADCNLMCJ; // 0x38
    ::GELIALJDFBL* MOPJBEJPKBO; // 0x40
    ::System::UInt32 PEEFHNHDBMF; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcGuardAlertDeviceInactive*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD464910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcGuardAlertDeviceInactive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcGuardAlertDeviceInactive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD464B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD464DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD465130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD465350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JPCNFNMIONH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPCNFNMIONH { static constexpr ::std::uintptr_t rva = 0xD465250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCNFNMIONH"; using Fn = Fn_JPCNFNMIONH; };
    ::System::Void JPCNFNMIONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_JPCNFNMIONH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_JPCNFNMIONH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHLKBINJOCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHLKBINJOCP { static constexpr ::std::uintptr_t rva = 0xD464CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLKBINJOCP"; using Fn = Fn_DHLKBINJOCP; };
    ::System::Void DHLKBINJOCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_DHLKBINJOCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_DHLKBINJOCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFIOHKGDOBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFIOHKGDOBJ { static constexpr ::std::uintptr_t rva = 0xD465050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIOHKGDOBJ"; using Fn = Fn_KFIOHKGDOBJ; };
    ::System::Void KFIOHKGDOBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_KFIOHKGDOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_KFIOHKGDOBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMHBIIDCADC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DMHBIIDCADC { static constexpr ::std::uintptr_t rva = 0xD4654B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHBIIDCADC"; using Fn = Fn_DMHBIIDCADC; };
    ::System::Void DMHBIIDCADC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLONFGGNDDJ_DMHBIIDCADC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLONFGGNDDJ_DMHBIIDCADC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLONFGGNDDJ) == 0x50, "PLONFGGNDDJ size mismatch");
static_assert(offsetof(PLONFGGNDDJ, EEFMDEHLLFI) == 0x18, "PLONFGGNDDJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PLONFGGNDDJ, IGHAHBNLIJA) == 0x20, "PLONFGGNDDJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PLONFGGNDDJ, KDJMBIPEAFM) == 0x28, "PLONFGGNDDJ.KDJMBIPEAFM offset mismatch");
static_assert(offsetof(PLONFGGNDDJ, HFGKBOHJHGA) == 0x30, "PLONFGGNDDJ.HFGKBOHJHGA offset mismatch");
static_assert(offsetof(PLONFGGNDDJ, IIPADCNLMCJ) == 0x38, "PLONFGGNDDJ.IIPADCNLMCJ offset mismatch");
static_assert(offsetof(PLONFGGNDDJ, MOPJBEJPKBO) == 0x40, "PLONFGGNDDJ.MOPJBEJPKBO offset mismatch");
static_assert(offsetof(PLONFGGNDDJ, PEEFHNHDBMF) == 0x48, "PLONFGGNDDJ.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
