#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define ALOKDONFPHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE02D0)
#define ALOKDONFPHJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE03C0)
#define ALOKDONFPHJ_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE04B0)
#define ALOKDONFPHJ_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE0510)
#define ALOKDONFPHJ_PGOEIOCEJIG_OFFSET UNITYSDK_OFFSET(0x3EE03C0)
#define ALOKDONFPHJ_NLAMKFKKBNA_OFFSET UNITYSDK_OFFSET(0x3EE0510)
#define ALOKDONFPHJ_CFGFCPADKKP_OFFSET UNITYSDK_OFFSET(0x3EE0570)
#define ALOKDONFPHJ_JBMLAFEGFCB_OFFSET UNITYSDK_OFFSET(0x3EE0650)
#define ALOKDONFPHJ_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EE06A0)
#define ALOKDONFPHJ_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE06E0)
#define ALOKDONFPHJ_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE0820)
#define ALOKDONFPHJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE08E0)

namespace offsets {
struct ALOKDONFPHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6307u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKFGOEJBPLD = 0x0u;
    static constexpr ::std::size_t kField_DIBFEBGIHCH = 0x8u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x10u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x18u;
    static constexpr ::std::size_t kField_CLMMMEAIKBD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE02D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE03C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE04B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE0510u;
    static constexpr ::std::uintptr_t kRva_PGOEIOCEJIG = 0x3EE03C0u;
    static constexpr ::std::uintptr_t kRva_NLAMKFKKBNA = 0x3EE0510u;
    static constexpr ::std::uintptr_t kRva_CFGFCPADKKP = 0x3EE0570u;
    static constexpr ::std::uintptr_t kRva_JBMLAFEGFCB = 0x3EE0650u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EE06A0u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE06E0u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE0820u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE08E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALOKDONFPHJ_TypeDefinitionIndex = 6307u;
#pragma pack(push, 1)
struct ALOKDONFPHJ {
    ::RPG::MVector2 AKFGOEJBPLD; // 0x0
    ::RPG::MVector2 DIBFEBGIHCH; // 0x8
    ::RPG::MVector2 BHCMCMADHBF; // 0x10
    ::RPG::MVector2 LJDHGFECMHJ; // 0x18
    ::System::Single CLMMMEAIKBD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector2* a1, ::RPG::MVector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOEIOCEJIG = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_PGOEIOCEJIG { static constexpr ::std::uintptr_t rva = 0x3EE03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOEIOCEJIG"; using Fn = Fn_PGOEIOCEJIG; };
    ::System::Void PGOEIOCEJIG(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_PGOEIOCEJIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_PGOEIOCEJIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLAMKFKKBNA = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_NLAMKFKKBNA { static constexpr ::std::uintptr_t rva = 0x3EE0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLAMKFKKBNA"; using Fn = Fn_NLAMKFKKBNA; };
    ::System::Void NLAMKFKKBNA(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_NLAMKFKKBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_NLAMKFKKBNA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFGFCPADKKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFGFCPADKKP { static constexpr ::std::uintptr_t rva = 0x3EE0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGFCPADKKP"; using Fn = Fn_CFGFCPADKKP; };
    ::System::Void CFGFCPADKKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_CFGFCPADKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_CFGFCPADKKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMLAFEGFCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBMLAFEGFCB { static constexpr ::std::uintptr_t rva = 0x3EE0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMLAFEGFCB"; using Fn = Fn_JBMLAFEGFCB; };
    ::System::Void JBMLAFEGFCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_JBMLAFEGFCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_JBMLAFEGFCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EE06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector2 CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector2 LBDJFNDMMOA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE08E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOKDONFPHJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOKDONFPHJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALOKDONFPHJ) == 0x24, "ALOKDONFPHJ size mismatch");
static_assert(offsetof(ALOKDONFPHJ, AKFGOEJBPLD) == 0x0, "ALOKDONFPHJ.AKFGOEJBPLD offset mismatch");
static_assert(offsetof(ALOKDONFPHJ, DIBFEBGIHCH) == 0x8, "ALOKDONFPHJ.DIBFEBGIHCH offset mismatch");
static_assert(offsetof(ALOKDONFPHJ, BHCMCMADHBF) == 0x10, "ALOKDONFPHJ.BHCMCMADHBF offset mismatch");
static_assert(offsetof(ALOKDONFPHJ, LJDHGFECMHJ) == 0x18, "ALOKDONFPHJ.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(ALOKDONFPHJ, CLMMMEAIKBD) == 0x20, "ALOKDONFPHJ.CLMMMEAIKBD offset mismatch");
UNITYSDK_DIAG_POP
