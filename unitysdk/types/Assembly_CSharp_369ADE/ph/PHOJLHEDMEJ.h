#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHOJLHEDMEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD39AEF0)
#define PHOJLHEDMEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD39AF90)
#define PHOJLHEDMEJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD39B170)
#define PHOJLHEDMEJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD39B2B0)
#define PHOJLHEDMEJ_IMIPEKBPCCI_OFFSET UNITYSDK_OFFSET(0xD39B6E0)
#define PHOJLHEDMEJ_MFAMHCIPGLL_OFFSET UNITYSDK_OFFSET(0xD39B8B0)

namespace offsets {
struct PHOJLHEDMEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61209u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_AABBECIEAAP = 0x38u;
    static constexpr ::std::size_t kField_CIFKKKCHNBM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39AEF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD39AF90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD39B170u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD39B2B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IMIPEKBPCCI = 0xD39B6E0u;
    static constexpr ::std::uintptr_t kRva_MFAMHCIPGLL = 0xD39B8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHOJLHEDMEJ_TypeDefinitionIndex = 61209u;
#pragma pack(push, 1)
class PHOJLHEDMEJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::TryRequestEnterRegion* OFKGLJOAMLD; // 0x30
    ::PKKNEBGOION* AABBECIEAAP; // 0x38
    ::KFELGAIGHAP* CIFKKKCHNBM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryRequestEnterRegion*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TryRequestEnterRegion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJLHEDMEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryRequestEnterRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJLHEDMEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD39AF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJLHEDMEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJLHEDMEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD39B170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJLHEDMEJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJLHEDMEJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD39B2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJLHEDMEJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJLHEDMEJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IMIPEKBPCCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMIPEKBPCCI { static constexpr ::std::uintptr_t rva = 0xD39B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMIPEKBPCCI"; using Fn = Fn_IMIPEKBPCCI; };
    ::System::Void IMIPEKBPCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJLHEDMEJ_IMIPEKBPCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJLHEDMEJ_IMIPEKBPCCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFAMHCIPGLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFAMHCIPGLL { static constexpr ::std::uintptr_t rva = 0xD39B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFAMHCIPGLL"; using Fn = Fn_MFAMHCIPGLL; };
    ::System::Void MFAMHCIPGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJLHEDMEJ_MFAMHCIPGLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJLHEDMEJ_MFAMHCIPGLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHOJLHEDMEJ) == 0x48, "PHOJLHEDMEJ size mismatch");
static_assert(offsetof(PHOJLHEDMEJ, DDDNLILNMKA) == 0x28, "PHOJLHEDMEJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PHOJLHEDMEJ, OFKGLJOAMLD) == 0x30, "PHOJLHEDMEJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PHOJLHEDMEJ, AABBECIEAAP) == 0x38, "PHOJLHEDMEJ.AABBECIEAAP offset mismatch");
static_assert(offsetof(PHOJLHEDMEJ, CIFKKKCHNBM) == 0x40, "PHOJLHEDMEJ.CIFKKKCHNBM offset mismatch");
UNITYSDK_DIAG_POP
