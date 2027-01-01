#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKHHEFJBOFN_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC7520)
#define NKHHEFJBOFN_LNKJJFOJPHH_OFFSET UNITYSDK_OFFSET(0xCCC7590)
#define NKHHEFJBOFN_MHBFJIMHDBJ_OFFSET UNITYSDK_OFFSET(0xCCC75E0)
#define NKHHEFJBOFN_NACJHPFBGNJ_OFFSET UNITYSDK_OFFSET(0xCCC7630)
#define NKHHEFJBOFN_IAKBLBBJONL_OFFSET UNITYSDK_OFFSET(0xCCC76A0)
#define NKHHEFJBOFN_GJCKGGFKNKG_OFFSET UNITYSDK_OFFSET(0xCCC76F0)

namespace offsets {
struct NKHHEFJBOFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85538u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJIMIBMNMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC7520u;
    static constexpr ::std::uintptr_t kRva_LNKJJFOJPHH = 0xCCC7590u;
    static constexpr ::std::uintptr_t kRva_MHBFJIMHDBJ = 0xCCC75E0u;
    static constexpr ::std::uintptr_t kRva_NACJHPFBGNJ = 0xCCC7630u;
    static constexpr ::std::uintptr_t kRva_IAKBLBBJONL = 0xCCC76A0u;
    static constexpr ::std::uintptr_t kRva_GJCKGGFKNKG = 0xCCC76F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKHHEFJBOFN_TypeDefinitionIndex = 85538u;
#pragma pack(push, 1)
class NKHHEFJBOFN : public ::Il2CppObject {
public:
    ::EOKOEJKEFMN* JJIMIBMNMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOKOEJKEFMN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOKOEJKEFMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHHEFJBOFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKOEJKEFMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHHEFJBOFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNKJJFOJPHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNKJJFOJPHH { static constexpr ::std::uintptr_t rva = 0xCCC7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKJJFOJPHH"; using Fn = Fn_LNKJJFOJPHH; };
    ::System::Boolean LNKJJFOJPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHHEFJBOFN_LNKJJFOJPHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHHEFJBOFN_LNKJJFOJPHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHBFJIMHDBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHBFJIMHDBJ { static constexpr ::std::uintptr_t rva = 0xCCC75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBFJIMHDBJ"; using Fn = Fn_MHBFJIMHDBJ; };
    ::System::Boolean MHBFJIMHDBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHHEFJBOFN_MHBFJIMHDBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHHEFJBOFN_MHBFJIMHDBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NACJHPFBGNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NACJHPFBGNJ { static constexpr ::std::uintptr_t rva = 0xCCC7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NACJHPFBGNJ"; using Fn = Fn_NACJHPFBGNJ; };
    ::System::Boolean NACJHPFBGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHHEFJBOFN_NACJHPFBGNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHHEFJBOFN_NACJHPFBGNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAKBLBBJONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAKBLBBJONL { static constexpr ::std::uintptr_t rva = 0xCCC76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKBLBBJONL"; using Fn = Fn_IAKBLBBJONL; };
    ::System::Void IAKBLBBJONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHHEFJBOFN_IAKBLBBJONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHHEFJBOFN_IAKBLBBJONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJCKGGFKNKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJCKGGFKNKG { static constexpr ::std::uintptr_t rva = 0xCCC76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCKGGFKNKG"; using Fn = Fn_GJCKGGFKNKG; };
    ::System::Void GJCKGGFKNKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHHEFJBOFN_GJCKGGFKNKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHHEFJBOFN_GJCKGGFKNKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKHHEFJBOFN) == 0x18, "NKHHEFJBOFN size mismatch");
static_assert(offsetof(NKHHEFJBOFN, JJIMIBMNMOI) == 0x10, "NKHHEFJBOFN.JJIMIBMNMOI offset mismatch");
UNITYSDK_DIAG_POP
