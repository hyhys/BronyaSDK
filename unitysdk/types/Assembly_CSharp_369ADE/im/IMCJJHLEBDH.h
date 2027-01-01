#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMCJJHLEBDH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE83480)
#define IMCJJHLEBDH_LGEOCGMHOOH_OFFSET UNITYSDK_OFFSET(0xBE83490)
#define IMCJJHLEBDH_AOEIEBOOCBP_OFFSET UNITYSDK_OFFSET(0xBE838B0)
#define IMCJJHLEBDH_BAGOHAJAOHF_OFFSET UNITYSDK_OFFSET(0xBE83C90)
#define IMCJJHLEBDH_CEHOKBKGKOE_OFFSET UNITYSDK_OFFSET(0xBE83950)
#define IMCJJHLEBDH_MAHEGALBBEO_OFFSET UNITYSDK_OFFSET(0xBE83900)
#define IMCJJHLEBDH_AAFJJGIPBGB_OFFSET UNITYSDK_OFFSET(0xBE83EB0)
#define IMCJJHLEBDH_FIHDKHLEABO_OFFSET UNITYSDK_OFFSET(0xBE84AE0)
#define IMCJJHLEBDH_POOGBOONNKL_OFFSET UNITYSDK_OFFSET(0xBE840C0)
#define IMCJJHLEBDH_MBKMOACPMMK_OFFSET UNITYSDK_OFFSET(0xBE84830)

namespace offsets {
struct IMCJJHLEBDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81868u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE83480u;
    static constexpr ::std::uintptr_t kRva_LGEOCGMHOOH = 0xBE83490u;
    static constexpr int kSlot_LGEOCGMHOOH = 4;
    static constexpr ::std::uintptr_t kRva_AOEIEBOOCBP = 0xBE838B0u;
    static constexpr ::std::uintptr_t kRva_BAGOHAJAOHF = 0xBE83C90u;
    static constexpr ::std::uintptr_t kRva_CEHOKBKGKOE = 0xBE83950u;
    static constexpr ::std::uintptr_t kRva_MAHEGALBBEO = 0xBE83900u;
    static constexpr ::std::uintptr_t kRva_AAFJJGIPBGB = 0xBE83EB0u;
    static constexpr ::std::uintptr_t kRva_FIHDKHLEABO = 0xBE84AE0u;
    static constexpr ::std::uintptr_t kRva_POOGBOONNKL = 0xBE840C0u;
    static constexpr ::std::uintptr_t kRva_MBKMOACPMMK = 0xBE84830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCJJHLEBDH_TypeDefinitionIndex = 81868u;
#pragma pack(push, 1)
class IMCJJHLEBDH : public ::Il2CppObject {
public:
    ::BFMHFBHIAAL* EEFMDEHLLFI; // 0x10
    ::HAJDFCHFBGN* BJGGFKFAJMA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE83480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, ::BFMHFBHIAAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGEOCGMHOOH = ::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::KAKADGHNMFK*, ::BEFFANHAGFG*, const ::MethodInfo*);
    struct Hook_LGEOCGMHOOH { static constexpr ::std::uintptr_t rva = 0xBE83490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LGEOCGMHOOH"; using Fn = Fn_LGEOCGMHOOH; };
    ::System::Boolean LGEOCGMHOOH(::MGEHMMODJHE* a1, ::AILGEOEGMJK* a2, ::KAKADGHNMFK* a3, ::BEFFANHAGFG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_LGEOCGMHOOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::KAKADGHNMFK*, ::BEFFANHAGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_LGEOCGMHOOH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LGEOCGMHOOH(::MGEHMMODJHE* a1, ::AILGEOEGMJK* a2, ::KAKADGHNMFK* a3, ::BEFFANHAGFG* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_AOEIEBOOCBP = ::System::Boolean (*)(::MGEHMMODJHE*, ::BEFFANHAGFG*, const ::MethodInfo*);
    struct Hook_AOEIEBOOCBP { static constexpr ::std::uintptr_t rva = 0xBE838B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEIEBOOCBP"; using Fn = Fn_AOEIEBOOCBP; };
    static ::System::Boolean AOEIEBOOCBP(::MGEHMMODJHE* a1, ::BEFFANHAGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_AOEIEBOOCBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MGEHMMODJHE*, ::BEFFANHAGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_AOEIEBOOCBP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAGOHAJAOHF = ::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::BEFFANHAGFG*, const ::MethodInfo*);
    struct Hook_BAGOHAJAOHF { static constexpr ::std::uintptr_t rva = 0xBE83C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGOHAJAOHF"; using Fn = Fn_BAGOHAJAOHF; };
    ::System::Boolean BAGOHAJAOHF(::MGEHMMODJHE* a1, ::AILGEOEGMJK* a2, ::BEFFANHAGFG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_BAGOHAJAOHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::BEFFANHAGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_BAGOHAJAOHF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CEHOKBKGKOE = ::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::KAKADGHNMFK*, ::BEFFANHAGFG*, const ::MethodInfo*);
    struct Hook_CEHOKBKGKOE { static constexpr ::std::uintptr_t rva = 0xBE83950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHOKBKGKOE"; using Fn = Fn_CEHOKBKGKOE; };
    ::System::Boolean CEHOKBKGKOE(::MGEHMMODJHE* a1, ::AILGEOEGMJK* a2, ::KAKADGHNMFK* a3, ::BEFFANHAGFG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_CEHOKBKGKOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::KAKADGHNMFK*, ::BEFFANHAGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_CEHOKBKGKOE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MAHEGALBBEO = ::System::Boolean (*)(::MGEHMMODJHE*, ::BEFFANHAGFG*, const ::MethodInfo*);
    struct Hook_MAHEGALBBEO { static constexpr ::std::uintptr_t rva = 0xBE83900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHEGALBBEO"; using Fn = Fn_MAHEGALBBEO; };
    static ::System::Boolean MAHEGALBBEO(::MGEHMMODJHE* a1, ::BEFFANHAGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_MAHEGALBBEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MGEHMMODJHE*, ::BEFFANHAGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_MAHEGALBBEO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AAFJJGIPBGB = ::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::RPG::GameCore::ChimeraDuelEventListener*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_AAFJJGIPBGB { static constexpr ::std::uintptr_t rva = 0xBE83EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFJJGIPBGB"; using Fn = Fn_AAFJJGIPBGB; };
    ::System::Boolean AAFJJGIPBGB(::MGEHMMODJHE* a1, ::RPG::GameCore::ChimeraDuelEventListener* a2, ::KAKADGHNMFK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_AAFJJGIPBGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::RPG::GameCore::ChimeraDuelEventListener*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_AAFJJGIPBGB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FIHDKHLEABO = ::System::Boolean (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, ::MGEHMMODJHE*, const ::MethodInfo*);
    struct Hook_FIHDKHLEABO { static constexpr ::std::uintptr_t rva = 0xBE84AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIHDKHLEABO"; using Fn = Fn_FIHDKHLEABO; };
    ::System::Boolean FIHDKHLEABO(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, ::MGEHMMODJHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_FIHDKHLEABO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, ::MGEHMMODJHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_FIHDKHLEABO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POOGBOONNKL = ::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::KAKADGHNMFK*, ::BEFFANHAGFG*, const ::MethodInfo*);
    struct Hook_POOGBOONNKL { static constexpr ::std::uintptr_t rva = 0xBE840C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOGBOONNKL"; using Fn = Fn_POOGBOONNKL; };
    ::System::Boolean POOGBOONNKL(::MGEHMMODJHE* a1, ::AILGEOEGMJK* a2, ::KAKADGHNMFK* a3, ::BEFFANHAGFG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_POOGBOONNKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MGEHMMODJHE*, ::AILGEOEGMJK*, ::KAKADGHNMFK*, ::BEFFANHAGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_POOGBOONNKL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MBKMOACPMMK = ::System::Boolean (*)(void*, ::BEFFANHAGFG*, ::KAKADGHNMFK*, ::System::String*, const ::MethodInfo*);
    struct Hook_MBKMOACPMMK { static constexpr ::std::uintptr_t rva = 0xBE84830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBKMOACPMMK"; using Fn = Fn_MBKMOACPMMK; };
    ::System::Boolean MBKMOACPMMK(::BEFFANHAGFG* a1, ::KAKADGHNMFK* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCJJHLEBDH_MBKMOACPMMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BEFFANHAGFG*, ::KAKADGHNMFK*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCJJHLEBDH_MBKMOACPMMK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCJJHLEBDH) == 0x20, "IMCJJHLEBDH size mismatch");
static_assert(offsetof(IMCJJHLEBDH, EEFMDEHLLFI) == 0x10, "IMCJJHLEBDH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IMCJJHLEBDH, BJGGFKFAJMA) == 0x18, "IMCJJHLEBDH.BJGGFKFAJMA offset mismatch");
UNITYSDK_DIAG_POP
