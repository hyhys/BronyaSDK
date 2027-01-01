#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKOKIGKGPKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC421930)
#define KKOKIGKGPKB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC421AE0)
#define KKOKIGKGPKB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4246B0)
#define KKOKIGKGPKB_ICJGMELMLGO_OFFSET UNITYSDK_OFFSET(0xC4218C0)
#define KKOKIGKGPKB_EEOBCLMKNEG_OFFSET UNITYSDK_OFFSET(0xC421C90)
#define KKOKIGKGPKB_MIKGKCLMGLE_OFFSET UNITYSDK_OFFSET(0xC421EC0)
#define KKOKIGKGPKB_INOAPBODBBB_OFFSET UNITYSDK_OFFSET(0xC423230)
#define KKOKIGKGPKB_GACEJEGKNBH_OFFSET UNITYSDK_OFFSET(0xC423A50)
#define KKOKIGKGPKB_DECHLNPJIBO_OFFSET UNITYSDK_OFFSET(0xC4220B0)
#define KKOKIGKGPKB_OMFIMHOFLMN_OFFSET UNITYSDK_OFFSET(0xC423C10)
#define KKOKIGKGPKB_MPLPBCAHCIB_OFFSET UNITYSDK_OFFSET(0xC422EB0)
#define KKOKIGKGPKB_LCEEAAHKDDF_OFFSET UNITYSDK_OFFSET(0xC423F80)

namespace offsets {
struct KKOKIGKGPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51086u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAHADOKJIPI = 0x10u;
    static constexpr ::std::size_t kField_BIKKABLFFIM = 0x18u;
    static constexpr ::std::size_t kField_PFCGLCPIMIN = 0x20u;
    static constexpr ::std::size_t kField_NHGMGHBIIDI = 0x28u;
    static constexpr ::std::uint32_t kStatic_OMEDIECPPNI = 0x3CCE0u;
    static constexpr ::std::uint32_t kStatic_JALLELCCGMH = 0x3CCE8u;
    static constexpr ::std::uint32_t kStatic_BKDPIGHCNGD = 0x3CCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC421930u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC421AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4246B0u;
    static constexpr ::std::uintptr_t kRva_ICJGMELMLGO = 0xC4218C0u;
    static constexpr ::std::uintptr_t kRva_EEOBCLMKNEG = 0xC421C90u;
    static constexpr ::std::uintptr_t kRva_MIKGKCLMGLE = 0xC421EC0u;
    static constexpr ::std::uintptr_t kRva_INOAPBODBBB = 0xC423230u;
    static constexpr ::std::uintptr_t kRva_GACEJEGKNBH = 0xC423A50u;
    static constexpr ::std::uintptr_t kRva_DECHLNPJIBO = 0xC4220B0u;
    static constexpr ::std::uintptr_t kRva_OMFIMHOFLMN = 0xC423C10u;
    static constexpr ::std::uintptr_t kRva_MPLPBCAHCIB = 0xC422EB0u;
    static constexpr ::std::uintptr_t kRva_LCEEAAHKDDF = 0xC423F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKOKIGKGPKB_TypeDefinitionIndex = 51086u;
#pragma pack(push, 1)
class KKOKIGKGPKB : public ::Il2CppObject {
public:
    using DIEOGMPGGKI = ::KKOKIGKGPKB__DIEOGMPGGKI;
    using LCFLGBIEKFF = ::KKOKIGKGPKB__LCFLGBIEKFF;
    ::Il2CppDictionary<::System::Type*, ::System::String*>* BAHADOKJIPI; // 0x10
    ::GPHOPKGECOK* BIKKABLFFIM; // 0x18
    ::System::String* PFCGLCPIMIN; // 0x20
    ::GPHOPKGECOK* NHGMGHBIIDI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_OMEDIECPPNI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB_TypeDefinitionIndex, 0x3CCE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JALLELCCGMH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB_TypeDefinitionIndex, 0x3CCE8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BKDPIGHCNGD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB_TypeDefinitionIndex, 0x3CCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC421930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC421AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4246B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ICJGMELMLGO = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICJGMELMLGO { static constexpr ::std::uintptr_t rva = 0xC4218C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGMELMLGO"; using Fn = Fn_ICJGMELMLGO; };
    ::System::Void ICJGMELMLGO(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_ICJGMELMLGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_ICJGMELMLGO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEOBCLMKNEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEOBCLMKNEG { static constexpr ::std::uintptr_t rva = 0xC421C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOBCLMKNEG"; using Fn = Fn_EEOBCLMKNEG; };
    ::System::Void EEOBCLMKNEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_EEOBCLMKNEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_EEOBCLMKNEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIKGKCLMGLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIKGKCLMGLE { static constexpr ::std::uintptr_t rva = 0xC421EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKGKCLMGLE"; using Fn = Fn_MIKGKCLMGLE; };
    ::System::Void MIKGKCLMGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_MIKGKCLMGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_MIKGKCLMGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INOAPBODBBB = ::GPHOPKGECOK* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_INOAPBODBBB { static constexpr ::std::uintptr_t rva = 0xC423230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOAPBODBBB"; using Fn = Fn_INOAPBODBBB; };
    ::GPHOPKGECOK* INOAPBODBBB(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_INOAPBODBBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPHOPKGECOK* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_INOAPBODBBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GACEJEGKNBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GACEJEGKNBH { static constexpr ::std::uintptr_t rva = 0xC423A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACEJEGKNBH"; using Fn = Fn_GACEJEGKNBH; };
    ::System::Void GACEJEGKNBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_GACEJEGKNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_GACEJEGKNBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DECHLNPJIBO = ::GPHOPKGECOK* (*)(void*, const ::MethodInfo*);
    struct Hook_DECHLNPJIBO { static constexpr ::std::uintptr_t rva = 0xC4220B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECHLNPJIBO"; using Fn = Fn_DECHLNPJIBO; };
    ::GPHOPKGECOK* DECHLNPJIBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_DECHLNPJIBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPHOPKGECOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_DECHLNPJIBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMFIMHOFLMN = ::GPHOPKGECOK* (*)(void*, ::System::Type*, ::ScenenLightManager::LightTypeID, const ::MethodInfo*);
    struct Hook_OMFIMHOFLMN { static constexpr ::std::uintptr_t rva = 0xC423C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFIMHOFLMN"; using Fn = Fn_OMFIMHOFLMN; };
    ::GPHOPKGECOK* OMFIMHOFLMN(::System::Type* a1, ::ScenenLightManager::LightTypeID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_OMFIMHOFLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPHOPKGECOK* (*)(void*, ::System::Type*, ::ScenenLightManager::LightTypeID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_OMFIMHOFLMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPLPBCAHCIB = ::GPHOPKGECOK* (*)(void*, const ::MethodInfo*);
    struct Hook_MPLPBCAHCIB { static constexpr ::std::uintptr_t rva = 0xC422EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLPBCAHCIB"; using Fn = Fn_MPLPBCAHCIB; };
    ::GPHOPKGECOK* MPLPBCAHCIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_MPLPBCAHCIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPHOPKGECOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_MPLPBCAHCIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEEAAHKDDF = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_LCEEAAHKDDF { static constexpr ::std::uintptr_t rva = 0xC423F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEEAAHKDDF"; using Fn = Fn_LCEEAAHKDDF; };
    static ::System::Void LCEEAAHKDDF(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_LCEEAAHKDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_LCEEAAHKDDF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKOKIGKGPKB) == 0x30, "KKOKIGKGPKB size mismatch");
static_assert(offsetof(KKOKIGKGPKB, BAHADOKJIPI) == 0x10, "KKOKIGKGPKB.BAHADOKJIPI offset mismatch");
static_assert(offsetof(KKOKIGKGPKB, BIKKABLFFIM) == 0x18, "KKOKIGKGPKB.BIKKABLFFIM offset mismatch");
static_assert(offsetof(KKOKIGKGPKB, PFCGLCPIMIN) == 0x20, "KKOKIGKGPKB.PFCGLCPIMIN offset mismatch");
static_assert(offsetof(KKOKIGKGPKB, NHGMGHBIIDI) == 0x28, "KKOKIGKGPKB.NHGMGHBIIDI offset mismatch");
UNITYSDK_DIAG_POP
