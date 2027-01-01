#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/ABLGCPNNDLK.h"

#define KNAKIBHJLFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CD200)
#define KNAKIBHJLFN_HHPPFNLDKOP_OFFSET UNITYSDK_OFFSET(0xC4CCF00)
#define KNAKIBHJLFN_KEFIMHLAFIA_OFFSET UNITYSDK_OFFSET(0xC4CCF50)
#define KNAKIBHJLFN_PJCLKMEOCJM_OFFSET UNITYSDK_OFFSET(0xC4CCFA0)
#define KNAKIBHJLFN_OMAFIJKBPFC_OFFSET UNITYSDK_OFFSET(0xC4CD0D0)

namespace offsets {
struct KNAKIBHJLFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCKBDHLJDCI = 0x18u;
    static constexpr ::std::size_t kField_HLPMCLLIHMI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CD200u;
    static constexpr ::std::uintptr_t kRva_HHPPFNLDKOP = 0xC4CCF00u;
    static constexpr ::std::uintptr_t kRva_KEFIMHLAFIA = 0xC4CCF50u;
    static constexpr ::std::uintptr_t kRva_PJCLKMEOCJM = 0xC4CCFA0u;
    static constexpr ::std::uintptr_t kRva_OMAFIJKBPFC = 0xC4CD0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNAKIBHJLFN_TypeDefinitionIndex = 76455u;
#pragma pack(push, 1)
class KNAKIBHJLFN : public ::ABLGCPNNDLK {
public:
    ::ADHKPAMIMPF* HCKBDHLJDCI; // 0x18
    ::ADHKPAMIMPF* HLPMCLLIHMI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAKIBHJLFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAKIBHJLFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHPPFNLDKOP = ::System::Void (*)(void*, ::ADHKPAMIMPF*, const ::MethodInfo*);
    struct Hook_HHPPFNLDKOP { static constexpr ::std::uintptr_t rva = 0xC4CCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPPFNLDKOP"; using Fn = Fn_HHPPFNLDKOP; };
    ::System::Void HHPPFNLDKOP(::ADHKPAMIMPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAKIBHJLFN_HHPPFNLDKOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADHKPAMIMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAKIBHJLFN_HHPPFNLDKOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEFIMHLAFIA = ::System::Void (*)(void*, ::ADHKPAMIMPF*, const ::MethodInfo*);
    struct Hook_KEFIMHLAFIA { static constexpr ::std::uintptr_t rva = 0xC4CCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFIMHLAFIA"; using Fn = Fn_KEFIMHLAFIA; };
    ::System::Void KEFIMHLAFIA(::ADHKPAMIMPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAKIBHJLFN_KEFIMHLAFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADHKPAMIMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAKIBHJLFN_KEFIMHLAFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJCLKMEOCJM = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_PJCLKMEOCJM { static constexpr ::std::uintptr_t rva = 0xC4CCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCLKMEOCJM"; using Fn = Fn_PJCLKMEOCJM; };
    ::RPG::Client::Promises::Promise* PJCLKMEOCJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAKIBHJLFN_PJCLKMEOCJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAKIBHJLFN_PJCLKMEOCJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMAFIJKBPFC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_OMAFIJKBPFC { static constexpr ::std::uintptr_t rva = 0xC4CD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAFIJKBPFC"; using Fn = Fn_OMAFIJKBPFC; };
    ::RPG::Client::Promises::Promise* OMAFIJKBPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAKIBHJLFN_OMAFIJKBPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAKIBHJLFN_OMAFIJKBPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNAKIBHJLFN) == 0x28, "KNAKIBHJLFN size mismatch");
static_assert(offsetof(KNAKIBHJLFN, HCKBDHLJDCI) == 0x18, "KNAKIBHJLFN.HCKBDHLJDCI offset mismatch");
static_assert(offsetof(KNAKIBHJLFN, HLPMCLLIHMI) == 0x20, "KNAKIBHJLFN.HLPMCLLIHMI offset mismatch");
UNITYSDK_DIAG_POP
