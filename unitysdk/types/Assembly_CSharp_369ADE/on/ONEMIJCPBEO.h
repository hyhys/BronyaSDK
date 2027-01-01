#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONEMIJCPBEO_CTOR_OFFSET UNITYSDK_OFFSET(0xD052D40)
#define ONEMIJCPBEO_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xD052BB0)
#define ONEMIJCPBEO_EKMPDLILAGK_OFFSET UNITYSDK_OFFSET(0xD052BC0)
#define ONEMIJCPBEO_JGGEPNNADOO_OFFSET UNITYSDK_OFFSET(0xD052C30)
#define ONEMIJCPBEO_BNAEHOCIGGG_OFFSET UNITYSDK_OFFSET(0xD052C40)
#define ONEMIJCPBEO_LCIJNBGNABG_OFFSET UNITYSDK_OFFSET(0xD052CA0)
#define ONEMIJCPBEO_IJKKJGNGHNC_OFFSET UNITYSDK_OFFSET(0xD052CF0)

namespace offsets {
struct ONEMIJCPBEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51054u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOFNHNJJPCL = 0x10u;
    static constexpr ::std::size_t kField_DNEAPBILMFH = 0x14u;
    static constexpr ::std::size_t kField_HBMCBCNLHCK = 0x18u;
    static constexpr ::std::size_t kField_IGCDCFGJMCL = 0x1Cu;
    static constexpr ::std::size_t kField_FLJGBFNPAEI = 0x20u;
    static constexpr ::std::size_t kField_ODLCMPKIAGE = 0x24u;
    static constexpr ::std::size_t kField_GOLPOPGEFNA = 0x25u;
    static constexpr ::std::size_t kField_NLGLAJFFIEH = 0x26u;
    static constexpr ::std::size_t kField_MAHFJJMKBMD = 0x28u;
    static constexpr ::std::size_t kField_HJMKPJNKOEF = 0x2Cu;
    static constexpr ::std::size_t kField_CJGOBPIKNMO = 0x30u;
    static constexpr ::std::uint32_t kStatic_FMLJMOCHKNN = 0x15940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD052D40u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xD052BB0u;
    static constexpr ::std::uintptr_t kRva_EKMPDLILAGK = 0xD052BC0u;
    static constexpr ::std::uintptr_t kRva_JGGEPNNADOO = 0xD052C30u;
    static constexpr ::std::uintptr_t kRva_BNAEHOCIGGG = 0xD052C40u;
    static constexpr ::std::uintptr_t kRva_LCIJNBGNABG = 0xD052CA0u;
    static constexpr ::std::uintptr_t kRva_IJKKJGNGHNC = 0xD052CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONEMIJCPBEO_TypeDefinitionIndex = 51054u;
#pragma pack(push, 1)
class ONEMIJCPBEO : public ::Il2CppObject {
public:
    ::System::Single FOFNHNJJPCL; // 0x10
    ::System::Single DNEAPBILMFH; // 0x14
    ::System::Single HBMCBCNLHCK; // 0x18
    ::System::Int32 IGCDCFGJMCL; // 0x1C
    ::System::Single FLJGBFNPAEI; // 0x20
    ::System::Boolean ODLCMPKIAGE; // 0x24
    ::System::Boolean GOLPOPGEFNA; // 0x25
    ::System::Boolean NLGLAJFFIEH; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Int32 MAHFJJMKBMD; // 0x28
    ::System::Single HJMKPJNKOEF; // 0x2C
    ::System::Int32 CJGOBPIKNMO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FMLJMOCHKNN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ONEMIJCPBEO_TypeDefinitionIndex, 0x15940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD052D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xD052BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::Int32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMPDLILAGK = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EKMPDLILAGK { static constexpr ::std::uintptr_t rva = 0xD052BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMPDLILAGK"; using Fn = Fn_EKMPDLILAGK; };
    ::System::Void EKMPDLILAGK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_EKMPDLILAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_EKMPDLILAGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGGEPNNADOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGGEPNNADOO { static constexpr ::std::uintptr_t rva = 0xD052C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGEPNNADOO"; using Fn = Fn_JGGEPNNADOO; };
    ::System::Boolean JGGEPNNADOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_JGGEPNNADOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_JGGEPNNADOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAEHOCIGGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BNAEHOCIGGG { static constexpr ::std::uintptr_t rva = 0xD052C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAEHOCIGGG"; using Fn = Fn_BNAEHOCIGGG; };
    ::System::Boolean BNAEHOCIGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_BNAEHOCIGGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_BNAEHOCIGGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCIJNBGNABG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LCIJNBGNABG { static constexpr ::std::uintptr_t rva = 0xD052CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIJNBGNABG"; using Fn = Fn_LCIJNBGNABG; };
    ::System::Void LCIJNBGNABG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_LCIJNBGNABG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_LCIJNBGNABG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJKKJGNGHNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJKKJGNGHNC { static constexpr ::std::uintptr_t rva = 0xD052CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKKJGNGHNC"; using Fn = Fn_IJKKJGNGHNC; };
    ::System::Void IJKKJGNGHNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMIJCPBEO_IJKKJGNGHNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMIJCPBEO_IJKKJGNGHNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONEMIJCPBEO) == 0x38, "ONEMIJCPBEO size mismatch");
static_assert(offsetof(ONEMIJCPBEO, FOFNHNJJPCL) == 0x10, "ONEMIJCPBEO.FOFNHNJJPCL offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, DNEAPBILMFH) == 0x14, "ONEMIJCPBEO.DNEAPBILMFH offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, HBMCBCNLHCK) == 0x18, "ONEMIJCPBEO.HBMCBCNLHCK offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, IGCDCFGJMCL) == 0x1C, "ONEMIJCPBEO.IGCDCFGJMCL offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, FLJGBFNPAEI) == 0x20, "ONEMIJCPBEO.FLJGBFNPAEI offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, ODLCMPKIAGE) == 0x24, "ONEMIJCPBEO.ODLCMPKIAGE offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, GOLPOPGEFNA) == 0x25, "ONEMIJCPBEO.GOLPOPGEFNA offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, NLGLAJFFIEH) == 0x26, "ONEMIJCPBEO.NLGLAJFFIEH offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, MAHFJJMKBMD) == 0x28, "ONEMIJCPBEO.MAHFJJMKBMD offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, HJMKPJNKOEF) == 0x2C, "ONEMIJCPBEO.HJMKPJNKOEF offset mismatch");
static_assert(offsetof(ONEMIJCPBEO, CJGOBPIKNMO) == 0x30, "ONEMIJCPBEO.CJGOBPIKNMO offset mismatch");
UNITYSDK_DIAG_POP
