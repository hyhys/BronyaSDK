#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATETRAITBUFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E9E00)
#define RPG_CLIENT_FATETRAITBUFFITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE2E9E10)
#define RPG_CLIENT_FATETRAITBUFFITEM_GETTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE2EA3B0)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_TRAITBUFFID_OFFSET UNITYSDK_OFFSET(0xE2EA4A0)
#define RPG_CLIENT_FATETRAITBUFFITEM_SET_TRAITBUFFID_OFFSET UNITYSDK_OFFSET(0xE2EA4B0)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE2EA210)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE2EA350)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_EFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE2EA4C0)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_SIMPLEEFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE2EA560)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_TAG_OFFSET UNITYSDK_OFFSET(0xE2EA600)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_MODE_OFFSET UNITYSDK_OFFSET(0xE2EA660)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_REQUIRECOUNT_OFFSET UNITYSDK_OFFSET(0xE2EA6C0)
#define RPG_CLIENT_FATETRAITBUFFITEM_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE2EA720)

namespace RPG::Client {
namespace offsets {
struct FateTraitBuffItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66639u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_BelongTraitInfo = 0x18u;
    static constexpr ::std::size_t kField_m_DynamicParamTextData = 0x20u;
    static constexpr ::std::size_t kField_m_TraitBuffID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E9E00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE2E9E10u;
    static constexpr ::std::uintptr_t kRva_m_GetTextParamList = 0xE2EA3B0u;
    static constexpr ::std::uintptr_t kRva_get_TraitBuffID = 0xE2EA4A0u;
    static constexpr ::std::uintptr_t kRva_set_TraitBuffID = 0xE2EA4B0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE2EA210u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE2EA350u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescText = 0xE2EA4C0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleEffectDescText = 0xE2EA560u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xE2EA600u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xE2EA660u;
    static constexpr ::std::uintptr_t kRva_get_RequireCount = 0xE2EA6C0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE2EA720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTraitBuffItem_TypeDefinitionIndex = 66639u;
#pragma pack(push, 1)
class FateTraitBuffItem : public ::Il2CppObject {
public:
    ::KDBJEKOLPDE* m_Row; // 0x10
    ::RPG::Client::FateBuffTraitInfo* m_BelongTraitInfo; // 0x18
    ::PMAJDIAJMKG* m_DynamicParamTextData; // 0x20
    ::System::UInt32 m_TraitBuffID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateTraitBuffItem* (*)(::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE2E9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateTraitBuffItem* Create(::System::UInt32 a1, ::RPG::Client::FateBuffTraitInfo* a2, ::OMGHALDIJHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitBuffItem* (*)(::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetTextParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextParamList { static constexpr ::std::uintptr_t rva = 0xE2EA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextParamList"; using Fn = Fn_m_GetTextParamList; };
    ::Il2CppArray<::Il2CppObject*>* m_GetTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GETTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GETTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBuffID { static constexpr ::std::uintptr_t rva = 0xE2EA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBuffID"; using Fn = Fn_get_TraitBuffID; };
    ::System::UInt32 get_TraitBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_TRAITBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_TRAITBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitBuffID { static constexpr ::std::uintptr_t rva = 0xE2EA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitBuffID"; using Fn = Fn_set_TraitBuffID; };
    ::System::Void set_TraitBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_SET_TRAITBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_SET_TRAITBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::KDBJEKOLPDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE2EA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::KDBJEKOLPDE* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDBJEKOLPDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE2EA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescText { static constexpr ::std::uintptr_t rva = 0xE2EA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescText"; using Fn = Fn_get_EffectDescText; };
    ::System::String* get_EffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_EFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_EFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleEffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleEffectDescText { static constexpr ::std::uintptr_t rva = 0xE2EA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleEffectDescText"; using Fn = Fn_get_SimpleEffectDescText; };
    ::System::String* get_SimpleEffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_SIMPLEEFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_SIMPLEEFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::RPG::GameCore::FateTraitTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xE2EA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::GameCore::FateTraitTag get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateTraitTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::GameCore::FateTraitMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xE2EA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::GameCore::FateTraitMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateTraitMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireCount { static constexpr ::std::uintptr_t rva = 0xE2EA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireCount"; using Fn = Fn_get_RequireCount; };
    ::System::UInt32 get_RequireCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_REQUIRECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_REQUIRECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE2EA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITBUFFITEM_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITBUFFITEM_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTraitBuffItem) == 0x30, "FateTraitBuffItem size mismatch");
static_assert(offsetof(FateTraitBuffItem, m_Row) == 0x10, "FateTraitBuffItem.m_Row offset mismatch");
static_assert(offsetof(FateTraitBuffItem, m_BelongTraitInfo) == 0x18, "FateTraitBuffItem.m_BelongTraitInfo offset mismatch");
static_assert(offsetof(FateTraitBuffItem, m_DynamicParamTextData) == 0x20, "FateTraitBuffItem.m_DynamicParamTextData offset mismatch");
static_assert(offsetof(FateTraitBuffItem, m_TraitBuffID_k_u_BackingField) == 0x28, "FateTraitBuffItem.m_TraitBuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
