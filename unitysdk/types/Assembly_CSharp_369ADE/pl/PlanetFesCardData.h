#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESCARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF9A0E0)
#define RPG_CLIENT_PLANETFESCARDDATA_CHECKISPIECELISTCANUNLOCKCARD_OFFSET UNITYSDK_OFFSET(0xEF9A120)
#define RPG_CLIENT_PLANETFESCARDDATA_CHECKISFINISH_OFFSET UNITYSDK_OFFSET(0xEF9A2D0)
#define RPG_CLIENT_PLANETFESCARDDATA_GETCARDITEMNUM_OFFSET UNITYSDK_OFFSET(0xEF9A470)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xEF9A6B0)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECENUMDICT_OFFSET UNITYSDK_OFFSET(0xEF9A700)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECENUM_OFFSET UNITYSDK_OFFSET(0xEF9A750)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECECOLLECTNUM_OFFSET UNITYSDK_OFFSET(0xEF9A7E0)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_CARDID_OFFSET UNITYSDK_OFFSET(0xEF9A9E0)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xEF9A280)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEF9AA30)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xEF9AA80)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_BUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xEF9AAD0)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF9AB20)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEF9AB90)
#define RPG_CLIENT_PLANETFESCARDDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEF9AC00)
#define RPG_CLIENT_PLANETFESCARDDATA_GETCARDITEMCOLLECTNUM_OFFSET UNITYSDK_OFFSET(0xEF9A830)

namespace RPG::Client {
namespace offsets {
struct PlanetFesCardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69694u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF9A0E0u;
    static constexpr ::std::uintptr_t kRva_CheckIsPieceListCanUnlockCard = 0xEF9A120u;
    static constexpr ::std::uintptr_t kRva_CheckIsFinish = 0xEF9A2D0u;
    static constexpr int kSlot_CheckIsFinish = 5;
    static constexpr ::std::uintptr_t kRva_GetCardItemNum = 0xEF9A470u;
    static constexpr int kSlot_GetCardItemNum = 4;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xEF9A6B0u;
    static constexpr ::std::uintptr_t kRva_get_CardPieceNumDict = 0xEF9A700u;
    static constexpr ::std::uintptr_t kRva_get_CardPieceNum = 0xEF9A750u;
    static constexpr int kSlot_get_CardPieceNum = 7;
    static constexpr ::std::uintptr_t kRva_get_CardPieceCollectNum = 0xEF9A7E0u;
    static constexpr ::std::uintptr_t kRva_get_CardID = 0xEF9A9E0u;
    static constexpr int kSlot_get_CardID = 6;
    static constexpr ::std::uintptr_t kRva_get_ItemList = 0xEF9A280u;
    static constexpr int kSlot_get_ItemList = 8;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEF9AA30u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xEF9AA80u;
    static constexpr int kSlot_get_ImgPath = 9;
    static constexpr ::std::uintptr_t kRva_get_BuffIDList = 0xEF9AAD0u;
    static constexpr int kSlot_get_BuffIDList = 10;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF9AB20u;
    static constexpr int kSlot_get_Name = 11;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEF9AB90u;
    static constexpr int kSlot_get_Description = 12;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEF9AC00u;
    static constexpr int kSlot_get_Rarity = 13;
    static constexpr ::std::uintptr_t kRva_m_GetCardItemCollectNum = 0xEF9A830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesCardData_TypeDefinitionIndex = 69694u;
#pragma pack(push, 1)
class PlanetFesCardData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlanetFesCardRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF9A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsPieceListCanUnlockCard = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CheckIsPieceListCanUnlockCard { static constexpr ::std::uintptr_t rva = 0xEF9A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsPieceListCanUnlockCard"; using Fn = Fn_CheckIsPieceListCanUnlockCard; };
    ::System::Boolean CheckIsPieceListCanUnlockCard(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_CHECKISPIECELISTCANUNLOCKCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_CHECKISPIECELISTCANUNLOCKCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFinish { static constexpr ::std::uintptr_t rva = 0xEF9A2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckIsFinish"; using Fn = Fn_CheckIsFinish; };
    ::System::Boolean CheckIsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_CHECKISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_CHECKISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetCardItemNum = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardItemNum { static constexpr ::std::uintptr_t rva = 0xEF9A470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCardItemNum"; using Fn = Fn_GetCardItemNum; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetCardItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GETCARDITEMNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GETCARDITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CallVirtual_GetCardItemNum() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xEF9A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardPieceNumDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPieceNumDict { static constexpr ::std::uintptr_t rva = 0xEF9A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardPieceNumDict"; using Fn = Fn_get_CardPieceNumDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_CardPieceNumDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECENUMDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECENUMDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardPieceNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPieceNum { static constexpr ::std::uintptr_t rva = 0xEF9A750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CardPieceNum"; using Fn = Fn_get_CardPieceNum; };
    ::System::Int32 get_CardPieceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CardPieceNum() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CardPieceCollectNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPieceCollectNum { static constexpr ::std::uintptr_t rva = 0xEF9A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardPieceCollectNum"; using Fn = Fn_get_CardPieceCollectNum; };
    ::System::Int32 get_CardPieceCollectNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECECOLLECTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_CARDPIECECOLLECTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardID { static constexpr ::std::uintptr_t rva = 0xEF9A9E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CardID"; using Fn = Fn_get_CardID; };
    ::System::UInt32 get_CardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_CARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_CARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ItemList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemList { static constexpr ::std::uintptr_t rva = 0xEF9A280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ItemList"; using Fn = Fn_get_ItemList; };
    ::Il2CppArray<::System::UInt32>* get_ItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_ITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_ITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEF9AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xEF9AA80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_BuffIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIDList { static constexpr ::std::uintptr_t rva = 0xEF9AAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BuffIDList"; using Fn = Fn_get_BuffIDList; };
    ::Il2CppArray<::System::UInt32>* get_BuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_BUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_BUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_BuffIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF9AB20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEF9AB90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEF9AC00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetCardItemCollectNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCardItemCollectNum { static constexpr ::std::uintptr_t rva = 0xEF9A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardItemCollectNum"; using Fn = Fn_m_GetCardItemCollectNum; };
    ::System::Int32 m_GetCardItemCollectNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDDATA_GETCARDITEMCOLLECTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDDATA_GETCARDITEMCOLLECTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesCardData) == 0x18, "PlanetFesCardData size mismatch");
static_assert(offsetof(PlanetFesCardData, m_Row) == 0x10, "PlanetFesCardData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
