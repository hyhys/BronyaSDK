#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define HJODFJGFINI_CTOR_OFFSET UNITYSDK_OFFSET(0x17800A80)
#define HJODFJGFINI_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0x17800B20)
#define HJODFJGFINI_JLIDICALMNL_OFFSET UNITYSDK_OFFSET(0x17801470)
#define HJODFJGFINI_JAGMOLCIILG_OFFSET UNITYSDK_OFFSET(0x17802160)
#define HJODFJGFINI_AEMICIIABCG_OFFSET UNITYSDK_OFFSET(0x17802100)
#define HJODFJGFINI_HJJBMPNEILB_OFFSET UNITYSDK_OFFSET(0x17801D00)
#define HJODFJGFINI_MDHIAFHGPKM_OFFSET UNITYSDK_OFFSET(0x178015C0)
#define HJODFJGFINI_NOALONLDJKG_OFFSET UNITYSDK_OFFSET(0x178029F0)
#define HJODFJGFINI_EGPIHIADMAB_OFFSET UNITYSDK_OFFSET(0x178019A0)
#define HJODFJGFINI_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x17801540)

namespace offsets {
struct HJODFJGFINI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78348u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLACIJCAAJG = 0x10u;
    static constexpr ::std::size_t kField_CCMHALMFNBL = 0x18u;
    static constexpr ::std::size_t kField_HCKIBEPNFOE = 0x20u;
    static constexpr ::std::size_t kField_KOENNKLADCN = 0x28u;
    static constexpr ::std::size_t kField_JAIBNHJHJIO = 0x30u;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17800A80u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0x17800B20u;
    static constexpr ::std::uintptr_t kRva_JLIDICALMNL = 0x17801470u;
    static constexpr ::std::uintptr_t kRva_JAGMOLCIILG = 0x17802160u;
    static constexpr ::std::uintptr_t kRva_AEMICIIABCG = 0x17802100u;
    static constexpr ::std::uintptr_t kRva_HJJBMPNEILB = 0x17801D00u;
    static constexpr ::std::uintptr_t kRva_MDHIAFHGPKM = 0x178015C0u;
    static constexpr ::std::uintptr_t kRva_NOALONLDJKG = 0x178029F0u;
    static constexpr ::std::uintptr_t kRva_EGPIHIADMAB = 0x178019A0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x17801540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJODFJGFINI_TypeDefinitionIndex = 78348u;
#pragma pack(push, 1)
class HJODFJGFINI : public ::Il2CppObject {
public:
    ::DNDEALPLBBA* GLACIJCAAJG; // 0x10
    ::DBPPGHHHOCC* CCMHALMFNBL; // 0x18
    ::AMOGJEDKANE* HCKIBEPNFOE; // 0x20
    ::ONIGPALDGNK* KOENNKLADCN; // 0x28
    ::CIIBMCPDOEG* JAIBNHJHJIO; // 0x30
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17800A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertMainPageViewModel*, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0x17800B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertMainPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertMainPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLIDICALMNL = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertMainPageViewModel*, const ::MethodInfo*);
    struct Hook_JLIDICALMNL { static constexpr ::std::uintptr_t rva = 0x17801470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIDICALMNL"; using Fn = Fn_JLIDICALMNL; };
    ::System::Void JLIDICALMNL(::RPG::Client::ComicDessert::ComicDessertMainPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_JLIDICALMNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertMainPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_JLIDICALMNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAGMOLCIILG = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertMainPageViewModel*, ::GBNPKAEIMPA*, const ::MethodInfo*);
    struct Hook_JAGMOLCIILG { static constexpr ::std::uintptr_t rva = 0x17802160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGMOLCIILG"; using Fn = Fn_JAGMOLCIILG; };
    ::System::Void JAGMOLCIILG(::RPG::Client::ComicDessert::ComicDessertMainPageViewModel* a1, ::GBNPKAEIMPA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_JAGMOLCIILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertMainPageViewModel*, ::GBNPKAEIMPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_JAGMOLCIILG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEMICIIABCG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AEMICIIABCG { static constexpr ::std::uintptr_t rva = 0x17802100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMICIIABCG"; using Fn = Fn_AEMICIIABCG; };
    ::System::UInt32 AEMICIIABCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_AEMICIIABCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_AEMICIIABCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJJBMPNEILB = ::System::UInt32 (*)(void*, ::HBFFFHHBMAB*, const ::MethodInfo*);
    struct Hook_HJJBMPNEILB { static constexpr ::std::uintptr_t rva = 0x17801D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJBMPNEILB"; using Fn = Fn_HJJBMPNEILB; };
    ::System::UInt32 HJJBMPNEILB(::HBFFFHHBMAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_HJJBMPNEILB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::HBFFFHHBMAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_HJJBMPNEILB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDHIAFHGPKM = ::System::Boolean (*)(void*, ::HBFFFHHBMAB*, const ::MethodInfo*);
    struct Hook_MDHIAFHGPKM { static constexpr ::std::uintptr_t rva = 0x178015C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHIAFHGPKM"; using Fn = Fn_MDHIAFHGPKM; };
    ::System::Boolean MDHIAFHGPKM(::HBFFFHHBMAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_MDHIAFHGPKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBFFFHHBMAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_MDHIAFHGPKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOALONLDJKG = ::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_NOALONLDJKG { static constexpr ::std::uintptr_t rva = 0x178029F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOALONLDJKG"; using Fn = Fn_NOALONLDJKG; };
    ::System::Boolean NOALONLDJKG(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_NOALONLDJKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_NOALONLDJKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGPIHIADMAB = ::System::UInt32 (*)(::HBFFFHHBMAB*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_EGPIHIADMAB { static constexpr ::std::uintptr_t rva = 0x178019A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPIHIADMAB"; using Fn = Fn_EGPIHIADMAB; };
    static ::System::UInt32 EGPIHIADMAB(::HBFFFHHBMAB* a1, ::OCKCNOOHILK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_EGPIHIADMAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::HBFFFHHBMAB*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_EGPIHIADMAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x17801540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJODFJGFINI_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJODFJGFINI_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJODFJGFINI) == 0x40, "HJODFJGFINI size mismatch");
static_assert(offsetof(HJODFJGFINI, GLACIJCAAJG) == 0x10, "HJODFJGFINI.GLACIJCAAJG offset mismatch");
static_assert(offsetof(HJODFJGFINI, CCMHALMFNBL) == 0x18, "HJODFJGFINI.CCMHALMFNBL offset mismatch");
static_assert(offsetof(HJODFJGFINI, HCKIBEPNFOE) == 0x20, "HJODFJGFINI.HCKIBEPNFOE offset mismatch");
static_assert(offsetof(HJODFJGFINI, KOENNKLADCN) == 0x28, "HJODFJGFINI.KOENNKLADCN offset mismatch");
static_assert(offsetof(HJODFJGFINI, JAIBNHJHJIO) == 0x30, "HJODFJGFINI.JAIBNHJHJIO offset mismatch");
static_assert(offsetof(HJODFJGFINI, GCFHKJJNIFH) == 0x38, "HJODFJGFINI.GCFHKJJNIFH offset mismatch");
UNITYSDK_DIAG_POP
