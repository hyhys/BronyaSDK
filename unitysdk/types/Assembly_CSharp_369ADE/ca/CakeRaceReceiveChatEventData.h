#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceChatEventType.h"

#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC4460)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC43C0)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBC4490)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBC44A0)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_DATAID_OFFSET UNITYSDK_OFFSET(0xDBC44B0)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_DATAID_OFFSET UNITYSDK_OFFSET(0xDBC44C0)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_PARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBC44D0)
#define RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_PARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBC44E0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceReceiveChatEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65654u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticipantData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DataID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC4460u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC43C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDBC4490u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDBC44A0u;
    static constexpr ::std::uintptr_t kRva_get_DataID = 0xDBC44B0u;
    static constexpr ::std::uintptr_t kRva_set_DataID = 0xDBC44C0u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantData = 0xDBC44D0u;
    static constexpr ::std::uintptr_t kRva_set_ParticipantData = 0xDBC44E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceReceiveChatEventData_TypeDefinitionIndex = 65654u;
#pragma pack(push, 1)
class CakeRaceReceiveChatEventData : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceParticipantData* m_ParticipantData_k_u_BackingField; // 0x10
    ::System::UInt32 m_DataID_k_u_BackingField; // 0x18
    ::RPG::Client::CakeRaceChatEventType m_Type_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRaceChatEventType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceReceiveChatEventData* (*)(::RPG::Client::CakeRaceChatEventType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceReceiveChatEventData* Create(::RPG::Client::CakeRaceChatEventType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceReceiveChatEventData* (*)(::RPG::Client::CakeRaceChatEventType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::CakeRaceChatEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDBC4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::CakeRaceChatEventType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceChatEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDBC44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::CakeRaceChatEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataID { static constexpr ::std::uintptr_t rva = 0xDBC44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataID"; using Fn = Fn_get_DataID; };
    ::System::UInt32 get_DataID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_DATAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_DATAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DataID { static constexpr ::std::uintptr_t rva = 0xDBC44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataID"; using Fn = Fn_set_DataID; };
    ::System::Void set_DataID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_DATAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_DATAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParticipantData = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantData { static constexpr ::std::uintptr_t rva = 0xDBC44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantData"; using Fn = Fn_get_ParticipantData; };
    ::RPG::Client::CakeRaceParticipantData* get_ParticipantData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_PARTICIPANTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_GET_PARTICIPANTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticipantData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_set_ParticipantData { static constexpr ::std::uintptr_t rva = 0xDBC44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticipantData"; using Fn = Fn_set_ParticipantData; };
    ::System::Void set_ParticipantData(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_PARTICIPANTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACERECEIVECHATEVENTDATA_SET_PARTICIPANTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceReceiveChatEventData) == 0x20, "CakeRaceReceiveChatEventData size mismatch");
static_assert(offsetof(CakeRaceReceiveChatEventData, m_ParticipantData_k_u_BackingField) == 0x10, "CakeRaceReceiveChatEventData.m_ParticipantData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceReceiveChatEventData, m_DataID_k_u_BackingField) == 0x18, "CakeRaceReceiveChatEventData.m_DataID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceReceiveChatEventData, m_Type_k_u_BackingField) == 0x1C, "CakeRaceReceiveChatEventData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
