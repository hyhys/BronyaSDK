#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AINABCFOFDL_JJLJPAKCGLC_OFFSET UNITYSDK_OFFSET(0x1E3F9100)
#define AINABCFOFDL_GLJOCJALMLG_OFFSET UNITYSDK_OFFSET(0x1E3F91D0)
#define AINABCFOFDL_ACCPOOHOHNC_OFFSET UNITYSDK_OFFSET(0x1E3F9210)
#define AINABCFOFDL_JEEHHLHENPE_OFFSET UNITYSDK_OFFSET(0x1E3F9260)
#define AINABCFOFDL_MHAJFBCKIDE_OFFSET UNITYSDK_OFFSET(0x1E3F92B0)
#define AINABCFOFDL_DKFBODDGHIJ_OFFSET UNITYSDK_OFFSET(0x1E3F9300)
#define AINABCFOFDL_GAODDEEKEOE_OFFSET UNITYSDK_OFFSET(0x1E3F9350)
#define AINABCFOFDL_AKDMMMFCMJF_OFFSET UNITYSDK_OFFSET(0x1E3F93A0)
#define AINABCFOFDL_EAJJJDDJFIO_OFFSET UNITYSDK_OFFSET(0x1E3F93F0)
#define AINABCFOFDL_OLCHIKGAJEA_OFFSET UNITYSDK_OFFSET(0x1E3F9430)
#define AINABCFOFDL_CGKECBMIPIH_OFFSET UNITYSDK_OFFSET(0x1E3F9480)
#define AINABCFOFDL_MBILLJCKAEI_OFFSET UNITYSDK_OFFSET(0x1E3F94C0)
#define AINABCFOFDL_IOBEMMOLGCO_OFFSET UNITYSDK_OFFSET(0x1E3F9510)
#define AINABCFOFDL_NIBGBDCHKEB_OFFSET UNITYSDK_OFFSET(0x1E3F9550)
#define AINABCFOFDL_NKEHINPANNJ_OFFSET UNITYSDK_OFFSET(0x1E3F95A0)
#define AINABCFOFDL_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x1E3F95E0)

namespace offsets {
struct AINABCFOFDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJLJPAKCGLC = 0x1E3F9100u;
    static constexpr ::std::uintptr_t kRva_GLJOCJALMLG = 0x1E3F91D0u;
    static constexpr ::std::uintptr_t kRva_ACCPOOHOHNC = 0x1E3F9210u;
    static constexpr ::std::uintptr_t kRva_JEEHHLHENPE = 0x1E3F9260u;
    static constexpr ::std::uintptr_t kRva_MHAJFBCKIDE = 0x1E3F92B0u;
    static constexpr ::std::uintptr_t kRva_DKFBODDGHIJ = 0x1E3F9300u;
    static constexpr ::std::uintptr_t kRva_GAODDEEKEOE = 0x1E3F9350u;
    static constexpr ::std::uintptr_t kRva_AKDMMMFCMJF = 0x1E3F93A0u;
    static constexpr ::std::uintptr_t kRva_EAJJJDDJFIO = 0x1E3F93F0u;
    static constexpr ::std::uintptr_t kRva_OLCHIKGAJEA = 0x1E3F9430u;
    static constexpr ::std::uintptr_t kRva_CGKECBMIPIH = 0x1E3F9480u;
    static constexpr ::std::uintptr_t kRva_MBILLJCKAEI = 0x1E3F94C0u;
    static constexpr ::std::uintptr_t kRva_IOBEMMOLGCO = 0x1E3F9510u;
    static constexpr ::std::uintptr_t kRva_NIBGBDCHKEB = 0x1E3F9550u;
    static constexpr ::std::uintptr_t kRva_NKEHINPANNJ = 0x1E3F95A0u;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x1E3F95E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINABCFOFDL_TypeDefinitionIndex = 43105u;
#pragma pack(push, 1)
class AINABCFOFDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJLJPAKCGLC = ::System::Void (*)(::RPG::Client::AssetsStaticFlag*, ::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_JJLJPAKCGLC { static constexpr ::std::uintptr_t rva = 0x1E3F9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLJPAKCGLC"; using Fn = Fn_JJLJPAKCGLC; };
    static ::System::Void JJLJPAKCGLC(::RPG::Client::AssetsStaticFlag* a1, ::RPG::Client::AssetsStaticFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_JJLJPAKCGLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetsStaticFlag*, ::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_JJLJPAKCGLC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLJOCJALMLG = ::RPG::Client::AssetsStaticFlag (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_GLJOCJALMLG { static constexpr ::std::uintptr_t rva = 0x1E3F91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJOCJALMLG"; using Fn = Fn_GLJOCJALMLG; };
    static ::RPG::Client::AssetsStaticFlag GLJOCJALMLG(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_GLJOCJALMLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetsStaticFlag (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_GLJOCJALMLG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACCPOOHOHNC = ::System::UInt32 (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_ACCPOOHOHNC { static constexpr ::std::uintptr_t rva = 0x1E3F9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCPOOHOHNC"; using Fn = Fn_ACCPOOHOHNC; };
    static ::System::UInt32 ACCPOOHOHNC(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_ACCPOOHOHNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_ACCPOOHOHNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEEHHLHENPE = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_JEEHHLHENPE { static constexpr ::std::uintptr_t rva = 0x1E3F9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEHHLHENPE"; using Fn = Fn_JEEHHLHENPE; };
    static ::System::Boolean JEEHHLHENPE(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_JEEHHLHENPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_JEEHHLHENPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHAJFBCKIDE = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_MHAJFBCKIDE { static constexpr ::std::uintptr_t rva = 0x1E3F92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAJFBCKIDE"; using Fn = Fn_MHAJFBCKIDE; };
    static ::System::Boolean MHAJFBCKIDE(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_MHAJFBCKIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_MHAJFBCKIDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKFBODDGHIJ = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_DKFBODDGHIJ { static constexpr ::std::uintptr_t rva = 0x1E3F9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFBODDGHIJ"; using Fn = Fn_DKFBODDGHIJ; };
    static ::System::Boolean DKFBODDGHIJ(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_DKFBODDGHIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_DKFBODDGHIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAODDEEKEOE = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_GAODDEEKEOE { static constexpr ::std::uintptr_t rva = 0x1E3F9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAODDEEKEOE"; using Fn = Fn_GAODDEEKEOE; };
    static ::System::Boolean GAODDEEKEOE(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_GAODDEEKEOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_GAODDEEKEOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKDMMMFCMJF = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_AKDMMMFCMJF { static constexpr ::std::uintptr_t rva = 0x1E3F93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDMMMFCMJF"; using Fn = Fn_AKDMMMFCMJF; };
    static ::System::Boolean AKDMMMFCMJF(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_AKDMMMFCMJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_AKDMMMFCMJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EAJJJDDJFIO = ::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*);
    struct Hook_EAJJJDDJFIO { static constexpr ::std::uintptr_t rva = 0x1E3F93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJJJDDJFIO"; using Fn = Fn_EAJJJDDJFIO; };
    static ::System::Void EAJJJDDJFIO(::RPG::Client::AssetsStaticFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_EAJJJDDJFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_EAJJJDDJFIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLCHIKGAJEA = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_OLCHIKGAJEA { static constexpr ::std::uintptr_t rva = 0x1E3F9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHIKGAJEA"; using Fn = Fn_OLCHIKGAJEA; };
    static ::System::Boolean OLCHIKGAJEA(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_OLCHIKGAJEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_OLCHIKGAJEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGKECBMIPIH = ::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*);
    struct Hook_CGKECBMIPIH { static constexpr ::std::uintptr_t rva = 0x1E3F9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKECBMIPIH"; using Fn = Fn_CGKECBMIPIH; };
    static ::System::Void CGKECBMIPIH(::RPG::Client::AssetsStaticFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_CGKECBMIPIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_CGKECBMIPIH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MBILLJCKAEI = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_MBILLJCKAEI { static constexpr ::std::uintptr_t rva = 0x1E3F94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBILLJCKAEI"; using Fn = Fn_MBILLJCKAEI; };
    static ::System::Boolean MBILLJCKAEI(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_MBILLJCKAEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_MBILLJCKAEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOBEMMOLGCO = ::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*);
    struct Hook_IOBEMMOLGCO { static constexpr ::std::uintptr_t rva = 0x1E3F9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBEMMOLGCO"; using Fn = Fn_IOBEMMOLGCO; };
    static ::System::Void IOBEMMOLGCO(::RPG::Client::AssetsStaticFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_IOBEMMOLGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_IOBEMMOLGCO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIBGBDCHKEB = ::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_NIBGBDCHKEB { static constexpr ::std::uintptr_t rva = 0x1E3F9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBGBDCHKEB"; using Fn = Fn_NIBGBDCHKEB; };
    static ::System::Boolean NIBGBDCHKEB(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_NIBGBDCHKEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_NIBGBDCHKEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NKEHINPANNJ = ::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*);
    struct Hook_NKEHINPANNJ { static constexpr ::std::uintptr_t rva = 0x1E3F95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEHINPANNJ"; using Fn = Fn_NKEHINPANNJ; };
    static ::System::Void NKEHINPANNJ(::RPG::Client::AssetsStaticFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_NKEHINPANNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetsStaticFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_NKEHINPANNJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x1E3F95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    static ::System::String* BDJPPIMOJBH(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINABCFOFDL_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINABCFOFDL_BDJPPIMOJBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINABCFOFDL) == 0x10, "AINABCFOFDL size mismatch");
UNITYSDK_DIAG_POP
