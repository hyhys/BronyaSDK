#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAJKAODPNOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAC020)
#define GAJKAODPNOJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EAAC0B0)
#define GAJKAODPNOJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EAAC4E0)
#define GAJKAODPNOJ_FNLGIHFLMDO_OFFSET UNITYSDK_OFFSET(0x1EAAD680)
#define GAJKAODPNOJ_PAMCNHHKJKP_OFFSET UNITYSDK_OFFSET(0x1EAAC590)
#define GAJKAODPNOJ_ONFEVERTIME_OFFSET UNITYSDK_OFFSET(0x1EAAD9F0)
#define GAJKAODPNOJ_ONFEVERTIMEREMOVED_OFFSET UNITYSDK_OFFSET(0x1EAADDC0)
#define GAJKAODPNOJ_ALIAGIJFHAA_OFFSET UNITYSDK_OFFSET(0x1EAAE170)

namespace offsets {
struct GAJKAODPNOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44016u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x10u;
    static constexpr ::std::size_t kField_AMHBPICEDKN = 0x18u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x20u;
    static constexpr ::std::size_t kField_FBNPEJHFMFE = 0x28u;
    static constexpr ::std::size_t kField_NMJGMNAPELG = 0x2Cu;
    static constexpr ::std::size_t kField_GOFKMLLHHDP = 0x30u;
    static constexpr ::std::size_t kField_HLPCAEAMFNA = 0x34u;
    static constexpr ::std::size_t kField_LHGOMBPKOKB = 0x38u;
    static constexpr ::std::size_t kField_JBMFFNEOALE = 0x39u;
    static constexpr ::std::size_t kField_GPCIKKLHEIC = 0x3Cu;
    static constexpr ::std::size_t kField_AHHGONLAKCL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAAC020u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EAAC0B0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EAAC4E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FNLGIHFLMDO = 0x1EAAD680u;
    static constexpr ::std::uintptr_t kRva_PAMCNHHKJKP = 0x1EAAC590u;
    static constexpr ::std::uintptr_t kRva_OnFeverTime = 0x1EAAD9F0u;
    static constexpr int kSlot_OnFeverTime = 6;
    static constexpr ::std::uintptr_t kRva_OnFeverTimeRemoved = 0x1EAADDC0u;
    static constexpr int kSlot_OnFeverTimeRemoved = 7;
    static constexpr ::std::uintptr_t kRva_ALIAGIJFHAA = 0x1EAAE170u;
    static constexpr int kSlot_ALIAGIJFHAA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAJKAODPNOJ_TypeDefinitionIndex = 44016u;
#pragma pack(push, 1)
class GAJKAODPNOJ : public ::Il2CppObject {
public:
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x10
    ::System::Random* AMHBPICEDKN; // 0x18
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x20
    ::System::Int32 FBNPEJHFMFE; // 0x28
    ::System::Single NMJGMNAPELG; // 0x2C
    ::System::Int32 GOFKMLLHHDP; // 0x30
    ::System::Single HLPCAEAMFNA; // 0x34
    ::System::Boolean LHGOMBPKOKB; // 0x38
    ::System::Boolean JBMFFNEOALE; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single GPCIKKLHEIC; // 0x3C
    ::System::Single AHHGONLAKCL; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAAC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EAAC0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EAAC4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FNLGIHFLMDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNLGIHFLMDO { static constexpr ::std::uintptr_t rva = 0x1EAAD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNLGIHFLMDO"; using Fn = Fn_FNLGIHFLMDO; };
    ::System::Void FNLGIHFLMDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_FNLGIHFLMDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_FNLGIHFLMDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMCNHHKJKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAMCNHHKJKP { static constexpr ::std::uintptr_t rva = 0x1EAAC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMCNHHKJKP"; using Fn = Fn_PAMCNHHKJKP; };
    ::System::Void PAMCNHHKJKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_PAMCNHHKJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_PAMCNHHKJKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFeverTime = ::System::Void (*)(void*, ::NFPPGOFECMH*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFeverTime { static constexpr ::std::uintptr_t rva = 0x1EAAD9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnFeverTime"; using Fn = Fn_OnFeverTime; };
    ::System::Void OnFeverTime(::NFPPGOFECMH* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_ONFEVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFPPGOFECMH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_ONFEVERTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFeverTime(::NFPPGOFECMH* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnFeverTimeRemoved = ::System::Void (*)(void*, ::NFPPGOFECMH*, const ::MethodInfo*);
    struct Hook_OnFeverTimeRemoved { static constexpr ::std::uintptr_t rva = 0x1EAADDC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnFeverTimeRemoved"; using Fn = Fn_OnFeverTimeRemoved; };
    ::System::Void OnFeverTimeRemoved(::NFPPGOFECMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_ONFEVERTIMEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFPPGOFECMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_ONFEVERTIMEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFeverTimeRemoved(::NFPPGOFECMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ALIAGIJFHAA = ::System::Void (*)(void*, ::KHPOKIKCOFO*, ::IPPEFBBLMAK*, ::DOOPKOOCGAN*, ::LINAIKDAJHF*, const ::MethodInfo*);
    struct Hook_ALIAGIJFHAA { static constexpr ::std::uintptr_t rva = 0x1EAAE170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ALIAGIJFHAA"; using Fn = Fn_ALIAGIJFHAA; };
    ::System::Void ALIAGIJFHAA(::KHPOKIKCOFO* a1, ::IPPEFBBLMAK* a2, ::DOOPKOOCGAN* a3, ::LINAIKDAJHF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJKAODPNOJ_ALIAGIJFHAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, ::IPPEFBBLMAK*, ::DOOPKOOCGAN*, ::LINAIKDAJHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJKAODPNOJ_ALIAGIJFHAA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ALIAGIJFHAA(::KHPOKIKCOFO* a1, ::IPPEFBBLMAK* a2, ::DOOPKOOCGAN* a3, ::LINAIKDAJHF* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAJKAODPNOJ) == 0x48, "GAJKAODPNOJ size mismatch");
static_assert(offsetof(GAJKAODPNOJ, CKJLAAOFGCC) == 0x10, "GAJKAODPNOJ.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, AMHBPICEDKN) == 0x18, "GAJKAODPNOJ.AMHBPICEDKN offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, MBKIEFPKECG) == 0x20, "GAJKAODPNOJ.MBKIEFPKECG offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, FBNPEJHFMFE) == 0x28, "GAJKAODPNOJ.FBNPEJHFMFE offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, NMJGMNAPELG) == 0x2C, "GAJKAODPNOJ.NMJGMNAPELG offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, GOFKMLLHHDP) == 0x30, "GAJKAODPNOJ.GOFKMLLHHDP offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, HLPCAEAMFNA) == 0x34, "GAJKAODPNOJ.HLPCAEAMFNA offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, LHGOMBPKOKB) == 0x38, "GAJKAODPNOJ.LHGOMBPKOKB offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, JBMFFNEOALE) == 0x39, "GAJKAODPNOJ.JBMFFNEOALE offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, GPCIKKLHEIC) == 0x3C, "GAJKAODPNOJ.GPCIKKLHEIC offset mismatch");
static_assert(offsetof(GAJKAODPNOJ, AHHGONLAKCL) == 0x40, "GAJKAODPNOJ.AHHGONLAKCL offset mismatch");
UNITYSDK_DIAG_POP
