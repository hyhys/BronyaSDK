#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CTOR_OFFSET UNITYSDK_OFFSET(0x173A03F0)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1739E340)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET UNITYSDK_OFFSET(0x1739DD20)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CAINJPOOACD_OFFSET UNITYSDK_OFFSET(0x1739DF00)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET_2 UNITYSDK_OFFSET(0x1739DB00)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_HACMHANMIOJ_OFFSET UNITYSDK_OFFSET(0x1739DC10)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_GGOBMGDHAFF_OFFSET UNITYSDK_OFFSET(0x1739E210)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_KOICHOJBAIC_OFFSET UNITYSDK_OFFSET(0x1739E660)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_JOIOIDELHJD_OFFSET UNITYSDK_OFFSET(0x1739EC40)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LGFLELABIFC_OFFSET UNITYSDK_OFFSET(0x1739F220)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OOIBNPGIEPC_OFFSET UNITYSDK_OFFSET(0x1739F800)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OIMMBCKJLIE_OFFSET UNITYSDK_OFFSET(0x173A0480)

namespace offsets {
struct AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72371u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPDDNBADMAD = 0x10u;
    static constexpr ::std::size_t kField_DMEOBHIEHBM = 0x18u;
    static constexpr ::std::size_t kField_BADHGGEHBPO = 0x20u;
    static constexpr ::std::size_t kField_ACDNJPJLJGM = 0x28u;
    static constexpr ::std::size_t kField_PDNAPEHLNLK = 0x30u;
    static constexpr ::std::size_t kField_HLMLCAGECOB = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173A03F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1739E340u;
    static constexpr ::std::uintptr_t kRva_LNGLHJBBKCD = 0x1739DD20u;
    static constexpr ::std::uintptr_t kRva_CAINJPOOACD = 0x1739DF00u;
    static constexpr ::std::uintptr_t kRva_LNGLHJBBKCD_2 = 0x1739DB00u;
    static constexpr ::std::uintptr_t kRva_HACMHANMIOJ = 0x1739DC10u;
    static constexpr ::std::uintptr_t kRva_GGOBMGDHAFF = 0x1739E210u;
    static constexpr ::std::uintptr_t kRva_KOICHOJBAIC = 0x1739E660u;
    static constexpr ::std::uintptr_t kRva_JOIOIDELHJD = 0x1739EC40u;
    static constexpr ::std::uintptr_t kRva_LGFLELABIFC = 0x1739F220u;
    static constexpr ::std::uintptr_t kRva_OOIBNPGIEPC = 0x1739F800u;
    static constexpr ::std::uintptr_t kRva_OIMMBCKJLIE = 0x173A0480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK_TypeDefinitionIndex = 72371u;
#pragma pack(push, 1)
class AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK : public ::Il2CppObject {
public:
    ::System::String* CPDDNBADMAD; // 0x10
    ::RPG::Client::FeatureData* DMEOBHIEHBM; // 0x18
    ::System::String* BADHGGEHBPO; // 0x20
    ::System::String* ACDNJPJLJGM; // 0x28
    ::System::Int32 PDNAPEHLNLK; // 0x30
    ::System::Int32 HLMLCAGECOB; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FeatureData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173A03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FeatureData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FeatureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK* (*)(::RPG::Client::FeatureData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1739E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK* BPLPBPMEODA(::RPG::Client::FeatureData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK* (*)(::RPG::Client::FeatureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNGLHJBBKCD = ::RPG::Client::AssemNPC* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNGLHJBBKCD { static constexpr ::std::uintptr_t rva = 0x1739DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGLHJBBKCD"; using Fn = Fn_LNGLHJBBKCD; };
    ::RPG::Client::AssemNPC* LNGLHJBBKCD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPC* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAINJPOOACD = ::RPG::Client::AssemNPC* (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_CAINJPOOACD { static constexpr ::std::uintptr_t rva = 0x1739DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAINJPOOACD"; using Fn = Fn_CAINJPOOACD; };
    ::RPG::Client::AssemNPC* CAINJPOOACD(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CAINJPOOACD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPC* (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CAINJPOOACD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGLHJBBKCD_2 = ::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*);
    struct Hook_LNGLHJBBKCD_2 { static constexpr ::std::uintptr_t rva = 0x1739DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGLHJBBKCD"; using Fn = Fn_LNGLHJBBKCD_2; };
    ::RPG::Client::AssemNPC* LNGLHJBBKCD_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HACMHANMIOJ = ::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*);
    struct Hook_HACMHANMIOJ { static constexpr ::std::uintptr_t rva = 0x1739DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACMHANMIOJ"; using Fn = Fn_HACMHANMIOJ; };
    ::RPG::Client::AssemNPC* HACMHANMIOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_HACMHANMIOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_HACMHANMIOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGOBMGDHAFF = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GGOBMGDHAFF { static constexpr ::std::uintptr_t rva = 0x1739E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOBMGDHAFF"; using Fn = Fn_GGOBMGDHAFF; };
    ::Il2CppArray<::System::String*>* GGOBMGDHAFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_GGOBMGDHAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_GGOBMGDHAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KOICHOJBAIC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOICHOJBAIC { static constexpr ::std::uintptr_t rva = 0x1739E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOICHOJBAIC"; using Fn = Fn_KOICHOJBAIC; };
    ::System::Boolean KOICHOJBAIC(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_KOICHOJBAIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_KOICHOJBAIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOIOIDELHJD = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOIOIDELHJD { static constexpr ::std::uintptr_t rva = 0x1739EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIOIDELHJD"; using Fn = Fn_JOIOIDELHJD; };
    ::System::Boolean JOIOIDELHJD(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_JOIOIDELHJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_JOIOIDELHJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGFLELABIFC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGFLELABIFC { static constexpr ::std::uintptr_t rva = 0x1739F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFLELABIFC"; using Fn = Fn_LGFLELABIFC; };
    ::System::Boolean LGFLELABIFC(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LGFLELABIFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LGFLELABIFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOIBNPGIEPC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOIBNPGIEPC { static constexpr ::std::uintptr_t rva = 0x1739F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIBNPGIEPC"; using Fn = Fn_OOIBNPGIEPC; };
    ::System::Boolean OOIBNPGIEPC(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OOIBNPGIEPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OOIBNPGIEPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIMMBCKJLIE = ::System::Void (*)(void*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_OIMMBCKJLIE { static constexpr ::std::uintptr_t rva = 0x173A0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMMBCKJLIE"; using Fn = Fn_OIMMBCKJLIE; };
    ::System::Void OIMMBCKJLIE(::RPG::Client::AssemNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OIMMBCKJLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OIMMBCKJLIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK) == 0x38, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK size mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK, CPDDNBADMAD) == 0x10, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK.CPDDNBADMAD offset mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK, DMEOBHIEHBM) == 0x18, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK.DMEOBHIEHBM offset mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK, BADHGGEHBPO) == 0x20, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK.BADHGGEHBPO offset mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK, ACDNJPJLJGM) == 0x28, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK.ACDNJPJLJGM offset mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK, PDNAPEHLNLK) == 0x30, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK.PDNAPEHLNLK offset mismatch");
static_assert(offsetof(AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK, HLMLCAGECOB) == 0x34, "AOLDKHPPCEM__MABGLJIGHAH__MODEDMMLMKK.HLMLCAGECOB offset mismatch");
UNITYSDK_DIAG_POP
