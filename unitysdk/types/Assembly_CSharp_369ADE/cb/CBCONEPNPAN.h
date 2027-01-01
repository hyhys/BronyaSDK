#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBCONEPNPAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C01C0)
#define CBCONEPNPAN_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xD7A5C00)
#define CBCONEPNPAN_GOLHJMHJGAG_OFFSET UNITYSDK_OFFSET(0xD7C0630)
#define CBCONEPNPAN_JEKDFLAMJON_OFFSET UNITYSDK_OFFSET(0xD7C0700)
#define CBCONEPNPAN_EKEPKDOCKNA_OFFSET UNITYSDK_OFFSET(0xD7C0770)
#define CBCONEPNPAN_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0xD7A61F0)
#define CBCONEPNPAN_HHNHDKOLOGD_OFFSET UNITYSDK_OFFSET(0xD7A5E00)
#define CBCONEPNPAN_PICBLLKNIKA_OFFSET UNITYSDK_OFFSET(0xD7A5FF0)
#define CBCONEPNPAN_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xD7A3410)
#define CBCONEPNPAN_NBNNALBFJLC_OFFSET UNITYSDK_OFFSET(0xD7C07B0)

namespace offsets {
struct CBCONEPNPAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87699u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_NNPPPGLDHJF = 0x18u;
    static constexpr ::std::size_t kField_CJBOCEDEHOB = 0x20u;
    static constexpr ::std::size_t kField_GFCDILEIALA = 0x28u;
    static constexpr ::std::size_t kField_HMJAIKMIFEH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C01C0u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0xD7A5C00u;
    static constexpr ::std::uintptr_t kRva_GOLHJMHJGAG = 0xD7C0630u;
    static constexpr ::std::uintptr_t kRva_JEKDFLAMJON = 0xD7C0700u;
    static constexpr ::std::uintptr_t kRva_EKEPKDOCKNA = 0xD7C0770u;
    static constexpr ::std::uintptr_t kRva_OIGDABFJCHJ = 0xD7A61F0u;
    static constexpr ::std::uintptr_t kRva_HHNHDKOLOGD = 0xD7A5E00u;
    static constexpr ::std::uintptr_t kRva_PICBLLKNIKA = 0xD7A5FF0u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0xD7A3410u;
    static constexpr ::std::uintptr_t kRva_NBNNALBFJLC = 0xD7C07B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBCONEPNPAN_TypeDefinitionIndex = 87699u;
#pragma pack(push, 1)
class CBCONEPNPAN : public ::Il2CppObject {
public:
    using u_u_O = ::CBCONEPNPAN__u_u_O;
    ::PAENJEBJDHP* CEFLLELKFOP; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::GGNHIAAKHHD*>* NNPPPGLDHJF; // 0x18
    ::Il2CppList<::KPLKBOJIIGP*>* CJBOCEDEHOB; // 0x20
    ::Il2CppObject* GFCDILEIALA; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::KPLKBOJIIGP*>* HMJAIKMIFEH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAENJEBJDHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAENJEBJDHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAENJEBJDHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::System::UInt32, ::KPLKBOJIIGP**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0xD7A5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::System::UInt32 a1, ::KPLKBOJIIGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::KPLKBOJIIGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOLHJMHJGAG = ::System::Boolean (*)(void*, ::System::UInt32, ::GGNHIAAKHHD**, const ::MethodInfo*);
    struct Hook_GOLHJMHJGAG { static constexpr ::std::uintptr_t rva = 0xD7C0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLHJMHJGAG"; using Fn = Fn_GOLHJMHJGAG; };
    ::System::Boolean GOLHJMHJGAG(::System::UInt32 a1, ::GGNHIAAKHHD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_GOLHJMHJGAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::GGNHIAAKHHD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_GOLHJMHJGAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEKDFLAMJON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JEKDFLAMJON { static constexpr ::std::uintptr_t rva = 0xD7C0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKDFLAMJON"; using Fn = Fn_JEKDFLAMJON; };
    ::Il2CppObject* JEKDFLAMJON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_JEKDFLAMJON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_JEKDFLAMJON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEPKDOCKNA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EKEPKDOCKNA { static constexpr ::std::uintptr_t rva = 0xD7C0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEPKDOCKNA"; using Fn = Fn_EKEPKDOCKNA; };
    ::Il2CppObject* EKEPKDOCKNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_EKEPKDOCKNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_EKEPKDOCKNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIGDABFJCHJ = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIGDABFJCHJ { static constexpr ::std::uintptr_t rva = 0xD7A61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGDABFJCHJ"; using Fn = Fn_OIGDABFJCHJ; };
    ::System::Void OIGDABFJCHJ(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_OIGDABFJCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_OIGDABFJCHJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHNHDKOLOGD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HHNHDKOLOGD { static constexpr ::std::uintptr_t rva = 0xD7A5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNHDKOLOGD"; using Fn = Fn_HHNHDKOLOGD; };
    ::System::Void HHNHDKOLOGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_HHNHDKOLOGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_HHNHDKOLOGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PICBLLKNIKA = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PICBLLKNIKA { static constexpr ::std::uintptr_t rva = 0xD7A5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICBLLKNIKA"; using Fn = Fn_PICBLLKNIKA; };
    ::System::Void PICBLLKNIKA(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_PICBLLKNIKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_PICBLLKNIKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0xD7A3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBNNALBFJLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBNNALBFJLC { static constexpr ::std::uintptr_t rva = 0xD7C07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNNALBFJLC"; using Fn = Fn_NBNNALBFJLC; };
    ::System::Void NBNNALBFJLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCONEPNPAN_NBNNALBFJLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCONEPNPAN_NBNNALBFJLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBCONEPNPAN) == 0x38, "CBCONEPNPAN size mismatch");
static_assert(offsetof(CBCONEPNPAN, CEFLLELKFOP) == 0x10, "CBCONEPNPAN.CEFLLELKFOP offset mismatch");
static_assert(offsetof(CBCONEPNPAN, NNPPPGLDHJF) == 0x18, "CBCONEPNPAN.NNPPPGLDHJF offset mismatch");
static_assert(offsetof(CBCONEPNPAN, CJBOCEDEHOB) == 0x20, "CBCONEPNPAN.CJBOCEDEHOB offset mismatch");
static_assert(offsetof(CBCONEPNPAN, GFCDILEIALA) == 0x28, "CBCONEPNPAN.GFCDILEIALA offset mismatch");
static_assert(offsetof(CBCONEPNPAN, HMJAIKMIFEH) == 0x30, "CBCONEPNPAN.HMJAIKMIFEH offset mismatch");
UNITYSDK_DIAG_POP
