#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2E470)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_B_0_OFFSET UNITYSDK_OFFSET(0x17A2F0A0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_B_6_OFFSET UNITYSDK_OFFSET(0x17A2F120)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_G_MATCHES_8_OFFSET UNITYSDK_OFFSET(0x17A2F1C0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_G_ISPROGRESSMET_9_OFFSET UNITYSDK_OFFSET(0x17A2F260)

namespace offsets {
struct IFOEBJMEFKG__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84137u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_mold = 0x18u;
    static constexpr ::std::size_t kField_attrProgress = 0x20u;
    static constexpr ::std::size_t kField_indexOfNotMetAttributeType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2E470u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_0 = 0x17A2F0A0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_6 = 0x17A2F120u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_Matches_8 = 0x17A2F1C0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_IsProgressMet_9 = 0x17A2F260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 84137u;
#pragma pack(push, 1)
class IFOEBJMEFKG__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::IFOEBJMEFKG* u_u_4_u_this; // 0x10
    ::CHGHIALKMFM* mold; // 0x18
    ::FCNLPLHOACB* attrProgress; // 0x20
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32>* indexOfNotMetAttributeType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17A2F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrNotMetOnly>b__0"; using Fn = Fn_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_0; };
    ::System::Boolean u_u_TryRecommendMoldForAttrNotMetOnly_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_6 = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_6 { static constexpr ::std::uintptr_t rva = 0x17A2F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrNotMetOnly>b__6"; using Fn = Fn_u_u_TryRecommendMoldForAttrNotMetOnly_b_u_6; };
    ::System::Int32 u_u_TryRecommendMoldForAttrNotMetOnly_b_u_6(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_Matches_8 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_Matches_8 { static constexpr ::std::uintptr_t rva = 0x17A2F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrNotMetOnly>g__Matches|8"; using Fn = Fn_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_Matches_8; };
    ::System::Boolean u_u_TryRecommendMoldForAttrNotMetOnly_g_u_Matches_8(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_G_MATCHES_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_G_MATCHES_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_IsProgressMet_9 = ::System::Boolean (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_IsProgressMet_9 { static constexpr ::std::uintptr_t rva = 0x17A2F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForAttrNotMetOnly>g__IsProgressMet|9"; using Fn = Fn_u_u_TryRecommendMoldForAttrNotMetOnly_g_u_IsProgressMet_9; };
    ::System::Boolean u_u_TryRecommendMoldForAttrNotMetOnly_g_u_IsProgressMet_9(::OFIILELJGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_G_ISPROGRESSMET_9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS52_0_TRYRECOMMENDMOLDFORATTRNOTMETONLY_G_ISPROGRESSMET_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__u_u_c_u_DisplayClass52_0) == 0x30, "IFOEBJMEFKG__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass52_0, u_u_4_u_this) == 0x10, "IFOEBJMEFKG__u_u_c_u_DisplayClass52_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass52_0, mold) == 0x18, "IFOEBJMEFKG__u_u_c_u_DisplayClass52_0.mold offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass52_0, attrProgress) == 0x20, "IFOEBJMEFKG__u_u_c_u_DisplayClass52_0.attrProgress offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass52_0, indexOfNotMetAttributeType) == 0x28, "IFOEBJMEFKG__u_u_c_u_DisplayClass52_0.indexOfNotMetAttributeType offset mismatch");
UNITYSDK_DIAG_POP
