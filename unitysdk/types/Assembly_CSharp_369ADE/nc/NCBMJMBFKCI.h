#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCBMJMBFKCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB63380)
#define NCBMJMBFKCI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB633B0)
#define NCBMJMBFKCI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB636C0)
#define NCBMJMBFKCI_TICK_OFFSET UNITYSDK_OFFSET(0xCB63720)
#define NCBMJMBFKCI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB637A0)
#define NCBMJMBFKCI_BDPMCLOCAPN_OFFSET UNITYSDK_OFFSET(0xCB63800)
#define NCBMJMBFKCI_DCGCDGLOMAG_OFFSET UNITYSDK_OFFSET(0xCB63580)

namespace offsets {
struct NCBMJMBFKCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56010u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x28u;
    static constexpr ::std::size_t kField_AGGBMLBJFLK = 0x30u;
    static constexpr ::std::size_t kField_NILDKJKBHHG = 0x38u;
    static constexpr ::std::size_t kField_PCFNEKEPDIE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB63380u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB633B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB636C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB63720u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB637A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BDPMCLOCAPN = 0xCB63800u;
    static constexpr ::std::uintptr_t kRva_DCGCDGLOMAG = 0xCB63580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCBMJMBFKCI_TypeDefinitionIndex = 56010u;
#pragma pack(push, 1)
class NCBMJMBFKCI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::OJMONJELOAF* KADDKEGNCHE; // 0x28
    ::Il2CppObject* AGGBMLBJFLK; // 0x30
    ::BDOGIDPIEGG* NILDKJKBHHG; // 0x38
    ::System::Boolean PCFNEKEPDIE; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FAHGGJLFFJO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB63380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FAHGGJLFFJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FAHGGJLFFJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB633B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB636C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB63720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB637A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BDPMCLOCAPN = ::System::Void (*)(void*, ::DIBPAJHLFIF*, const ::MethodInfo*);
    struct Hook_BDPMCLOCAPN { static constexpr ::std::uintptr_t rva = 0xCB63800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDPMCLOCAPN"; using Fn = Fn_BDPMCLOCAPN; };
    ::System::Void BDPMCLOCAPN(::DIBPAJHLFIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_BDPMCLOCAPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBPAJHLFIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_BDPMCLOCAPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCGCDGLOMAG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DCGCDGLOMAG { static constexpr ::std::uintptr_t rva = 0xCB63580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGCDGLOMAG"; using Fn = Fn_DCGCDGLOMAG; };
    ::System::Void DCGCDGLOMAG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCBMJMBFKCI_DCGCDGLOMAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCBMJMBFKCI_DCGCDGLOMAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCBMJMBFKCI) == 0x48, "NCBMJMBFKCI size mismatch");
static_assert(offsetof(NCBMJMBFKCI, KADDKEGNCHE) == 0x28, "NCBMJMBFKCI.KADDKEGNCHE offset mismatch");
static_assert(offsetof(NCBMJMBFKCI, AGGBMLBJFLK) == 0x30, "NCBMJMBFKCI.AGGBMLBJFLK offset mismatch");
static_assert(offsetof(NCBMJMBFKCI, NILDKJKBHHG) == 0x38, "NCBMJMBFKCI.NILDKJKBHHG offset mismatch");
static_assert(offsetof(NCBMJMBFKCI, PCFNEKEPDIE) == 0x40, "NCBMJMBFKCI.PCFNEKEPDIE offset mismatch");
UNITYSDK_DIAG_POP
