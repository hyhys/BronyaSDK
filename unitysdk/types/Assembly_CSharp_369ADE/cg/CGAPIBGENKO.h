#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGAPIBGENKO_CCTOR_OFFSET UNITYSDK_OFFSET(0xE004730)
#define CGAPIBGENKO_NGFBCPHJLEI_OFFSET UNITYSDK_OFFSET(0xE0039E0)
#define CGAPIBGENKO_FCHGJOLLHBI_OFFSET UNITYSDK_OFFSET(0xE003BE0)
#define CGAPIBGENKO_OBAPKGIPJPG_OFFSET UNITYSDK_OFFSET(0xE003CA0)
#define CGAPIBGENKO_JOGCJHBHFFC_OFFSET UNITYSDK_OFFSET(0xE003D60)
#define CGAPIBGENKO_HNJFNEFELGB_OFFSET UNITYSDK_OFFSET(0xE003E20)
#define CGAPIBGENKO_PEBCDNLJADH_OFFSET UNITYSDK_OFFSET(0xE003ED0)
#define CGAPIBGENKO_NDHDFAPNMAF_OFFSET UNITYSDK_OFFSET(0xE003F90)
#define CGAPIBGENKO_NMAIMBIHGHE_OFFSET UNITYSDK_OFFSET(0xE004050)
#define CGAPIBGENKO_OFOIIADLNIL_OFFSET UNITYSDK_OFFSET(0xE004110)
#define CGAPIBGENKO_GFHDIAAEOKB_OFFSET UNITYSDK_OFFSET(0xE0041D0)
#define CGAPIBGENKO_JMECJACAAOO_OFFSET UNITYSDK_OFFSET(0xE004270)
#define CGAPIBGENKO_AGKOMCEDKPK_OFFSET UNITYSDK_OFFSET(0xE004330)
#define CGAPIBGENKO_AFLHDMEDLLJ_OFFSET UNITYSDK_OFFSET(0xE0043F0)
#define CGAPIBGENKO_IPFBODGPLOD_OFFSET UNITYSDK_OFFSET(0xE0044B0)
#define CGAPIBGENKO_BJDPACBBCAE_OFFSET UNITYSDK_OFFSET(0xE004570)
#define CGAPIBGENKO_CKBAALDPPHN_OFFSET UNITYSDK_OFFSET(0xE004610)

namespace offsets {
struct CGAPIBGENKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FPCKANOGJLG = 0x77930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE004730u;
    static constexpr ::std::uintptr_t kRva_NGFBCPHJLEI = 0xE0039E0u;
    static constexpr ::std::uintptr_t kRva_FCHGJOLLHBI = 0xE003BE0u;
    static constexpr ::std::uintptr_t kRva_OBAPKGIPJPG = 0xE003CA0u;
    static constexpr ::std::uintptr_t kRva_JOGCJHBHFFC = 0xE003D60u;
    static constexpr ::std::uintptr_t kRva_HNJFNEFELGB = 0xE003E20u;
    static constexpr ::std::uintptr_t kRva_PEBCDNLJADH = 0xE003ED0u;
    static constexpr ::std::uintptr_t kRva_NDHDFAPNMAF = 0xE003F90u;
    static constexpr ::std::uintptr_t kRva_NMAIMBIHGHE = 0xE004050u;
    static constexpr ::std::uintptr_t kRva_OFOIIADLNIL = 0xE004110u;
    static constexpr ::std::uintptr_t kRva_GFHDIAAEOKB = 0xE0041D0u;
    static constexpr ::std::uintptr_t kRva_JMECJACAAOO = 0xE004270u;
    static constexpr ::std::uintptr_t kRva_AGKOMCEDKPK = 0xE004330u;
    static constexpr ::std::uintptr_t kRva_AFLHDMEDLLJ = 0xE0043F0u;
    static constexpr ::std::uintptr_t kRva_IPFBODGPLOD = 0xE0044B0u;
    static constexpr ::std::uintptr_t kRva_BJDPACBBCAE = 0xE004570u;
    static constexpr ::std::uintptr_t kRva_CKBAALDPPHN = 0xE004610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAPIBGENKO_TypeDefinitionIndex = 56623u;
#pragma pack(push, 1)
class CGAPIBGENKO : public ::Il2CppObject {
public:
    using OIPJKMJOGBF = ::CGAPIBGENKO__OIPJKMJOGBF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::CGAPIBGENKO__OIPJKMJOGBF*>** StaticGet_FPCKANOGJLG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::CGAPIBGENKO__OIPJKMJOGBF*>**>(::Il2CppClass::GetStaticFieldFromIndex(CGAPIBGENKO_TypeDefinitionIndex, 0x77930u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE004730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NGFBCPHJLEI = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_NGFBCPHJLEI { static constexpr ::std::uintptr_t rva = 0xE0039E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFBCPHJLEI"; using Fn = Fn_NGFBCPHJLEI; };
    static ::BEMKNPIFMBI* NGFBCPHJLEI(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_NGFBCPHJLEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_NGFBCPHJLEI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCHGJOLLHBI = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_FCHGJOLLHBI { static constexpr ::std::uintptr_t rva = 0xE003BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHGJOLLHBI"; using Fn = Fn_FCHGJOLLHBI; };
    static ::BEMKNPIFMBI* FCHGJOLLHBI(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_FCHGJOLLHBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_FCHGJOLLHBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBAPKGIPJPG = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_OBAPKGIPJPG { static constexpr ::std::uintptr_t rva = 0xE003CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAPKGIPJPG"; using Fn = Fn_OBAPKGIPJPG; };
    static ::BEMKNPIFMBI* OBAPKGIPJPG(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_OBAPKGIPJPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_OBAPKGIPJPG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JOGCJHBHFFC = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_JOGCJHBHFFC { static constexpr ::std::uintptr_t rva = 0xE003D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGCJHBHFFC"; using Fn = Fn_JOGCJHBHFFC; };
    static ::BEMKNPIFMBI* JOGCJHBHFFC(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_JOGCJHBHFFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_JOGCJHBHFFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNJFNEFELGB = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_HNJFNEFELGB { static constexpr ::std::uintptr_t rva = 0xE003E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJFNEFELGB"; using Fn = Fn_HNJFNEFELGB; };
    static ::BEMKNPIFMBI* HNJFNEFELGB(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_HNJFNEFELGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_HNJFNEFELGB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PEBCDNLJADH = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_PEBCDNLJADH { static constexpr ::std::uintptr_t rva = 0xE003ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEBCDNLJADH"; using Fn = Fn_PEBCDNLJADH; };
    static ::BEMKNPIFMBI* PEBCDNLJADH(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_PEBCDNLJADH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_PEBCDNLJADH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDHDFAPNMAF = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_NDHDFAPNMAF { static constexpr ::std::uintptr_t rva = 0xE003F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHDFAPNMAF"; using Fn = Fn_NDHDFAPNMAF; };
    static ::BEMKNPIFMBI* NDHDFAPNMAF(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_NDHDFAPNMAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_NDHDFAPNMAF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NMAIMBIHGHE = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_NMAIMBIHGHE { static constexpr ::std::uintptr_t rva = 0xE004050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMAIMBIHGHE"; using Fn = Fn_NMAIMBIHGHE; };
    static ::BEMKNPIFMBI* NMAIMBIHGHE(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_NMAIMBIHGHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_NMAIMBIHGHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OFOIIADLNIL = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_OFOIIADLNIL { static constexpr ::std::uintptr_t rva = 0xE004110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOIIADLNIL"; using Fn = Fn_OFOIIADLNIL; };
    static ::BEMKNPIFMBI* OFOIIADLNIL(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_OFOIIADLNIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_OFOIIADLNIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFHDIAAEOKB = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_GFHDIAAEOKB { static constexpr ::std::uintptr_t rva = 0xE0041D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHDIAAEOKB"; using Fn = Fn_GFHDIAAEOKB; };
    static ::BEMKNPIFMBI* GFHDIAAEOKB(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_GFHDIAAEOKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_GFHDIAAEOKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMECJACAAOO = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_JMECJACAAOO { static constexpr ::std::uintptr_t rva = 0xE004270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMECJACAAOO"; using Fn = Fn_JMECJACAAOO; };
    static ::BEMKNPIFMBI* JMECJACAAOO(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_JMECJACAAOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_JMECJACAAOO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AGKOMCEDKPK = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_AGKOMCEDKPK { static constexpr ::std::uintptr_t rva = 0xE004330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKOMCEDKPK"; using Fn = Fn_AGKOMCEDKPK; };
    static ::BEMKNPIFMBI* AGKOMCEDKPK(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_AGKOMCEDKPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_AGKOMCEDKPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFLHDMEDLLJ = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_AFLHDMEDLLJ { static constexpr ::std::uintptr_t rva = 0xE0043F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLHDMEDLLJ"; using Fn = Fn_AFLHDMEDLLJ; };
    static ::BEMKNPIFMBI* AFLHDMEDLLJ(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_AFLHDMEDLLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_AFLHDMEDLLJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPFBODGPLOD = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_IPFBODGPLOD { static constexpr ::std::uintptr_t rva = 0xE0044B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFBODGPLOD"; using Fn = Fn_IPFBODGPLOD; };
    static ::BEMKNPIFMBI* IPFBODGPLOD(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_IPFBODGPLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_IPFBODGPLOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJDPACBBCAE = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_BJDPACBBCAE { static constexpr ::std::uintptr_t rva = 0xE004570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJDPACBBCAE"; using Fn = Fn_BJDPACBBCAE; };
    static ::BEMKNPIFMBI* BJDPACBBCAE(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_BJDPACBBCAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_BJDPACBBCAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKBAALDPPHN = ::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_CKBAALDPPHN { static constexpr ::std::uintptr_t rva = 0xE004610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBAALDPPHN"; using Fn = Fn_CKBAALDPPHN; };
    static ::BEMKNPIFMBI* CKBAALDPPHN(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAPIBGENKO_CKBAALDPPHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMKNPIFMBI* (*)(::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAPIBGENKO_CKBAALDPPHN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAPIBGENKO) == 0x10, "CGAPIBGENKO size mismatch");
UNITYSDK_DIAG_POP
