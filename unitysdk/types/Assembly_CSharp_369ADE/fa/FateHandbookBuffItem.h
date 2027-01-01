#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FCC50)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1FCB70)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1FCC60)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1FCC70)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FCC80)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_SET_BUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FCC90)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE1FCCA0)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_MAINTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1FCD70)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_SUBTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1FCEA0)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xE1FCFD0)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFICONPATH_OFFSET UNITYSDK_OFFSET(0xE1FD1C0)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE1FD360)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE1FD4D0)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_ALLLEVELBUFFPREVIEWDICT_OFFSET UNITYSDK_OFFSET(0xE1FD600)
#define RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE1FD730)

namespace RPG::Client {
namespace offsets {
struct FateHandbookBuffItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66702u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainTraitData = 0x10u;
    static constexpr ::std::size_t kField_m_SubTraitData = 0x18u;
    static constexpr ::std::size_t kField_m_BuffDisplayData = 0x20u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuffLevel_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FCC50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1FCB70u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xE1FCC60u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xE1FCC70u;
    static constexpr ::std::uintptr_t kRva_get_BuffLevel = 0xE1FCC80u;
    static constexpr ::std::uintptr_t kRva_set_BuffLevel = 0xE1FCC90u;
    static constexpr ::std::uintptr_t kRva_get_BuffDisplayData = 0xE1FCCA0u;
    static constexpr ::std::uintptr_t kRva_get_MainTraitData = 0xE1FCD70u;
    static constexpr ::std::uintptr_t kRva_get_SubTraitData = 0xE1FCEA0u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xE1FCFD0u;
    static constexpr ::std::uintptr_t kRva_get_BuffIconPath = 0xE1FD1C0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE1FD360u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xE1FD4D0u;
    static constexpr ::std::uintptr_t kRva_get_AllLevelBuffPreviewDict = 0xE1FD600u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE1FD730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookBuffItem_TypeDefinitionIndex = 66702u;
#pragma pack(push, 1)
class FateHandbookBuffItem : public ::Il2CppObject {
public:
    ::RPG::Client::FateTraitData* m_MainTraitData; // 0x10
    ::RPG::Client::FateTraitData* m_SubTraitData; // 0x18
    ::RPG::Client::FateBuffData* m_BuffDisplayData; // 0x20
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x28
    ::System::UInt32 m_BuffLevel_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateHandbookBuffItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1FCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateHandbookBuffItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookBuffItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xE1FCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xE1FCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffLevel { static constexpr ::std::uintptr_t rva = 0xE1FCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffLevel"; using Fn = Fn_get_BuffLevel; };
    ::System::UInt32 get_BuffLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffLevel { static constexpr ::std::uintptr_t rva = 0xE1FCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffLevel"; using Fn = Fn_set_BuffLevel; };
    ::System::Void set_BuffLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_SET_BUFFLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_SET_BUFFLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffDisplayData = ::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDisplayData { static constexpr ::std::uintptr_t rva = 0xE1FCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDisplayData"; using Fn = Fn_get_BuffDisplayData; };
    ::RPG::Client::FateBuffData* get_BuffDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTraitData { static constexpr ::std::uintptr_t rva = 0xE1FCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTraitData"; using Fn = Fn_get_MainTraitData; };
    ::RPG::Client::FateTraitData* get_MainTraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_MAINTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_MAINTRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitData { static constexpr ::std::uintptr_t rva = 0xE1FCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTraitData"; using Fn = Fn_get_SubTraitData; };
    ::RPG::Client::FateTraitData* get_SubTraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_SUBTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_SUBTRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xE1FCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIconPath { static constexpr ::std::uintptr_t rva = 0xE1FD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIconPath"; using Fn = Fn_get_BuffIconPath; };
    ::System::String* get_BuffIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_BUFFICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateBuffRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE1FD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateBuffRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateBuffRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xE1FD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllLevelBuffPreviewDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLevelBuffPreviewDict { static constexpr ::std::uintptr_t rva = 0xE1FD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLevelBuffPreviewDict"; using Fn = Fn_get_AllLevelBuffPreviewDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* get_AllLevelBuffPreviewDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_ALLLEVELBUFFPREVIEWDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_ALLLEVELBUFFPREVIEWDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE1FD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFITEM_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookBuffItem) == 0x30, "FateHandbookBuffItem size mismatch");
static_assert(offsetof(FateHandbookBuffItem, m_MainTraitData) == 0x10, "FateHandbookBuffItem.m_MainTraitData offset mismatch");
static_assert(offsetof(FateHandbookBuffItem, m_SubTraitData) == 0x18, "FateHandbookBuffItem.m_SubTraitData offset mismatch");
static_assert(offsetof(FateHandbookBuffItem, m_BuffDisplayData) == 0x20, "FateHandbookBuffItem.m_BuffDisplayData offset mismatch");
static_assert(offsetof(FateHandbookBuffItem, m_BuffID_k_u_BackingField) == 0x28, "FateHandbookBuffItem.m_BuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateHandbookBuffItem, m_BuffLevel_k_u_BackingField) == 0x2C, "FateHandbookBuffItem.m_BuffLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
