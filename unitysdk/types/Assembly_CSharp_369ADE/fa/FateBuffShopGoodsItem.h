#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DFF90)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1DFD30)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE1E0150)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SYNCBOUGHT_OFFSET UNITYSDK_OFFSET(0xE1DE780)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SYNCSOLD_OFFSET UNITYSDK_OFFSET(0xE1DE850)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE1E0210)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xE1E0220)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xE1E0230)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_PRICE_OFFSET UNITYSDK_OFFSET(0xE1E0240)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISSOLDOUT_OFFSET UNITYSDK_OFFSET(0xE1E0250)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_ISSOLDOUT_OFFSET UNITYSDK_OFFSET(0xE1E0260)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_DISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE1E0270)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1DF440)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xE1E02B0)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xE1E0380)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFTAG_OFFSET UNITYSDK_OFFSET(0xE1E03D0)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE1E04A0)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_EFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE1E0520)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_SIMPLEEFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE1E0570)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE1E05C0)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE1E0640)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFMAINTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1E06C0)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFSUBTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1E0820)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISMAINTRAITMODIFIED_OFFSET UNITYSDK_OFFSET(0xE1E0980)
#define RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISSUBTRAITMODIFIED_OFFSET UNITYSDK_OFFSET(0xE1E09D0)

namespace RPG::Client {
namespace offsets {
struct FateBuffShopGoodsItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66758u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayData = 0x10u;
    static constexpr ::std::size_t kField_m_IsSoldOut_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Price_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DFF90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1DFD30u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE1E0150u;
    static constexpr ::std::uintptr_t kRva_SyncBought = 0xE1DE780u;
    static constexpr ::std::uintptr_t kRva_SyncSold = 0xE1DE850u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xE1E0210u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xE1E0220u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xE1E0230u;
    static constexpr ::std::uintptr_t kRva_set_Price = 0xE1E0240u;
    static constexpr ::std::uintptr_t kRva_get_IsSoldOut = 0xE1E0250u;
    static constexpr ::std::uintptr_t kRva_set_IsSoldOut = 0xE1E0260u;
    static constexpr ::std::uintptr_t kRva_get_DisplayData = 0xE1E0270u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xE1DF440u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xE1E02B0u;
    static constexpr ::std::uintptr_t kRva_get_BuffLevel = 0xE1E0380u;
    static constexpr ::std::uintptr_t kRva_get_BuffTag = 0xE1E03D0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE1E04A0u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescText = 0xE1E0520u;
    static constexpr ::std::uintptr_t kRva_get_SimpleEffectDescText = 0xE1E0570u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE1E05C0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE1E0640u;
    static constexpr ::std::uintptr_t kRva_get_BuffMainTraitData = 0xE1E06C0u;
    static constexpr ::std::uintptr_t kRva_get_BuffSubTraitData = 0xE1E0820u;
    static constexpr ::std::uintptr_t kRva_get_IsMainTraitModified = 0xE1E0980u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitModified = 0xE1E09D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffShopGoodsItem_TypeDefinitionIndex = 66758u;
#pragma pack(push, 1)
class FateBuffShopGoodsItem : public ::Il2CppObject {
public:
    ::RPG::Client::FateBuffData* m_DisplayData; // 0x10
    ::System::Boolean m_IsSoldOut_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_Price_k_u_BackingField; // 0x1C
    ::System::UInt32 m_Index_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateBuffShopGoodsItem* (*)(::JDAIOFEPGCC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1DFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateBuffShopGoodsItem* Create(::JDAIOFEPGCC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffShopGoodsItem* (*)(::JDAIOFEPGCC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::FateBuffShopGoodsItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE1E0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::FateBuffShopGoodsItem* Create_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffShopGoodsItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncBought = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncBought { static constexpr ::std::uintptr_t rva = 0xE1DE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBought"; using Fn = Fn_SyncBought; };
    ::System::Void SyncBought(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SYNCBOUGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SYNCBOUGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncSold = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSold { static constexpr ::std::uintptr_t rva = 0xE1DE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSold"; using Fn = Fn_SyncSold; };
    ::System::Void SyncSold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SYNCSOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SYNCSOLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xE1E0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xE1E0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xE1E0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Price = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Price { static constexpr ::std::uintptr_t rva = 0xE1E0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Price"; using Fn = Fn_set_Price; };
    ::System::Void set_Price(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_PRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_PRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSoldOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSoldOut { static constexpr ::std::uintptr_t rva = 0xE1E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSoldOut"; using Fn = Fn_get_IsSoldOut; };
    ::System::Boolean get_IsSoldOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISSOLDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISSOLDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSoldOut = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSoldOut { static constexpr ::std::uintptr_t rva = 0xE1E0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSoldOut"; using Fn = Fn_set_IsSoldOut; };
    ::System::Void set_IsSoldOut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_ISSOLDOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_SET_ISSOLDOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayData = ::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayData { static constexpr ::std::uintptr_t rva = 0xE1E0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayData"; using Fn = Fn_get_DisplayData; };
    ::RPG::Client::FateBuffData* get_DisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_DISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_DISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xE1DF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xE1E02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffLevel { static constexpr ::std::uintptr_t rva = 0xE1E0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffLevel"; using Fn = Fn_get_BuffLevel; };
    ::System::UInt32 get_BuffLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTag { static constexpr ::std::uintptr_t rva = 0xE1E03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTag"; using Fn = Fn_get_BuffTag; };
    ::RPG::Client::TextID get_BuffTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateBuffRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE1E04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateBuffRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateBuffRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescText { static constexpr ::std::uintptr_t rva = 0xE1E0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescText"; using Fn = Fn_get_EffectDescText; };
    ::System::String* get_EffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_EFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_EFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleEffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleEffectDescText { static constexpr ::std::uintptr_t rva = 0xE1E0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleEffectDescText"; using Fn = Fn_get_SimpleEffectDescText; };
    ::System::String* get_SimpleEffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_SIMPLEEFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_SIMPLEEFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE1E05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE1E0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffMainTraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffMainTraitData { static constexpr ::std::uintptr_t rva = 0xE1E06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffMainTraitData"; using Fn = Fn_get_BuffMainTraitData; };
    ::RPG::Client::FateTraitData* get_BuffMainTraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFMAINTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFMAINTRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffSubTraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSubTraitData { static constexpr ::std::uintptr_t rva = 0xE1E0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSubTraitData"; using Fn = Fn_get_BuffSubTraitData; };
    ::RPG::Client::FateTraitData* get_BuffSubTraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFSUBTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_BUFFSUBTRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainTraitModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainTraitModified { static constexpr ::std::uintptr_t rva = 0xE1E0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainTraitModified"; using Fn = Fn_get_IsMainTraitModified; };
    ::System::Boolean get_IsMainTraitModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISMAINTRAITMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISMAINTRAITMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubTraitModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitModified { static constexpr ::std::uintptr_t rva = 0xE1E09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubTraitModified"; using Fn = Fn_get_IsSubTraitModified; };
    ::System::Boolean get_IsSubTraitModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISSUBTRAITMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPGOODSITEM_GET_ISSUBTRAITMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffShopGoodsItem) == 0x28, "FateBuffShopGoodsItem size mismatch");
static_assert(offsetof(FateBuffShopGoodsItem, m_DisplayData) == 0x10, "FateBuffShopGoodsItem.m_DisplayData offset mismatch");
static_assert(offsetof(FateBuffShopGoodsItem, m_IsSoldOut_k_u_BackingField) == 0x18, "FateBuffShopGoodsItem.m_IsSoldOut_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffShopGoodsItem, m_Price_k_u_BackingField) == 0x1C, "FateBuffShopGoodsItem.m_Price_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffShopGoodsItem, m_Index_k_u_BackingField) == 0x20, "FateBuffShopGoodsItem.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
