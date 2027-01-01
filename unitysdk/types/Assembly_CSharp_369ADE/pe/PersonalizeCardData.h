#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERSONALIZECARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB79A0)
#define RPG_CLIENT_PERSONALIZECARDDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEEB7B80)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEB8190)
#define RPG_CLIENT_PERSONALIZECARDDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEEB81A0)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEB80C0)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xEEB81B0)
#define RPG_CLIENT_PERSONALIZECARDDATA_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xEEB81C0)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_CARDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEB81D0)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_FRIENDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEB8220)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_SUPPORTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEB8270)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_CHATPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEB82C0)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_PERSONALCARDROW_OFFSET UNITYSDK_OFFSET(0xEEB8310)
#define RPG_CLIENT_PERSONALIZECARDDATA_SET_PERSONALCARDROW_OFFSET UNITYSDK_OFFSET(0xEEB8320)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEEB8330)
#define RPG_CLIENT_PERSONALIZECARDDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEEB8690)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_CANSHOW_OFFSET UNITYSDK_OFFSET(0xEEB8830)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xEEB7FD0)
#define RPG_CLIENT_PERSONALIZECARDDATA_GET_ISDEFAULTCARD_OFFSET UNITYSDK_OFFSET(0xEEB8640)

namespace RPG::Client {
namespace offsets {
struct PersonalizeCardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69578u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PersonalCardRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultEquippedCardID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB79A0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEEB7B80u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEB8190u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEEB81A0u;
    static constexpr ::std::uintptr_t kRva_get_Unlocked = 0xEEB80C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xEEB81B0u;
    static constexpr ::std::uintptr_t kRva_set_ItemData = 0xEEB81C0u;
    static constexpr ::std::uintptr_t kRva_get_CardPrefabPath = 0xEEB81D0u;
    static constexpr ::std::uintptr_t kRva_get_FriendPrefabPath = 0xEEB8220u;
    static constexpr ::std::uintptr_t kRva_get_SupportPrefabPath = 0xEEB8270u;
    static constexpr ::std::uintptr_t kRva_get_ChatPrefabPath = 0xEEB82C0u;
    static constexpr ::std::uintptr_t kRva_get_PersonalCardRow = 0xEEB8310u;
    static constexpr ::std::uintptr_t kRva_set_PersonalCardRow = 0xEEB8320u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xEEB8330u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xEEB8690u;
    static constexpr ::std::uintptr_t kRva_get_CanShow = 0xEEB8830u;
    static constexpr ::std::uintptr_t kRva_get_IsEquipped = 0xEEB7FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultCard = 0xEEB8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PersonalizeCardData_TypeDefinitionIndex = 69578u;
#pragma pack(push, 1)
class PersonalizeCardData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlayerPersonalCardRow* m_PersonalCardRow_k_u_BackingField; // 0x10
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_DefaultEquippedCardID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::PersonalizeCardData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEEB7B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::PersonalizeCardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PersonalizeCardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::PersonalizeCardData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEB8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEEB81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Unlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlocked { static constexpr ::std::uintptr_t rva = 0xEEB80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlocked"; using Fn = Fn_get_Unlocked; };
    ::System::Boolean get_Unlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_UNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_UNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xEEB81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_ItemData { static constexpr ::std::uintptr_t rva = 0xEEB81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemData"; using Fn = Fn_set_ItemData; };
    ::System::Void set_ItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_SET_ITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_SET_ITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPrefabPath { static constexpr ::std::uintptr_t rva = 0xEEB81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardPrefabPath"; using Fn = Fn_get_CardPrefabPath; };
    ::System::String* get_CardPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_CARDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_CARDPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendPrefabPath { static constexpr ::std::uintptr_t rva = 0xEEB8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendPrefabPath"; using Fn = Fn_get_FriendPrefabPath; };
    ::System::String* get_FriendPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_FRIENDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_FRIENDPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SupportPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportPrefabPath { static constexpr ::std::uintptr_t rva = 0xEEB8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportPrefabPath"; using Fn = Fn_get_SupportPrefabPath; };
    ::System::String* get_SupportPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_SUPPORTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_SUPPORTPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChatPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatPrefabPath { static constexpr ::std::uintptr_t rva = 0xEEB82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatPrefabPath"; using Fn = Fn_get_ChatPrefabPath; };
    ::System::String* get_ChatPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_CHATPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_CHATPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PersonalCardRow = ::RPG::GameCore::PlayerPersonalCardRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalCardRow { static constexpr ::std::uintptr_t rva = 0xEEB8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalCardRow"; using Fn = Fn_get_PersonalCardRow; };
    ::RPG::GameCore::PlayerPersonalCardRow* get_PersonalCardRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_PERSONALCARDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayerPersonalCardRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_PERSONALCARDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersonalCardRow = ::System::Void (*)(void*, ::RPG::GameCore::PlayerPersonalCardRow*, const ::MethodInfo*);
    struct Hook_set_PersonalCardRow { static constexpr ::std::uintptr_t rva = 0xEEB8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersonalCardRow"; using Fn = Fn_set_PersonalCardRow; };
    ::System::Void set_PersonalCardRow(::RPG::GameCore::PlayerPersonalCardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_SET_PERSONALCARDROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayerPersonalCardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_SET_PERSONALCARDROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xEEB8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xEEB8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShow { static constexpr ::std::uintptr_t rva = 0xEEB8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanShow"; using Fn = Fn_get_CanShow; };
    ::System::Boolean get_CanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_CANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipped { static constexpr ::std::uintptr_t rva = 0xEEB7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquipped"; using Fn = Fn_get_IsEquipped; };
    ::System::Boolean get_IsEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_ISEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_ISEQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefaultCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultCard { static constexpr ::std::uintptr_t rva = 0xEEB8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultCard"; using Fn = Fn_get_IsDefaultCard; };
    ::System::Boolean get_IsDefaultCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATA_GET_ISDEFAULTCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATA_GET_ISDEFAULTCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PersonalizeCardData) == 0x28, "PersonalizeCardData size mismatch");
static_assert(offsetof(PersonalizeCardData, m_PersonalCardRow_k_u_BackingField) == 0x10, "PersonalizeCardData.m_PersonalCardRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PersonalizeCardData, m_ItemData_k_u_BackingField) == 0x18, "PersonalizeCardData.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(PersonalizeCardData, m_ID_k_u_BackingField) == 0x20, "PersonalizeCardData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PersonalizeCardData, m_DefaultEquippedCardID) == 0x24, "PersonalizeCardData.m_DefaultEquippedCardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
