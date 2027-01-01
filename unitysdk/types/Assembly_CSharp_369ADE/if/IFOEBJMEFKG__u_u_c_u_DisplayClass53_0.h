#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2E480)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_1_OFFSET UNITYSDK_OFFSET(0x17A2F2A0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_7_OFFSET UNITYSDK_OFFSET(0x17A2F2F0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_8_OFFSET UNITYSDK_OFFSET(0x17A2F370)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_G_MATCHES_11_OFFSET UNITYSDK_OFFSET(0x17A2F470)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_G_ISPROGRESSMET_12_OFFSET UNITYSDK_OFFSET(0x17A2F630)

namespace offsets {
struct IFOEBJMEFKG__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84138u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productTraits = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_mold = 0x20u;
    static constexpr ::std::size_t kField_indexOfNotMetTrait = 0x28u;
    static constexpr ::std::size_t kField_targetAttributeTypes = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2E480u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_1 = 0x17A2F2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_7 = 0x17A2F2F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_8 = 0x17A2F370u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_Matches_11 = 0x17A2F470u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_IsProgressMet_12 = 0x17A2F630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 84138u;
#pragma pack(push, 1)
class IFOEBJMEFKG__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* productTraits; // 0x10
    ::IFOEBJMEFKG* u_u_4_u_this; // 0x18
    ::CHGHIALKMFM* mold; // 0x20
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftChipTraitType, ::System::Int32>* indexOfNotMetTrait; // 0x28
    ::Il2CppObject* targetAttributeTypes; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17A2F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForTraitNotMetOnly>b__1"; using Fn = Fn_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_1; };
    ::System::Boolean u_u_TryRecommendMoldForTraitNotMetOnly_b_u_1(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_7 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_7 { static constexpr ::std::uintptr_t rva = 0x17A2F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForTraitNotMetOnly>b__7"; using Fn = Fn_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_7; };
    ::System::Boolean u_u_TryRecommendMoldForTraitNotMetOnly_b_u_7(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_8 = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_8 { static constexpr ::std::uintptr_t rva = 0x17A2F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForTraitNotMetOnly>b__8"; using Fn = Fn_u_u_TryRecommendMoldForTraitNotMetOnly_b_u_8; };
    ::System::Int32 u_u_TryRecommendMoldForTraitNotMetOnly_b_u_8(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_B_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_Matches_11 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_Matches_11 { static constexpr ::std::uintptr_t rva = 0x17A2F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForTraitNotMetOnly>g__Matches|11"; using Fn = Fn_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_Matches_11; };
    ::System::Boolean u_u_TryRecommendMoldForTraitNotMetOnly_g_u_Matches_11(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_G_MATCHES_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_G_MATCHES_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_IsProgressMet_12 = ::System::Boolean (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_IsProgressMet_12 { static constexpr ::std::uintptr_t rva = 0x17A2F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForTraitNotMetOnly>g__IsProgressMet|12"; using Fn = Fn_u_u_TryRecommendMoldForTraitNotMetOnly_g_u_IsProgressMet_12; };
    ::System::Boolean u_u_TryRecommendMoldForTraitNotMetOnly_g_u_IsProgressMet_12(::OFIILELJGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_G_ISPROGRESSMET_12_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS53_0_TRYRECOMMENDMOLDFORTRAITNOTMETONLY_G_ISPROGRESSMET_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__u_u_c_u_DisplayClass53_0) == 0x38, "IFOEBJMEFKG__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass53_0, productTraits) == 0x10, "IFOEBJMEFKG__u_u_c_u_DisplayClass53_0.productTraits offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass53_0, u_u_4_u_this) == 0x18, "IFOEBJMEFKG__u_u_c_u_DisplayClass53_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass53_0, mold) == 0x20, "IFOEBJMEFKG__u_u_c_u_DisplayClass53_0.mold offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass53_0, indexOfNotMetTrait) == 0x28, "IFOEBJMEFKG__u_u_c_u_DisplayClass53_0.indexOfNotMetTrait offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass53_0, targetAttributeTypes) == 0x30, "IFOEBJMEFKG__u_u_c_u_DisplayClass53_0.targetAttributeTypes offset mismatch");
UNITYSDK_DIAG_POP
