#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNLDPBNNINH_CTOR_OFFSET UNITYSDK_OFFSET(0xD12C720)
#define BNLDPBNNINH_FFJNBOAKMKM_OFFSET UNITYSDK_OFFSET(0xD12C2E0)
#define BNLDPBNNINH_LEHLPKNGEPH_OFFSET UNITYSDK_OFFSET(0xD12C3F0)
#define BNLDPBNNINH_OKBPOKCJFAH_OFFSET UNITYSDK_OFFSET(0xD12C500)
#define BNLDPBNNINH_MLEDKHFFDAD_OFFSET UNITYSDK_OFFSET(0xD12C610)
#define BNLDPBNNINH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD12C980)
#define BNLDPBNNINH_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xD12CA10)

namespace offsets {
struct BNLDPBNNINH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12C720u;
    static constexpr ::std::uintptr_t kRva_FFJNBOAKMKM = 0xD12C2E0u;
    static constexpr ::std::uintptr_t kRva_LEHLPKNGEPH = 0xD12C3F0u;
    static constexpr ::std::uintptr_t kRva_OKBPOKCJFAH = 0xD12C500u;
    static constexpr ::std::uintptr_t kRva_MLEDKHFFDAD = 0xD12C610u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD12C980u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xD12CA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNLDPBNNINH_TypeDefinitionIndex = 66008u;
#pragma pack(push, 1)
class BNLDPBNNINH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::OFIAIIJCJMP*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJNBOAKMKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFJNBOAKMKM { static constexpr ::std::uintptr_t rva = 0xD12C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJNBOAKMKM"; using Fn = Fn_FFJNBOAKMKM; };
    ::System::UInt32 FFJNBOAKMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_FFJNBOAKMKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_FFJNBOAKMKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHLPKNGEPH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LEHLPKNGEPH { static constexpr ::std::uintptr_t rva = 0xD12C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHLPKNGEPH"; using Fn = Fn_LEHLPKNGEPH; };
    ::System::UInt32 LEHLPKNGEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_LEHLPKNGEPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_LEHLPKNGEPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKBPOKCJFAH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKBPOKCJFAH { static constexpr ::std::uintptr_t rva = 0xD12C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBPOKCJFAH"; using Fn = Fn_OKBPOKCJFAH; };
    ::System::UInt32 OKBPOKCJFAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_OKBPOKCJFAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_OKBPOKCJFAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLEDKHFFDAD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MLEDKHFFDAD { static constexpr ::std::uintptr_t rva = 0xD12C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLEDKHFFDAD"; using Fn = Fn_MLEDKHFFDAD; };
    ::System::UInt32 MLEDKHFFDAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_MLEDKHFFDAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_MLEDKHFFDAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD12C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::OFIAIIJCJMP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xD12CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::OFIAIIJCJMP* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLDPBNNINH_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFIAIIJCJMP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLDPBNNINH_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNLDPBNNINH) == 0x18, "BNLDPBNNINH size mismatch");
static_assert(offsetof(BNLDPBNNINH, DPHNABJHCFI) == 0x10, "BNLDPBNNINH.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
