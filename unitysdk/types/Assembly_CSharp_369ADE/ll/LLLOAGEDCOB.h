#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLLOAGEDCOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC77E2F0)
#define LLLOAGEDCOB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC77E1F0)
#define LLLOAGEDCOB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC77E240)
#define LLLOAGEDCOB_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xC77E2A0)

namespace offsets {
struct LLLOAGEDCOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77E2F0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC77E1F0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC77E240u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0xC77E2A0u;
    static constexpr int kSlot_BJPFKNECHPL = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLLOAGEDCOB_TypeDefinitionIndex = 82261u;
#pragma pack(push, 1)
class LLLOAGEDCOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLOAGEDCOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLOAGEDCOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC77E1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLOAGEDCOB_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLOAGEDCOB_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC77E240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLOAGEDCOB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLOAGEDCOB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0xC77E2A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLOAGEDCOB_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLOAGEDCOB_BJPFKNECHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJPFKNECHPL(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLLOAGEDCOB) == 0x10, "LLLOAGEDCOB size mismatch");
UNITYSDK_DIAG_POP
