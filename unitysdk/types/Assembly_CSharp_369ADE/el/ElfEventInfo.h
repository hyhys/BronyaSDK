#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFEVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E6280)
#define RPG_CLIENT_ELFEVENTINFO_ASSERTSAMESPECIALCUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE0E4C10)
#define RPG_CLIENT_ELFEVENTINFO_ASSERTLIMITMESSAGE_OFFSET UNITYSDK_OFFSET(0xE0E4D10)
#define RPG_CLIENT_ELFEVENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE0E4DF0)
#define RPG_CLIENT_ELFEVENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0E58B0)
#define RPG_CLIENT_ELFEVENTINFO_GETMESSAGEDATA_OFFSET UNITYSDK_OFFSET(0xE0E5A50)
#define RPG_CLIENT_ELFEVENTINFO_GETCONTACTSDATA_OFFSET UNITYSDK_OFFSET(0xE0E5B00)
#define RPG_CLIENT_ELFEVENTINFO_GETOPTIONEFFECTDATA_OFFSET UNITYSDK_OFFSET(0xE0E5BB0)
#define RPG_CLIENT_ELFEVENTINFO_GETSELECTEVENTDATA_OFFSET UNITYSDK_OFFSET(0xE0E5C60)
#define RPG_CLIENT_ELFEVENTINFO_GETSELECTEVENTMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE0E5D10)
#define RPG_CLIENT_ELFEVENTINFO_BUILDSELECTEVENTMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE0E5D60)
#define RPG_CLIENT_ELFEVENTINFO_INITCONTACTDATA_OFFSET UNITYSDK_OFFSET(0xE0E4E50)
#define RPG_CLIENT_ELFEVENTINFO_INITMESSAGEDATA_OFFSET UNITYSDK_OFFSET(0xE0E53B0)
#define RPG_CLIENT_ELFEVENTINFO_INITOPTIONEFFECTDATA_OFFSET UNITYSDK_OFFSET(0xE0E5100)
#define RPG_CLIENT_ELFEVENTINFO_INITEVENTDATA_OFFSET UNITYSDK_OFFSET(0xE0E5660)

namespace RPG::Client {
namespace offsets {
struct ElfEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66293u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContactsDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_EventDataDict = 0x18u;
    static constexpr ::std::size_t kField_m_OptionEffectDataDict = 0x20u;
    static constexpr ::std::size_t kField_m_MessageDataDict = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E6280u;
    static constexpr ::std::uintptr_t kRva_m_AssertSameSpecialCustomerID = 0xE0E4C10u;
    static constexpr ::std::uintptr_t kRva_m_AssertLimitMessage = 0xE0E4D10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0E4DF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0E58B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetMessageData = 0xE0E5A50u;
    static constexpr ::std::uintptr_t kRva_GetContactsData = 0xE0E5B00u;
    static constexpr ::std::uintptr_t kRva_GetOptionEffectData = 0xE0E5BB0u;
    static constexpr ::std::uintptr_t kRva_GetSelectEventData = 0xE0E5C60u;
    static constexpr ::std::uintptr_t kRva_GetSelectEventMessageSequence = 0xE0E5D10u;
    static constexpr ::std::uintptr_t kRva_m_BuildSelectEventMessageSequence = 0xE0E5D60u;
    static constexpr ::std::uintptr_t kRva_m_InitContactData = 0xE0E4E50u;
    static constexpr ::std::uintptr_t kRva_m_InitMessageData = 0xE0E53B0u;
    static constexpr ::std::uintptr_t kRva_m_InitOptionEffectData = 0xE0E5100u;
    static constexpr ::std::uintptr_t kRva_m_InitEventData = 0xE0E5660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfEventInfo_TypeDefinitionIndex = 66293u;
#pragma pack(push, 1)
class ElfEventInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfSelectEventMessageContactsData*>* m_ContactsDataDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfSelectEventData*>* m_EventDataDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfSelectEventOptionEffectData*>* m_OptionEffectDataDict; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfSelectEventMessageData*>* m_MessageDataDict; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AssertSameSpecialCustomerID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AssertSameSpecialCustomerID { static constexpr ::std::uintptr_t rva = 0xE0E4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssertSameSpecialCustomerID"; using Fn = Fn_m_AssertSameSpecialCustomerID; };
    ::System::Void m_AssertSameSpecialCustomerID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_ASSERTSAMESPECIALCUSTOMERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_ASSERTSAMESPECIALCUSTOMERID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AssertLimitMessage = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AssertLimitMessage { static constexpr ::std::uintptr_t rva = 0xE0E4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssertLimitMessage"; using Fn = Fn_m_AssertLimitMessage; };
    ::System::Void m_AssertLimitMessage(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_ASSERTLIMITMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_ASSERTLIMITMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0E4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0E58B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetMessageData = ::RPG::Client::ElfSelectEventMessageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMessageData { static constexpr ::std::uintptr_t rva = 0xE0E5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageData"; using Fn = Fn_GetMessageData; };
    ::RPG::Client::ElfSelectEventMessageData* GetMessageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_GETMESSAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventMessageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_GETMESSAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContactsData = ::RPG::Client::ElfSelectEventMessageContactsData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetContactsData { static constexpr ::std::uintptr_t rva = 0xE0E5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContactsData"; using Fn = Fn_GetContactsData; };
    ::RPG::Client::ElfSelectEventMessageContactsData* GetContactsData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_GETCONTACTSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventMessageContactsData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_GETCONTACTSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionEffectData = ::RPG::Client::ElfSelectEventOptionEffectData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionEffectData { static constexpr ::std::uintptr_t rva = 0xE0E5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionEffectData"; using Fn = Fn_GetOptionEffectData; };
    ::RPG::Client::ElfSelectEventOptionEffectData* GetOptionEffectData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_GETOPTIONEFFECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventOptionEffectData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_GETOPTIONEFFECTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectEventData = ::RPG::Client::ElfSelectEventData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSelectEventData { static constexpr ::std::uintptr_t rva = 0xE0E5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectEventData"; using Fn = Fn_GetSelectEventData; };
    ::RPG::Client::ElfSelectEventData* GetSelectEventData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_GETSELECTEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_GETSELECTEVENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectEventMessageSequence = ::RPG::Client::ElfSelectEventMessageSequence* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSelectEventMessageSequence { static constexpr ::std::uintptr_t rva = 0xE0E5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectEventMessageSequence"; using Fn = Fn_GetSelectEventMessageSequence; };
    ::RPG::Client::ElfSelectEventMessageSequence* GetSelectEventMessageSequence(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_GETSELECTEVENTMESSAGESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventMessageSequence* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_GETSELECTEVENTMESSAGESEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildSelectEventMessageSequence = ::RPG::Client::ElfSelectEventMessageSequence* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildSelectEventMessageSequence { static constexpr ::std::uintptr_t rva = 0xE0E5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSelectEventMessageSequence"; using Fn = Fn_m_BuildSelectEventMessageSequence; };
    ::RPG::Client::ElfSelectEventMessageSequence* m_BuildSelectEventMessageSequence(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_BUILDSELECTEVENTMESSAGESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventMessageSequence* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_BUILDSELECTEVENTMESSAGESEQUENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitContactData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitContactData { static constexpr ::std::uintptr_t rva = 0xE0E4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitContactData"; using Fn = Fn_m_InitContactData; };
    ::System::Void m_InitContactData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_INITCONTACTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_INITCONTACTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMessageData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMessageData { static constexpr ::std::uintptr_t rva = 0xE0E53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMessageData"; using Fn = Fn_m_InitMessageData; };
    ::System::Void m_InitMessageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_INITMESSAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_INITMESSAGEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitOptionEffectData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOptionEffectData { static constexpr ::std::uintptr_t rva = 0xE0E5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOptionEffectData"; using Fn = Fn_m_InitOptionEffectData; };
    ::System::Void m_InitOptionEffectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_INITOPTIONEFFECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_INITOPTIONEFFECTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEventData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEventData { static constexpr ::std::uintptr_t rva = 0xE0E5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEventData"; using Fn = Fn_m_InitEventData; };
    ::System::Void m_InitEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFEVENTINFO_INITEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFEVENTINFO_INITEVENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfEventInfo) == 0x30, "ElfEventInfo size mismatch");
static_assert(offsetof(ElfEventInfo, m_ContactsDataDict) == 0x10, "ElfEventInfo.m_ContactsDataDict offset mismatch");
static_assert(offsetof(ElfEventInfo, m_EventDataDict) == 0x18, "ElfEventInfo.m_EventDataDict offset mismatch");
static_assert(offsetof(ElfEventInfo, m_OptionEffectDataDict) == 0x20, "ElfEventInfo.m_OptionEffectDataDict offset mismatch");
static_assert(offsetof(ElfEventInfo, m_MessageDataDict) == 0x28, "ElfEventInfo.m_MessageDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
