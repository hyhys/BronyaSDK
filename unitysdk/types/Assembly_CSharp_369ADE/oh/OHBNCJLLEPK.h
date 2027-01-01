#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHBNCJLLEPK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF42AE0)
#define OHBNCJLLEPK_NAMIPFEIDHB_OFFSET UNITYSDK_OFFSET(0xCF42AD0)
#define OHBNCJLLEPK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF42B10)
#define OHBNCJLLEPK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCF42BC0)
#define OHBNCJLLEPK_FKODDOIPPFP_OFFSET UNITYSDK_OFFSET(0xCF42C40)
#define OHBNCJLLEPK_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0xCF42CA0)
#define OHBNCJLLEPK_JAADKPKIKPJ_OFFSET UNITYSDK_OFFSET(0xCF42FC0)
#define OHBNCJLLEPK_IDEAMFEECKP_OFFSET UNITYSDK_OFFSET(0xCF43090)

namespace offsets {
struct OHBNCJLLEPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63778u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOHKBDHIFKA = 0x10u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_APMPLCCLAIH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF42AE0u;
    static constexpr ::std::uintptr_t kRva_NAMIPFEIDHB = 0xCF42AD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF42B10u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCF42BC0u;
    static constexpr ::std::uintptr_t kRva_FKODDOIPPFP = 0xCF42C40u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0xCF42CA0u;
    static constexpr ::std::uintptr_t kRva_JAADKPKIKPJ = 0xCF42FC0u;
    static constexpr ::std::uintptr_t kRva_IDEAMFEECKP = 0xCF43090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHBNCJLLEPK_TypeDefinitionIndex = 63778u;
#pragma pack(push, 1)
class OHBNCJLLEPK : public ::Il2CppObject {
public:
    ::Il2CppObject* IOHKBDHIFKA; // 0x10
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x18
    ::UnityEngine::Object* APMPLCCLAIH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF42AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAMIPFEIDHB = ::JIAFOPELMJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_NAMIPFEIDHB { static constexpr ::std::uintptr_t rva = 0xCF42AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAMIPFEIDHB"; using Fn = Fn_NAMIPFEIDHB; };
    ::JIAFOPELMJJ* NAMIPFEIDHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_NAMIPFEIDHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIAFOPELMJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_NAMIPFEIDHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF42B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCF42BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKODDOIPPFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKODDOIPPFP { static constexpr ::std::uintptr_t rva = 0xCF42C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKODDOIPPFP"; using Fn = Fn_FKODDOIPPFP; };
    ::System::Void FKODDOIPPFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_FKODDOIPPFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_FKODDOIPPFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::EMILHGPLJHC* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0xCF42CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::EMILHGPLJHC* KHFHNDEBGDH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_KHFHNDEBGDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMILHGPLJHC* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_KHFHNDEBGDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAADKPKIKPJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JAADKPKIKPJ { static constexpr ::std::uintptr_t rva = 0xCF42FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAADKPKIKPJ"; using Fn = Fn_JAADKPKIKPJ; };
    static ::System::Void JAADKPKIKPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_JAADKPKIKPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_JAADKPKIKPJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IDEAMFEECKP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IDEAMFEECKP { static constexpr ::std::uintptr_t rva = 0xCF43090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDEAMFEECKP"; using Fn = Fn_IDEAMFEECKP; };
    static ::System::Void IDEAMFEECKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHBNCJLLEPK_IDEAMFEECKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHBNCJLLEPK_IDEAMFEECKP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHBNCJLLEPK) == 0x28, "OHBNCJLLEPK size mismatch");
static_assert(offsetof(OHBNCJLLEPK, IOHKBDHIFKA) == 0x10, "OHBNCJLLEPK.IOHKBDHIFKA offset mismatch");
static_assert(offsetof(OHBNCJLLEPK, MIPPNCGOJNM) == 0x18, "OHBNCJLLEPK.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(OHBNCJLLEPK, APMPLCCLAIH) == 0x20, "OHBNCJLLEPK.APMPLCCLAIH offset mismatch");
UNITYSDK_DIAG_POP
