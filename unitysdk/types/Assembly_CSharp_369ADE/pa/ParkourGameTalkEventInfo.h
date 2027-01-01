#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE91230)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xEE90E30)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xEE90E40)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_ORIGINID_OFFSET UNITYSDK_OFFSET(0xEE90E50)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_ORIGINID_OFFSET UNITYSDK_OFFSET(0xEE90E60)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_TARGETID_OFFSET UNITYSDK_OFFSET(0xEE90E70)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_TARGETID_OFFSET UNITYSDK_OFFSET(0xEE90E80)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_RANDOMINDEX_OFFSET UNITYSDK_OFFSET(0xEE90E90)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_RANDOMINDEX_OFFSET UNITYSDK_OFFSET(0xEE90EA0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0xEE90EB0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0xEE90EC0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_LIMITREPEATTIME_OFFSET UNITYSDK_OFFSET(0xEE90ED0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEE910B0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTARGETICONPATH_OFFSET UNITYSDK_OFFSET(0xEE91550)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETKEY_OFFSET UNITYSDK_OFFSET(0xEE916A0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETPARKOURTALKTYPE_OFFSET UNITYSDK_OFFSET(0xEE88BB0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTALKIMGPATH_OFFSET UNITYSDK_OFFSET(0xEE88C10)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTALKTEXTID_OFFSET UNITYSDK_OFFSET(0xEE88C70)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEE91240)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETPARKOURTRIGGEREVENTCONTENTROW_OFFSET UNITYSDK_OFFSET(0xEE916F0)
#define RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_META_OFFSET UNITYSDK_OFFSET(0xEE91050)

namespace RPG::Client {
namespace offsets {
struct ParkourGameTalkEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64434u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RandomIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OriginID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CreateTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Param = 0x24u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE91230u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xEE90E30u;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xEE90E40u;
    static constexpr ::std::uintptr_t kRva_get_OriginID = 0xEE90E50u;
    static constexpr ::std::uintptr_t kRva_set_OriginID = 0xEE90E60u;
    static constexpr ::std::uintptr_t kRva_get_TargetID = 0xEE90E70u;
    static constexpr ::std::uintptr_t kRva_set_TargetID = 0xEE90E80u;
    static constexpr ::std::uintptr_t kRva_get_RandomIndex = 0xEE90E90u;
    static constexpr ::std::uintptr_t kRva_set_RandomIndex = 0xEE90EA0u;
    static constexpr ::std::uintptr_t kRva_get_CreateTime = 0xEE90EB0u;
    static constexpr ::std::uintptr_t kRva_set_CreateTime = 0xEE90EC0u;
    static constexpr ::std::uintptr_t kRva_get_LimitRepeatTime = 0xEE90ED0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE910B0u;
    static constexpr ::std::uintptr_t kRva_GetTargetIconPath = 0xEE91550u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0xEE916A0u;
    static constexpr ::std::uintptr_t kRva_GetParkourTalkType = 0xEE88BB0u;
    static constexpr ::std::uintptr_t kRva_GetTalkImgPath = 0xEE88C10u;
    static constexpr ::std::uintptr_t kRva_GetTalkTextID = 0xEE88C70u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEE91240u;
    static constexpr ::std::uintptr_t kRva_m_GetParkourTriggerEventContentRow = 0xEE916F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Meta = 0xEE91050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameTalkEventInfo_TypeDefinitionIndex = 64434u;
#pragma pack(push, 1)
class ParkourGameTalkEventInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_RandomIndex_k_u_BackingField; // 0x10
    ::System::UInt32 m_OriginID_k_u_BackingField; // 0x14
    ::System::UInt64 m_CreateTime_k_u_BackingField; // 0x18
    ::System::UInt32 m_TargetID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Param; // 0x24
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE91230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xEE90E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xEE90E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginID { static constexpr ::std::uintptr_t rva = 0xEE90E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginID"; using Fn = Fn_get_OriginID; };
    ::System::UInt32 get_OriginID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_ORIGINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_ORIGINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginID { static constexpr ::std::uintptr_t rva = 0xEE90E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginID"; using Fn = Fn_set_OriginID; };
    ::System::Void set_OriginID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_ORIGINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_ORIGINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetID { static constexpr ::std::uintptr_t rva = 0xEE90E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetID"; using Fn = Fn_get_TargetID; };
    ::System::UInt32 get_TargetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_TARGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_TARGETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetID { static constexpr ::std::uintptr_t rva = 0xEE90E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetID"; using Fn = Fn_set_TargetID; };
    ::System::Void set_TargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_TARGETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_TARGETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomIndex { static constexpr ::std::uintptr_t rva = 0xEE90E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomIndex"; using Fn = Fn_get_RandomIndex; };
    ::System::UInt32 get_RandomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_RANDOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_RANDOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RandomIndex { static constexpr ::std::uintptr_t rva = 0xEE90EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomIndex"; using Fn = Fn_set_RandomIndex; };
    ::System::Void set_RandomIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_RANDOMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_RANDOMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateTime { static constexpr ::std::uintptr_t rva = 0xEE90EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateTime"; using Fn = Fn_get_CreateTime; };
    ::System::UInt64 get_CreateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_CREATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_CREATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CreateTime { static constexpr ::std::uintptr_t rva = 0xEE90EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateTime"; using Fn = Fn_set_CreateTime; };
    ::System::Void set_CreateTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_CREATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_SET_CREATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LimitRepeatTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitRepeatTime { static constexpr ::std::uintptr_t rva = 0xEE90ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitRepeatTime"; using Fn = Fn_get_LimitRepeatTime; };
    ::System::UInt64 get_LimitRepeatTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_LIMITREPEATTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_LIMITREPEATTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourGameTalkEventInfo* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE910B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourGameTalkEventInfo* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameTalkEventInfo* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTargetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetIconPath { static constexpr ::std::uintptr_t rva = 0xEE91550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetIconPath"; using Fn = Fn_GetTargetIconPath; };
    ::System::String* GetTargetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTARGETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTARGETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0xEE916A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::UInt32 GetKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParkourTalkType = ::RPG::GameCore::ParkourTalkType (*)(void*, const ::MethodInfo*);
    struct Hook_GetParkourTalkType { static constexpr ::std::uintptr_t rva = 0xEE88BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParkourTalkType"; using Fn = Fn_GetParkourTalkType; };
    ::RPG::GameCore::ParkourTalkType GetParkourTalkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETPARKOURTALKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ParkourTalkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETPARKOURTALKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTalkImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTalkImgPath { static constexpr ::std::uintptr_t rva = 0xEE88C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalkImgPath"; using Fn = Fn_GetTalkImgPath; };
    ::System::String* GetTalkImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTALKIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTALKIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTalkTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTalkTextID { static constexpr ::std::uintptr_t rva = 0xEE88C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalkTextID"; using Fn = Fn_GetTalkTextID; };
    ::RPG::Client::TextID GetTalkTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTALKTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETTALKTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEE91240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetParkourTriggerEventContentRow = ::RPG::GameCore::ParkourTriggerEventContentRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetParkourTriggerEventContentRow { static constexpr ::std::uintptr_t rva = 0xEE916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetParkourTriggerEventContentRow"; using Fn = Fn_m_GetParkourTriggerEventContentRow; };
    ::RPG::GameCore::ParkourTriggerEventContentRow* m_GetParkourTriggerEventContentRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETPARKOURTRIGGEREVENTCONTENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ParkourTriggerEventContentRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GETPARKOURTRIGGEREVENTCONTENTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Meta = ::RPG::GameCore::ParkourTriggerEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Meta { static constexpr ::std::uintptr_t rva = 0xEE91050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Meta"; using Fn = Fn_get_u_Meta; };
    ::RPG::GameCore::ParkourTriggerEventRow* get_u_Meta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_META_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ParkourTriggerEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMETALKEVENTINFO_GET_META_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameTalkEventInfo) == 0x30, "ParkourGameTalkEventInfo size mismatch");
static_assert(offsetof(ParkourGameTalkEventInfo, m_RandomIndex_k_u_BackingField) == 0x10, "ParkourGameTalkEventInfo.m_RandomIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameTalkEventInfo, m_OriginID_k_u_BackingField) == 0x14, "ParkourGameTalkEventInfo.m_OriginID_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameTalkEventInfo, m_CreateTime_k_u_BackingField) == 0x18, "ParkourGameTalkEventInfo.m_CreateTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameTalkEventInfo, m_TargetID_k_u_BackingField) == 0x20, "ParkourGameTalkEventInfo.m_TargetID_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameTalkEventInfo, m_Param) == 0x24, "ParkourGameTalkEventInfo.m_Param offset mismatch");
static_assert(offsetof(ParkourGameTalkEventInfo, m_EventID_k_u_BackingField) == 0x28, "ParkourGameTalkEventInfo.m_EventID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
