#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFLMNDGFBIA_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB1060)
#define KFLMNDGFBIA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x20DB1120)
#define KFLMNDGFBIA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x20DB1160)
#define KFLMNDGFBIA_GPHBENJGGMH_OFFSET UNITYSDK_OFFSET(0x20DB1390)
#define KFLMNDGFBIA_GPHBENJGGMH_OFFSET_2 UNITYSDK_OFFSET(0x20DB1400)
#define KFLMNDGFBIA_PAPABNOPCFC_OFFSET UNITYSDK_OFFSET(0x20DB16C0)
#define KFLMNDGFBIA_KIJHCHJDJAM_OFFSET UNITYSDK_OFFSET(0x20DB18C0)
#define KFLMNDGFBIA_CBDMODJBJLP_OFFSET UNITYSDK_OFFSET(0x20D7D340)
#define KFLMNDGFBIA_KLKMEECBDKJ_OFFSET UNITYSDK_OFFSET(0x20DB1A00)

namespace offsets {
struct KFLMNDGFBIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36954u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBEDPCBNGCB = 0x10u;
    static constexpr ::std::size_t kField_EEAOBMIPAHP = 0x18u;
    static constexpr ::std::size_t kField_FHDLNBKAGPB = 0x20u;
    static constexpr ::std::size_t kField_OFOJPFDPKHN = 0x28u;
    static constexpr ::std::size_t kField_CINCPEDJGIJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB1060u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x20DB1120u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x20DB1160u;
    static constexpr ::std::uintptr_t kRva_GPHBENJGGMH = 0x20DB1390u;
    static constexpr ::std::uintptr_t kRva_GPHBENJGGMH_2 = 0x20DB1400u;
    static constexpr ::std::uintptr_t kRva_PAPABNOPCFC = 0x20DB16C0u;
    static constexpr ::std::uintptr_t kRva_KIJHCHJDJAM = 0x20DB18C0u;
    static constexpr ::std::uintptr_t kRva_CBDMODJBJLP = 0x20D7D340u;
    static constexpr ::std::uintptr_t kRva_KLKMEECBDKJ = 0x20DB1A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFLMNDGFBIA_TypeDefinitionIndex = 36954u;
#pragma pack(push, 1)
class KFLMNDGFBIA : public ::Il2CppObject {
public:
    ::System::String* OBEDPCBNGCB; // 0x10
    ::Il2CppDictionary<::System::String*, ::CFODLJFHKAG*>* EEAOBMIPAHP; // 0x18
    ::System::String* FHDLNBKAGPB; // 0x20
    ::System::Int32 OFOJPFDPKHN; // 0x28
    ::System::Int32 CINCPEDJGIJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x20DB1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x20DB1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPHBENJGGMH = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPHBENJGGMH { static constexpr ::std::uintptr_t rva = 0x20DB1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHBENJGGMH"; using Fn = Fn_GPHBENJGGMH; };
    ::System::Void GPHBENJGGMH(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_GPHBENJGGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_GPHBENJGGMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPHBENJGGMH_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPHBENJGGMH_2 { static constexpr ::std::uintptr_t rva = 0x20DB1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHBENJGGMH"; using Fn = Fn_GPHBENJGGMH_2; };
    ::System::Void GPHBENJGGMH_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_GPHBENJGGMH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_GPHBENJGGMH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAPABNOPCFC = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PAPABNOPCFC { static constexpr ::std::uintptr_t rva = 0x20DB16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPABNOPCFC"; using Fn = Fn_PAPABNOPCFC; };
    static ::System::String* PAPABNOPCFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_PAPABNOPCFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_PAPABNOPCFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KIJHCHJDJAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIJHCHJDJAM { static constexpr ::std::uintptr_t rva = 0x20DB18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIJHCHJDJAM"; using Fn = Fn_KIJHCHJDJAM; };
    ::System::Void KIJHCHJDJAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_KIJHCHJDJAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_KIJHCHJDJAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBDMODJBJLP = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CBDMODJBJLP { static constexpr ::std::uintptr_t rva = 0x20D7D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDMODJBJLP"; using Fn = Fn_CBDMODJBJLP; };
    static ::System::String* CBDMODJBJLP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_CBDMODJBJLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_CBDMODJBJLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLKMEECBDKJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLKMEECBDKJ { static constexpr ::std::uintptr_t rva = 0x20DB1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLKMEECBDKJ"; using Fn = Fn_KLKMEECBDKJ; };
    ::System::Int32 KLKMEECBDKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMNDGFBIA_KLKMEECBDKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMNDGFBIA_KLKMEECBDKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFLMNDGFBIA) == 0x30, "KFLMNDGFBIA size mismatch");
static_assert(offsetof(KFLMNDGFBIA, OBEDPCBNGCB) == 0x10, "KFLMNDGFBIA.OBEDPCBNGCB offset mismatch");
static_assert(offsetof(KFLMNDGFBIA, EEAOBMIPAHP) == 0x18, "KFLMNDGFBIA.EEAOBMIPAHP offset mismatch");
static_assert(offsetof(KFLMNDGFBIA, FHDLNBKAGPB) == 0x20, "KFLMNDGFBIA.FHDLNBKAGPB offset mismatch");
static_assert(offsetof(KFLMNDGFBIA, OFOJPFDPKHN) == 0x28, "KFLMNDGFBIA.OFOJPFDPKHN offset mismatch");
static_assert(offsetof(KFLMNDGFBIA, CINCPEDJGIJ) == 0x2C, "KFLMNDGFBIA.CINCPEDJGIJ offset mismatch");
UNITYSDK_DIAG_POP
