#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNLHGENFEHG_CTOR_OFFSET UNITYSDK_OFFSET(0xD12D9F0)
#define BNLHGENFEHG_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xD12DA10)
#define BNLHGENFEHG_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0xD12DA50)
#define BNLHGENFEHG_AGKPOFAJAEO_OFFSET UNITYSDK_OFFSET(0xD12DC60)
#define BNLHGENFEHG_NKCCIPKOJDJ_OFFSET UNITYSDK_OFFSET(0xD12DCE0)
#define BNLHGENFEHG_HDNBBGFPNCA_OFFSET UNITYSDK_OFFSET(0xD12DD50)
#define BNLHGENFEHG_OEDBBOKNADE_OFFSET UNITYSDK_OFFSET(0xD12DDB0)

namespace offsets {
struct BNLHGENFEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80113u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEJIGLOEOFI = 0x90u;
    static constexpr ::std::size_t kField_CHPOLDKNEPK = 0x98u;
    static constexpr ::std::size_t kField_DJLBAGILFBI = 0xA0u;
    static constexpr ::std::size_t kField_MKFMHILGAGI = 0xA8u;
    static constexpr ::std::size_t kField_GJMEEGNFDBL = 0xB0u;
    static constexpr ::std::size_t kField_MIPNNFMKIEC = 0xB8u;
    static constexpr ::std::size_t kField_GOIHPOMCENF = 0xC0u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xC8u;
    static constexpr ::std::size_t kField_DNLFJKEHLPG = 0xD0u;
    static constexpr ::std::size_t kField_EJNNCAPKAOO = 0xD8u;
    static constexpr ::std::size_t kField_JLMEJDNFAOD = 0xE0u;
    static constexpr ::std::size_t kField_CCNBLGIHHBP = 0xE8u;
    static constexpr ::std::size_t kField_FCKPEHPGGCK = 0xECu;
    static constexpr ::std::size_t kField_ADIKIODKIBN = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12D9F0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xD12DA10u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0xD12DA50u;
    static constexpr ::std::uintptr_t kRva_AGKPOFAJAEO = 0xD12DC60u;
    static constexpr ::std::uintptr_t kRva_NKCCIPKOJDJ = 0xD12DCE0u;
    static constexpr ::std::uintptr_t kRva_HDNBBGFPNCA = 0xD12DD50u;
    static constexpr ::std::uintptr_t kRva_OEDBBOKNADE = 0xD12DDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNLHGENFEHG_TypeDefinitionIndex = 80113u;
#pragma pack(push, 1)
class BNLHGENFEHG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::RPG::Client::ElfRestaurantModule* AEJIGLOEOFI; // 0x90
    ::EEJFCAJBLFK* CHPOLDKNEPK; // 0x98
    ::JEBBCFENCCH* DJLBAGILFBI; // 0xA0
    ::NAOPMDAAGHL* MKFMHILGAGI; // 0xA8
    ::EBJBACDPFOF* GJMEEGNFDBL; // 0xB0
    ::PAOJOIGMFAO* MIPNNFMKIEC; // 0xB8
    ::CDCHPEIGKAI* GOIHPOMCENF; // 0xC0
    ::FDPALAEIHPB* FKINCGODJEP; // 0xC8
    ::GNAOKMNCODN* DNLFJKEHLPG; // 0xD0
    ::DNDKPGHHPNA* EJNNCAPKAOO; // 0xD8
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService* JLMEJDNFAOD; // 0xE0
    ::System::Int32 CCNBLGIHHBP; // 0xE8
    ::System::Boolean FCKPEHPGGCK; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::System::Single ADIKIODKIBN; // 0xF0
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::RPG::Client::ElfRestaurantModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::RPG::Client::ElfRestaurantModule* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::RPG::Client::ElfRestaurantModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xD12DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0xD12DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGKPOFAJAEO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AGKPOFAJAEO { static constexpr ::std::uintptr_t rva = 0xD12DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKPOFAJAEO"; using Fn = Fn_AGKPOFAJAEO; };
    ::Il2CppObject* AGKPOFAJAEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_AGKPOFAJAEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_AGKPOFAJAEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKCCIPKOJDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NKCCIPKOJDJ { static constexpr ::std::uintptr_t rva = 0xD12DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCCIPKOJDJ"; using Fn = Fn_NKCCIPKOJDJ; };
    ::System::Void NKCCIPKOJDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_NKCCIPKOJDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_NKCCIPKOJDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDNBBGFPNCA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDNBBGFPNCA { static constexpr ::std::uintptr_t rva = 0xD12DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNBBGFPNCA"; using Fn = Fn_HDNBBGFPNCA; };
    ::System::Single HDNBBGFPNCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_HDNBBGFPNCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_HDNBBGFPNCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEDBBOKNADE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEDBBOKNADE { static constexpr ::std::uintptr_t rva = 0xD12DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDBBOKNADE"; using Fn = Fn_OEDBBOKNADE; };
    ::System::Void OEDBBOKNADE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLHGENFEHG_OEDBBOKNADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLHGENFEHG_OEDBBOKNADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNLHGENFEHG) == 0xF8, "BNLHGENFEHG size mismatch");
static_assert(offsetof(BNLHGENFEHG, AEJIGLOEOFI) == 0x90, "BNLHGENFEHG.AEJIGLOEOFI offset mismatch");
static_assert(offsetof(BNLHGENFEHG, CHPOLDKNEPK) == 0x98, "BNLHGENFEHG.CHPOLDKNEPK offset mismatch");
static_assert(offsetof(BNLHGENFEHG, DJLBAGILFBI) == 0xA0, "BNLHGENFEHG.DJLBAGILFBI offset mismatch");
static_assert(offsetof(BNLHGENFEHG, MKFMHILGAGI) == 0xA8, "BNLHGENFEHG.MKFMHILGAGI offset mismatch");
static_assert(offsetof(BNLHGENFEHG, GJMEEGNFDBL) == 0xB0, "BNLHGENFEHG.GJMEEGNFDBL offset mismatch");
static_assert(offsetof(BNLHGENFEHG, MIPNNFMKIEC) == 0xB8, "BNLHGENFEHG.MIPNNFMKIEC offset mismatch");
static_assert(offsetof(BNLHGENFEHG, GOIHPOMCENF) == 0xC0, "BNLHGENFEHG.GOIHPOMCENF offset mismatch");
static_assert(offsetof(BNLHGENFEHG, FKINCGODJEP) == 0xC8, "BNLHGENFEHG.FKINCGODJEP offset mismatch");
static_assert(offsetof(BNLHGENFEHG, DNLFJKEHLPG) == 0xD0, "BNLHGENFEHG.DNLFJKEHLPG offset mismatch");
static_assert(offsetof(BNLHGENFEHG, EJNNCAPKAOO) == 0xD8, "BNLHGENFEHG.EJNNCAPKAOO offset mismatch");
static_assert(offsetof(BNLHGENFEHG, JLMEJDNFAOD) == 0xE0, "BNLHGENFEHG.JLMEJDNFAOD offset mismatch");
static_assert(offsetof(BNLHGENFEHG, CCNBLGIHHBP) == 0xE8, "BNLHGENFEHG.CCNBLGIHHBP offset mismatch");
static_assert(offsetof(BNLHGENFEHG, FCKPEHPGGCK) == 0xEC, "BNLHGENFEHG.FCKPEHPGGCK offset mismatch");
static_assert(offsetof(BNLHGENFEHG, ADIKIODKIBN) == 0xF0, "BNLHGENFEHG.ADIKIODKIBN offset mismatch");
UNITYSDK_DIAG_POP
