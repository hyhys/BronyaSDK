#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2E490)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_0_OFFSET UNITYSDK_OFFSET(0x17A2F6E0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_5_OFFSET UNITYSDK_OFFSET(0x17A2F760)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_11_OFFSET UNITYSDK_OFFSET(0x17A2F7B0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_12_OFFSET UNITYSDK_OFFSET(0x17A2F8B0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_G_MATCHES_14_OFFSET UNITYSDK_OFFSET(0x17A2F950)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_G_ISPROGRESSMET_15_OFFSET UNITYSDK_OFFSET(0x17A2FB80)

namespace offsets {
struct IFOEBJMEFKG__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84139u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indexOfNotMetTrait = 0x10u;
    static constexpr ::std::size_t kField_mold = 0x18u;
    static constexpr ::std::size_t kField_attrProgress = 0x20u;
    static constexpr ::std::size_t kField_indexOfFitAttributeType = 0x28u;
    static constexpr ::std::size_t kField_productTraits = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2E490u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_0 = 0x17A2F6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_5 = 0x17A2F760u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_11 = 0x17A2F7B0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_12 = 0x17A2F8B0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_Matches_14 = 0x17A2F950u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_IsProgressMet_15 = 0x17A2FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 84139u;
#pragma pack(push, 1)
class IFOEBJMEFKG__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftChipTraitType, ::System::Int32>* indexOfNotMetTrait; // 0x10
    ::CHGHIALKMFM* mold; // 0x18
    ::FCNLPLHOACB* attrProgress; // 0x20
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32>* indexOfFitAttributeType; // 0x28
    ::Il2CppObject* productTraits; // 0x30
    ::IFOEBJMEFKG* u_u_4_u_this; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17A2F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrTraitNeitherMet>b__0"; using Fn = Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_0; };
    ::System::Boolean u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_5 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_5 { static constexpr ::std::uintptr_t rva = 0x17A2F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrTraitNeitherMet>b__5"; using Fn = Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_5; };
    ::System::Boolean u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_5(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_11 = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_11 { static constexpr ::std::uintptr_t rva = 0x17A2F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrTraitNeitherMet>b__11"; using Fn = Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_11; };
    ::System::Int32 u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_11(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_12 = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_12 { static constexpr ::std::uintptr_t rva = 0x17A2F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrTraitNeitherMet>b__12"; using Fn = Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_12; };
    ::System::Int32 u_u_TryRecommendMoldForAttrTraitNeitherMet_b_u_12(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_12_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_B_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_Matches_14 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_Matches_14 { static constexpr ::std::uintptr_t rva = 0x17A2F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrTraitNeitherMet>g__Matches|14"; using Fn = Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_Matches_14; };
    ::System::Boolean u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_Matches_14(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_G_MATCHES_14_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_G_MATCHES_14_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_IsProgressMet_15 = ::System::Boolean (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_IsProgressMet_15 { static constexpr ::std::uintptr_t rva = 0x17A2FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrTraitNeitherMet>g__IsProgressMet|15"; using Fn = Fn_u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_IsProgressMet_15; };
    ::System::Boolean u_u_TryRecommendMoldForAttrTraitNeitherMet_g_u_IsProgressMet_15(::OFIILELJGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_G_ISPROGRESSMET_15_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS54_0_TRYRECOMMENDMOLDFORATTRTRAITNEITHERMET_G_ISPROGRESSMET_15_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0) == 0x40, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0, indexOfNotMetTrait) == 0x10, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0.indexOfNotMetTrait offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0, mold) == 0x18, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0.mold offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0, attrProgress) == 0x20, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0.attrProgress offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0, indexOfFitAttributeType) == 0x28, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0.indexOfFitAttributeType offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0, productTraits) == 0x30, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0.productTraits offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass54_0, u_u_4_u_this) == 0x38, "IFOEBJMEFKG__u_u_c_u_DisplayClass54_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
