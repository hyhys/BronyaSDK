#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBEHIOFCFEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1764FE10)
#define HBEHIOFCFEJ_LFPKLDEKAHE_OFFSET UNITYSDK_OFFSET(0x1764FE50)
#define HBEHIOFCFEJ_AOLHMEDMOBA_OFFSET UNITYSDK_OFFSET(0x1764FE90)
#define HBEHIOFCFEJ_JAKLPAOGAFF_OFFSET UNITYSDK_OFFSET(0x1764FED0)
#define HBEHIOFCFEJ_HJCFJOLNLCK_OFFSET UNITYSDK_OFFSET(0x1764FF20)
#define HBEHIOFCFEJ_GGAINIFELLO_OFFSET UNITYSDK_OFFSET(0x1764FFA0)
#define HBEHIOFCFEJ_KEGABJKPMOK_OFFSET UNITYSDK_OFFSET(0x17650020)
#define HBEHIOFCFEJ_FHJDNHCILJC_OFFSET UNITYSDK_OFFSET(0x176500A0)
#define HBEHIOFCFEJ_PLIFMEEJPDK_OFFSET UNITYSDK_OFFSET(0x176500F0)
#define HBEHIOFCFEJ_FJFGOONJFAP_OFFSET UNITYSDK_OFFSET(0x17650140)
#define HBEHIOFCFEJ_BJCNKNJCODL_OFFSET UNITYSDK_OFFSET(0x176501C0)

namespace offsets {
struct HBEHIOFCFEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMOOMBAMFPD = 0x10u;
    static constexpr ::std::size_t kField_EDOOLNEOBBB = 0x14u;
    static constexpr ::std::size_t kField_BIPNGPIHLGD = 0x18u;
    static constexpr ::std::size_t kField_FNOGPKKGJEN = 0x1Cu;
    static constexpr ::std::size_t kField_KNAJOFKLLAF = 0x20u;
    static constexpr ::std::size_t kField_LONFHDHBIOL = 0x21u;
    static constexpr ::std::size_t kField_HCLALJLGMPA = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1764FE10u;
    static constexpr ::std::uintptr_t kRva_LFPKLDEKAHE = 0x1764FE50u;
    static constexpr ::std::uintptr_t kRva_AOLHMEDMOBA = 0x1764FE90u;
    static constexpr ::std::uintptr_t kRva_JAKLPAOGAFF = 0x1764FED0u;
    static constexpr ::std::uintptr_t kRva_HJCFJOLNLCK = 0x1764FF20u;
    static constexpr ::std::uintptr_t kRva_GGAINIFELLO = 0x1764FFA0u;
    static constexpr ::std::uintptr_t kRva_KEGABJKPMOK = 0x17650020u;
    static constexpr ::std::uintptr_t kRva_FHJDNHCILJC = 0x176500A0u;
    static constexpr ::std::uintptr_t kRva_PLIFMEEJPDK = 0x176500F0u;
    static constexpr ::std::uintptr_t kRva_FJFGOONJFAP = 0x17650140u;
    static constexpr ::std::uintptr_t kRva_BJCNKNJCODL = 0x176501C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBEHIOFCFEJ_TypeDefinitionIndex = 86513u;
#pragma pack(push, 1)
class HBEHIOFCFEJ : public ::Il2CppObject {
public:
    ::System::Int32 GMOOMBAMFPD; // 0x10
    ::System::Int32 EDOOLNEOBBB; // 0x14
    ::System::Int32 BIPNGPIHLGD; // 0x18
    ::System::Int32 FNOGPKKGJEN; // 0x1C
    ::System::Boolean KNAJOFKLLAF; // 0x20
    ::System::Boolean LONFHDHBIOL; // 0x21
    ::System::Boolean HCLALJLGMPA; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1764FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_LFPKLDEKAHE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LFPKLDEKAHE { static constexpr ::std::uintptr_t rva = 0x1764FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPKLDEKAHE"; using Fn = Fn_LFPKLDEKAHE; };
    ::System::Int32 LFPKLDEKAHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_LFPKLDEKAHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_LFPKLDEKAHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLHMEDMOBA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOLHMEDMOBA { static constexpr ::std::uintptr_t rva = 0x1764FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLHMEDMOBA"; using Fn = Fn_AOLHMEDMOBA; };
    ::System::Int32 AOLHMEDMOBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_AOLHMEDMOBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_AOLHMEDMOBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAKLPAOGAFF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JAKLPAOGAFF { static constexpr ::std::uintptr_t rva = 0x1764FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKLPAOGAFF"; using Fn = Fn_JAKLPAOGAFF; };
    ::System::String* JAKLPAOGAFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_JAKLPAOGAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_JAKLPAOGAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJCFJOLNLCK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HJCFJOLNLCK { static constexpr ::std::uintptr_t rva = 0x1764FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCFJOLNLCK"; using Fn = Fn_HJCFJOLNLCK; };
    ::System::String* HJCFJOLNLCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_HJCFJOLNLCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_HJCFJOLNLCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGAINIFELLO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GGAINIFELLO { static constexpr ::std::uintptr_t rva = 0x1764FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGAINIFELLO"; using Fn = Fn_GGAINIFELLO; };
    ::System::String* GGAINIFELLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_GGAINIFELLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_GGAINIFELLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEGABJKPMOK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KEGABJKPMOK { static constexpr ::std::uintptr_t rva = 0x17650020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGABJKPMOK"; using Fn = Fn_KEGABJKPMOK; };
    ::System::String* KEGABJKPMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_KEGABJKPMOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_KEGABJKPMOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHJDNHCILJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHJDNHCILJC { static constexpr ::std::uintptr_t rva = 0x176500A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJDNHCILJC"; using Fn = Fn_FHJDNHCILJC; };
    ::System::Boolean FHJDNHCILJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_FHJDNHCILJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_FHJDNHCILJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLIFMEEJPDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLIFMEEJPDK { static constexpr ::std::uintptr_t rva = 0x176500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIFMEEJPDK"; using Fn = Fn_PLIFMEEJPDK; };
    ::System::Boolean PLIFMEEJPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_PLIFMEEJPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_PLIFMEEJPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJFGOONJFAP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FJFGOONJFAP { static constexpr ::std::uintptr_t rva = 0x17650140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFGOONJFAP"; using Fn = Fn_FJFGOONJFAP; };
    ::System::Boolean FJFGOONJFAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_FJFGOONJFAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_FJFGOONJFAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJCNKNJCODL = ::HBEHIOFCFEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BJCNKNJCODL { static constexpr ::std::uintptr_t rva = 0x176501C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCNKNJCODL"; using Fn = Fn_BJCNKNJCODL; };
    ::HBEHIOFCFEJ* BJCNKNJCODL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEHIOFCFEJ_BJCNKNJCODL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBEHIOFCFEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEHIOFCFEJ_BJCNKNJCODL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBEHIOFCFEJ) == 0x28, "HBEHIOFCFEJ size mismatch");
static_assert(offsetof(HBEHIOFCFEJ, GMOOMBAMFPD) == 0x10, "HBEHIOFCFEJ.GMOOMBAMFPD offset mismatch");
static_assert(offsetof(HBEHIOFCFEJ, EDOOLNEOBBB) == 0x14, "HBEHIOFCFEJ.EDOOLNEOBBB offset mismatch");
static_assert(offsetof(HBEHIOFCFEJ, BIPNGPIHLGD) == 0x18, "HBEHIOFCFEJ.BIPNGPIHLGD offset mismatch");
static_assert(offsetof(HBEHIOFCFEJ, FNOGPKKGJEN) == 0x1C, "HBEHIOFCFEJ.FNOGPKKGJEN offset mismatch");
static_assert(offsetof(HBEHIOFCFEJ, KNAJOFKLLAF) == 0x20, "HBEHIOFCFEJ.KNAJOFKLLAF offset mismatch");
static_assert(offsetof(HBEHIOFCFEJ, LONFHDHBIOL) == 0x21, "HBEHIOFCFEJ.LONFHDHBIOL offset mismatch");
static_assert(offsetof(HBEHIOFCFEJ, HCLALJLGMPA) == 0x22, "HBEHIOFCFEJ.HCLALJLGMPA offset mismatch");
UNITYSDK_DIAG_POP
