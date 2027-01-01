#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCBFOHCHPPG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE73510)
#define OCBFOHCHPPG_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xCE734B0)
#define OCBFOHCHPPG_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xCE734C0)
#define OCBFOHCHPPG_GET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0xCE734D0)
#define OCBFOHCHPPG_SET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0xCE734E0)
#define OCBFOHCHPPG_GET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xCE734F0)
#define OCBFOHCHPPG_SET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xCE73500)
#define OCBFOHCHPPG_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xCE73610)
#define OCBFOHCHPPG_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xCE73B50)
#define OCBFOHCHPPG_MHOJFDOJILH_OFFSET UNITYSDK_OFFSET(0xCE73C70)
#define OCBFOHCHPPG_EFHIMDKNADD_OFFSET UNITYSDK_OFFSET(0xCE73E70)

namespace offsets {
struct OCBFOHCHPPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54163u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyModifierProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NIBABJHIMLD = 0x18u;
    static constexpr ::std::size_t kField_m_SkillLevelProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EJDPMHENIAC = 0x28u;
    static constexpr ::std::size_t kField_AAKHNJLJJLM = 0x30u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE73510u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xCE734B0u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xCE734C0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyModifierProvider = 0xCE734D0u;
    static constexpr int kSlot_get_PropertyModifierProvider = 7;
    static constexpr ::std::uintptr_t kRva_set_PropertyModifierProvider = 0xCE734E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillLevelProvider = 0xCE734F0u;
    static constexpr int kSlot_get_SkillLevelProvider = 8;
    static constexpr ::std::uintptr_t kRva_set_SkillLevelProvider = 0xCE73500u;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0xCE73610u;
    static constexpr int kSlot_ImportProfile = 9;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xCE73B50u;
    static constexpr int kSlot_ExportProfile = 10;
    static constexpr ::std::uintptr_t kRva_MHOJFDOJILH = 0xCE73C70u;
    static constexpr int kSlot_MHOJFDOJILH = 5;
    static constexpr ::std::uintptr_t kRva_EFHIMDKNADD = 0xCE73E70u;
    static constexpr int kSlot_EFHIMDKNADD = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCBFOHCHPPG_TypeDefinitionIndex = 54163u;
#pragma pack(push, 1)
class OCBFOHCHPPG : public ::Il2CppObject {
public:
    using m_EnumerateTraceNodeProfiles_d_u_19 = ::OCBFOHCHPPG__m_EnumerateTraceNodeProfiles_d_u_19;
    ::Il2CppObject* m_PropertyModifierProvider_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AvatarSkillTreeAnchorType, ::KFBOFAILIBG>* NIBABJHIMLD; // 0x18
    ::BCGKEELAOEA* m_SkillLevelProvider_k_u_BackingField; // 0x20
    ::Il2CppObject* EJDPMHENIAC; // 0x28
    ::Il2CppObject* AAKHNJLJJLM; // 0x30
    ::System::UInt32 m_Version_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE73510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xCE734B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xCE734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyModifierProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0xCE734D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PropertyModifierProvider"; using Fn = Fn_get_PropertyModifierProvider; };
    ::Il2CppObject* get_PropertyModifierProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_GET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_GET_PROPERTYMODIFIERPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PropertyModifierProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_PropertyModifierProvider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0xCE734E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyModifierProvider"; using Fn = Fn_set_PropertyModifierProvider; };
    ::System::Void set_PropertyModifierProvider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_SET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_SET_PROPERTYMODIFIERPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillLevelProvider = ::BCGKEELAOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xCE734F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillLevelProvider"; using Fn = Fn_get_SkillLevelProvider; };
    ::BCGKEELAOEA* get_SkillLevelProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_GET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCGKEELAOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_GET_SKILLLEVELPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCGKEELAOEA* CallVirtual_get_SkillLevelProvider() {
        return ::unitysdk::invoke_virtual<::BCGKEELAOEA*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SkillLevelProvider = ::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*);
    struct Hook_set_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xCE73500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillLevelProvider"; using Fn = Fn_set_SkillLevelProvider; };
    ::System::Void set_SkillLevelProvider(::BCGKEELAOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_SET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_SET_SKILLLEVELPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0xCE73610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xCE73B50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MHOJFDOJILH = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, ::KFBOFAILIBG*, const ::MethodInfo*);
    struct Hook_MHOJFDOJILH { static constexpr ::std::uintptr_t rva = 0xCE73C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MHOJFDOJILH"; using Fn = Fn_MHOJFDOJILH; };
    ::System::Boolean MHOJFDOJILH(::RPG::GameCore::AvatarSkillTreeAnchorType a1, ::KFBOFAILIBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_MHOJFDOJILH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, ::KFBOFAILIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_MHOJFDOJILH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MHOJFDOJILH(::RPG::GameCore::AvatarSkillTreeAnchorType a1, ::KFBOFAILIBG* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EFHIMDKNADD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EFHIMDKNADD { static constexpr ::std::uintptr_t rva = 0xCE73E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EFHIMDKNADD"; using Fn = Fn_EFHIMDKNADD; };
    ::Il2CppObject* EFHIMDKNADD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBFOHCHPPG_EFHIMDKNADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBFOHCHPPG_EFHIMDKNADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EFHIMDKNADD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCBFOHCHPPG) == 0x40, "OCBFOHCHPPG size mismatch");
static_assert(offsetof(OCBFOHCHPPG, m_PropertyModifierProvider_k_u_BackingField) == 0x10, "OCBFOHCHPPG.m_PropertyModifierProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(OCBFOHCHPPG, NIBABJHIMLD) == 0x18, "OCBFOHCHPPG.NIBABJHIMLD offset mismatch");
static_assert(offsetof(OCBFOHCHPPG, m_SkillLevelProvider_k_u_BackingField) == 0x20, "OCBFOHCHPPG.m_SkillLevelProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(OCBFOHCHPPG, EJDPMHENIAC) == 0x28, "OCBFOHCHPPG.EJDPMHENIAC offset mismatch");
static_assert(offsetof(OCBFOHCHPPG, AAKHNJLJJLM) == 0x30, "OCBFOHCHPPG.AAKHNJLJJLM offset mismatch");
static_assert(offsetof(OCBFOHCHPPG, m_Version_k_u_BackingField) == 0x38, "OCBFOHCHPPG.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
