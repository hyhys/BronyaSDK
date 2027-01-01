#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBMBCBBKEHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1521C640)
#define EBMBCBBKEHJ_GET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C240)
#define EBMBCBBKEHJ_SET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C250)
#define EBMBCBBKEHJ_GET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C260)
#define EBMBCBBKEHJ_SET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C270)
#define EBMBCBBKEHJ_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1521C280)
#define EBMBCBBKEHJ_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x1521C290)
#define EBMBCBBKEHJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2A0)
#define EBMBCBBKEHJ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2B0)
#define EBMBCBBKEHJ_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0x1521C2C0)
#define EBMBCBBKEHJ_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0x1521C2D0)
#define EBMBCBBKEHJ_GET_EIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2E0)
#define EBMBCBBKEHJ_SET_EIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2F0)
#define EBMBCBBKEHJ_GINPNPNEDOE_OFFSET UNITYSDK_OFFSET(0x1521C300)
#define EBMBCBBKEHJ_GET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C340)
#define EBMBCBBKEHJ_SET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C350)
#define EBMBCBBKEHJ_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x1521C360)
#define EBMBCBBKEHJ_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x1521C400)

namespace offsets {
struct EBMBCBBKEHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54161u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyModifierProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillLevelProvider_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OBOKADNFHIE = 0x20u;
    static constexpr ::std::size_t kField_m_EidolonLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PromotionLevel_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentExp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521C640u;
    static constexpr ::std::uintptr_t kRva_get_PropertyModifierProvider = 0x1521C240u;
    static constexpr int kSlot_get_PropertyModifierProvider = 10;
    static constexpr ::std::uintptr_t kRva_set_PropertyModifierProvider = 0x1521C250u;
    static constexpr ::std::uintptr_t kRva_get_SkillLevelProvider = 0x1521C260u;
    static constexpr int kSlot_get_SkillLevelProvider = 11;
    static constexpr ::std::uintptr_t kRva_set_SkillLevelProvider = 0x1521C270u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1521C280u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x1521C290u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1521C2A0u;
    static constexpr int kSlot_get_Level = 5;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1521C2B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExp = 0x1521C2C0u;
    static constexpr int kSlot_get_CurrentExp = 6;
    static constexpr ::std::uintptr_t kRva_set_CurrentExp = 0x1521C2D0u;
    static constexpr ::std::uintptr_t kRva_get_EidolonLevel = 0x1521C2E0u;
    static constexpr int kSlot_get_EidolonLevel = 7;
    static constexpr ::std::uintptr_t kRva_set_EidolonLevel = 0x1521C2F0u;
    static constexpr ::std::uintptr_t kRva_GINPNPNEDOE = 0x1521C300u;
    static constexpr int kSlot_GINPNPNEDOE = 8;
    static constexpr ::std::uintptr_t kRva_get_PromotionLevel = 0x1521C340u;
    static constexpr int kSlot_get_PromotionLevel = 9;
    static constexpr ::std::uintptr_t kRva_set_PromotionLevel = 0x1521C350u;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0x1521C360u;
    static constexpr int kSlot_ImportProfile = 12;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0x1521C400u;
    static constexpr int kSlot_ExportProfile = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBMBCBBKEHJ_TypeDefinitionIndex = 54161u;
#pragma pack(push, 1)
class EBMBCBBKEHJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PropertyModifierProvider_k_u_BackingField; // 0x10
    ::BCGKEELAOEA* m_SkillLevelProvider_k_u_BackingField; // 0x18
    ::Il2CppList<::DGMNKINFKFH>* OBOKADNFHIE; // 0x20
    ::System::UInt32 m_EidolonLevel_k_u_BackingField; // 0x28
    ::System::UInt32 m_PromotionLevel_k_u_BackingField; // 0x2C
    ::System::UInt32 m_CurrentExp_k_u_BackingField; // 0x30
    ::System::UInt32 m_Version_k_u_BackingField; // 0x34
    ::System::UInt32 m_Level_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyModifierProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0x1521C240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_PropertyModifierProvider"; using Fn = Fn_get_PropertyModifierProvider; };
    ::Il2CppObject* get_PropertyModifierProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_PROPERTYMODIFIERPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PropertyModifierProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_PropertyModifierProvider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0x1521C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyModifierProvider"; using Fn = Fn_set_PropertyModifierProvider; };
    ::System::Void set_PropertyModifierProvider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_PROPERTYMODIFIERPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillLevelProvider = ::BCGKEELAOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0x1521C260u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SkillLevelProvider"; using Fn = Fn_get_SkillLevelProvider; };
    ::BCGKEELAOEA* get_SkillLevelProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCGKEELAOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_SKILLLEVELPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCGKEELAOEA* CallVirtual_get_SkillLevelProvider() {
        return ::unitysdk::invoke_virtual<::BCGKEELAOEA*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_SkillLevelProvider = ::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*);
    struct Hook_set_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0x1521C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillLevelProvider"; using Fn = Fn_set_SkillLevelProvider; };
    ::System::Void set_SkillLevelProvider(::BCGKEELAOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_SKILLLEVELPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1521C280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x1521C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1521C2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1521C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExp { static constexpr ::std::uintptr_t rva = 0x1521C2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentExp"; using Fn = Fn_get_CurrentExp; };
    ::System::UInt32 get_CurrentExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_CURRENTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_CURRENTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurrentExp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CurrentExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentExp { static constexpr ::std::uintptr_t rva = 0x1521C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentExp"; using Fn = Fn_set_CurrentExp; };
    ::System::Void set_CurrentExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_CURRENTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_CURRENTEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EidolonLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EidolonLevel { static constexpr ::std::uintptr_t rva = 0x1521C2E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EidolonLevel"; using Fn = Fn_get_EidolonLevel; };
    ::System::UInt32 get_EidolonLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_EIDOLONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_EIDOLONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EidolonLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_EidolonLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EidolonLevel { static constexpr ::std::uintptr_t rva = 0x1521C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EidolonLevel"; using Fn = Fn_set_EidolonLevel; };
    ::System::Void set_EidolonLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_EIDOLONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_EIDOLONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GINPNPNEDOE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GINPNPNEDOE { static constexpr ::std::uintptr_t rva = 0x1521C300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GINPNPNEDOE"; using Fn = Fn_GINPNPNEDOE; };
    ::Il2CppObject* GINPNPNEDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GINPNPNEDOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GINPNPNEDOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GINPNPNEDOE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PromotionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionLevel { static constexpr ::std::uintptr_t rva = 0x1521C340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PromotionLevel"; using Fn = Fn_get_PromotionLevel; };
    ::System::UInt32 get_PromotionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_GET_PROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_GET_PROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PromotionLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PromotionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PromotionLevel { static constexpr ::std::uintptr_t rva = 0x1521C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionLevel"; using Fn = Fn_set_PromotionLevel; };
    ::System::Void set_PromotionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_SET_PROMOTIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_SET_PROMOTIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0x1521C360u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0x1521C400u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMBCBBKEHJ_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMBCBBKEHJ_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBMBCBBKEHJ) == 0x40, "EBMBCBBKEHJ size mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_PropertyModifierProvider_k_u_BackingField) == 0x10, "EBMBCBBKEHJ.m_PropertyModifierProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_SkillLevelProvider_k_u_BackingField) == 0x18, "EBMBCBBKEHJ.m_SkillLevelProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, OBOKADNFHIE) == 0x20, "EBMBCBBKEHJ.OBOKADNFHIE offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_EidolonLevel_k_u_BackingField) == 0x28, "EBMBCBBKEHJ.m_EidolonLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_PromotionLevel_k_u_BackingField) == 0x2C, "EBMBCBBKEHJ.m_PromotionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_CurrentExp_k_u_BackingField) == 0x30, "EBMBCBBKEHJ.m_CurrentExp_k_u_BackingField offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_Version_k_u_BackingField) == 0x34, "EBMBCBBKEHJ.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(EBMBCBBKEHJ, m_Level_k_u_BackingField) == 0x38, "EBMBCBBKEHJ.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
