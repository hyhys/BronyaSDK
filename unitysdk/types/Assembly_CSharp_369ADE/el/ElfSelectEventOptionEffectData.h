#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1404F0)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE140490)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE140500)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE140510)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE140520)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xE140620)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_OPTIONTEXT_OFFSET UNITYSDK_OFFSET(0xE1406C0)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_EVENTREWARDID_OFFSET UNITYSDK_OFFSET(0xE140780)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_RESULTTEXT_OFFSET UNITYSDK_OFFSET(0xE140820)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_CONTACTSID_OFFSET UNITYSDK_OFFSET(0xE1408E0)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_EVENTREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE12BDA0)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ISEXPENSIVE_OFFSET UNITYSDK_OFFSET(0xE140980)
#define RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1405C0)

namespace RPG::Client {
namespace offsets {
struct ElfSelectEventOptionEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66299u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventRewardData = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1404F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE140490u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE140500u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE140510u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE140520u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xE140620u;
    static constexpr ::std::uintptr_t kRva_get_OptionText = 0xE1406C0u;
    static constexpr ::std::uintptr_t kRva_get_EventRewardID = 0xE140780u;
    static constexpr ::std::uintptr_t kRva_get_ResultText = 0xE140820u;
    static constexpr ::std::uintptr_t kRva_get_ContactsID = 0xE1408E0u;
    static constexpr ::std::uintptr_t kRva_get_EventRewardData = 0xE12BDA0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpensive = 0xE140980u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1405C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSelectEventOptionEffectData_TypeDefinitionIndex = 66299u;
#pragma pack(push, 1)
class ElfSelectEventOptionEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::ElfEventRewardData* m_EventRewardData; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1404F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfSelectEventOptionEffectData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE140490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfSelectEventOptionEffectData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventOptionEffectData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE140500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE140510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::RestaurantSelectionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE140520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::RestaurantSelectionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantSelectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xE140620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::UInt32 get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_PARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionText { static constexpr ::std::uintptr_t rva = 0xE1406C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionText"; using Fn = Fn_get_OptionText; };
    ::RPG::Client::TextID get_OptionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_OPTIONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_OPTIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventRewardID { static constexpr ::std::uintptr_t rva = 0xE140780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventRewardID"; using Fn = Fn_get_EventRewardID; };
    ::System::UInt32 get_EventRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_EVENTREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_EVENTREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultText { static constexpr ::std::uintptr_t rva = 0xE140820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultText"; using Fn = Fn_get_ResultText; };
    ::RPG::Client::TextID get_ResultText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_RESULTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_RESULTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContactsID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContactsID { static constexpr ::std::uintptr_t rva = 0xE1408E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContactsID"; using Fn = Fn_get_ContactsID; };
    ::System::UInt32 get_ContactsID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_CONTACTSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_CONTACTSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventRewardData = ::RPG::Client::ElfEventRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventRewardData { static constexpr ::std::uintptr_t rva = 0xE12BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventRewardData"; using Fn = Fn_get_EventRewardData; };
    ::RPG::Client::ElfEventRewardData* get_EventRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_EVENTREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfEventRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_EVENTREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpensive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpensive { static constexpr ::std::uintptr_t rva = 0xE140980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpensive"; using Fn = Fn_get_IsExpensive; };
    ::System::Boolean get_IsExpensive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ISEXPENSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ISEXPENSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantOptionEffectConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1405C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantOptionEffectConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantOptionEffectConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTOPTIONEFFECTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSelectEventOptionEffectData) == 0x20, "ElfSelectEventOptionEffectData size mismatch");
static_assert(offsetof(ElfSelectEventOptionEffectData, m_EventRewardData) == 0x10, "ElfSelectEventOptionEffectData.m_EventRewardData offset mismatch");
static_assert(offsetof(ElfSelectEventOptionEffectData, m_ID_k_u_BackingField) == 0x18, "ElfSelectEventOptionEffectData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
