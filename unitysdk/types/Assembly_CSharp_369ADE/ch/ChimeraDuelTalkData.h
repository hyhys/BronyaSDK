#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELTALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE14C0)
#define RPG_CLIENT_CHIMERADUELTALKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDE1450)
#define RPG_CLIENT_CHIMERADUELTALKDATA_REGISTERTALKDATATOBUBBLEEVENTMANAGER_OFFSET UNITYSDK_OFFSET(0xDDE14D0)
#define RPG_CLIENT_CHIMERADUELTALKDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDDE1720)
#define RPG_CLIENT_CHIMERADUELTALKDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDDE1730)
#define RPG_CLIENT_CHIMERADUELTALKDATA_GET_TRIGGEREVENTID_OFFSET UNITYSDK_OFFSET(0xDDE1680)
#define RPG_CLIENT_CHIMERADUELTALKDATA_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xDDE17A0)
#define RPG_CLIENT_CHIMERADUELTALKDATA_GET_TALKTYPE_OFFSET UNITYSDK_OFFSET(0xDDE1840)
#define RPG_CLIENT_CHIMERADUELTALKDATA_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0xDDE18E0)
#define RPG_CLIENT_CHIMERADUELTALKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDE1740)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66012u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE14C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDE1450u;
    static constexpr ::std::uintptr_t kRva_RegisterTalkDataToBubbleEventManager = 0xDDE14D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDDE1720u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDDE1730u;
    static constexpr ::std::uintptr_t kRva_get_TriggerEventID = 0xDDE1680u;
    static constexpr ::std::uintptr_t kRva_get_SourceID = 0xDDE17A0u;
    static constexpr ::std::uintptr_t kRva_get_TalkType = 0xDDE1840u;
    static constexpr ::std::uintptr_t kRva_get_TalkText = 0xDDE18E0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDE1740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTalkData_TypeDefinitionIndex = 66012u;
#pragma pack(push, 1)
class ChimeraDuelTalkData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelTalkData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDE1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelTalkData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelTalkData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterTalkDataToBubbleEventManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterTalkDataToBubbleEventManager { static constexpr ::std::uintptr_t rva = 0xDDE14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTalkDataToBubbleEventManager"; using Fn = Fn_RegisterTalkDataToBubbleEventManager; };
    ::System::Void RegisterTalkDataToBubbleEventManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_REGISTERTALKDATATOBUBBLEEVENTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_REGISTERTALKDATATOBUBBLEEVENTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDDE1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDDE1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerEventID { static constexpr ::std::uintptr_t rva = 0xDDE1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerEventID"; using Fn = Fn_get_TriggerEventID; };
    ::System::UInt32 get_TriggerEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_GET_TRIGGEREVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_GET_TRIGGEREVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceID { static constexpr ::std::uintptr_t rva = 0xDDE17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceID"; using Fn = Fn_get_SourceID; };
    ::System::UInt32 get_SourceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_GET_SOURCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_GET_SOURCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkType = ::RPG::GameCore::ChimeraDuelTalkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkType { static constexpr ::std::uintptr_t rva = 0xDDE1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkType"; using Fn = Fn_get_TalkType; };
    ::RPG::GameCore::ChimeraDuelTalkType get_TalkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_GET_TALKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelTalkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_GET_TALKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkText { static constexpr ::std::uintptr_t rva = 0xDDE18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkText"; using Fn = Fn_get_TalkText; };
    ::RPG::Client::TextID get_TalkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_GET_TALKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_GET_TALKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelTalkRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDE1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelTalkRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTALKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelTalkRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTALKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTalkData) == 0x18, "ChimeraDuelTalkData size mismatch");
static_assert(offsetof(ChimeraDuelTalkData, m_ID_k_u_BackingField) == 0x10, "ChimeraDuelTalkData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
