#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDCB6F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDCB760)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDDCB620)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDDCB630)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xDDCABA0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDDC9B50)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDDCB700)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xDDC9F10)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CANAPPLYTO_OFFSET UNITYSDK_OFFSET(0xDDCB780)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65941u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDCB6F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDCB760u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xDDCB620u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDDCB630u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xDDCABA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDC9B50u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDDCB700u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xDDC9F10u;
    static constexpr ::std::uintptr_t kRva_CanApplyTo = 0xDDCB780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionItem_TypeDefinitionIndex = 65941u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x10
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDCB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionItem*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDCB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChimeraDuelGameSessionItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xDDCB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDDCB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ChimeraDuelItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xDDCABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ChimeraDuelItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionItem* (*)(::JJNHIKIGKJC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDC9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionItem* Create(::JJNHIKIGKJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionItem* (*)(::JJNHIKIGKJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChimeraDuelGameSessionItem* (*)(::DMOJMNKOILL*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDDCB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChimeraDuelGameSessionItem* Create_2(::DMOJMNKOILL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionItem* (*)(::DMOJMNKOILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::ChimeraDuelGameSessionItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xDDC9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::ChimeraDuelGameSessionItem* Create_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanApplyTo = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook_CanApplyTo { static constexpr ::std::uintptr_t rva = 0xDDCB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanApplyTo"; using Fn = Fn_CanApplyTo; };
    ::System::Boolean CanApplyTo(::RPG::Client::ChimeraDuelGameSessionChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CANAPPLYTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONITEM_CANAPPLYTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionItem) == 0x18, "ChimeraDuelGameSessionItem size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionItem, m_UniqueID_k_u_BackingField) == 0x10, "ChimeraDuelGameSessionItem.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionItem, m_ItemID_k_u_BackingField) == 0x14, "ChimeraDuelGameSessionItem.m_ItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
