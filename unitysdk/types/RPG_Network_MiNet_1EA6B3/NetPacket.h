#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/PHIMHNKDFJP.h"

#define RPG_CLIENT_NETPACKET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE459E0)
#define RPG_CLIENT_NETPACKET_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1FE5D8E0)
#define RPG_CLIENT_NETPACKET_ONNEW_OFFSET UNITYSDK_OFFSET(0x1FE5D8D0)
#define RPG_CLIENT_NETPACKET_GETHEADMAGIC_OFFSET UNITYSDK_OFFSET(0x1FE5DA00)
#define RPG_CLIENT_NETPACKET_GETCMDID_OFFSET UNITYSDK_OFFSET(0x1FE46F10)
#define RPG_CLIENT_NETPACKET_GETHEADLEN_OFFSET UNITYSDK_OFFSET(0x1FE5DA60)
#define RPG_CLIENT_NETPACKET_GETBODYLEN_OFFSET UNITYSDK_OFFSET(0x1FE5DAB0)
#define RPG_CLIENT_NETPACKET_GETPACKETID_OFFSET UNITYSDK_OFFSET(0x1FE5DB10)
#define RPG_CLIENT_NETPACKET_GETTAILMAGIC_OFFSET UNITYSDK_OFFSET(0x1FE5DB20)
#define RPG_CLIENT_NETPACKET_GETPACKETRECVTIMEMS_OFFSET UNITYSDK_OFFSET(0x1FE5DB80)
#define RPG_CLIENT_NETPACKET_GETDATA_OFFSET_2 UNITYSDK_OFFSET(0x1FE5DB90)
#define RPG_CLIENT_NETPACKET_GETRAWDATA_OFFSET UNITYSDK_OFFSET(0x1FE5DBA0)
#define RPG_CLIENT_NETPACKET_CLEARDATA_OFFSET UNITYSDK_OFFSET(0x1FE5DC60)
#define RPG_CLIENT_NETPACKET_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x1FE5DC70)
#define RPG_CLIENT_NETPACKET_GETPACKETLEN_OFFSET UNITYSDK_OFFSET(0x1FE57910)
#define RPG_CLIENT_NETPACKET_SETPACKETID_OFFSET UNITYSDK_OFFSET(0x1FE5DCF0)
#define RPG_CLIENT_NETPACKET_SETCMDID_OFFSET UNITYSDK_OFFSET(0x1FE45BE0)
#define RPG_CLIENT_NETPACKET_SETHEADLEN_OFFSET UNITYSDK_OFFSET(0x1FE5DD00)
#define RPG_CLIENT_NETPACKET_SETBODYLEN_OFFSET UNITYSDK_OFFSET(0x1FE5DD50)
#define RPG_CLIENT_NETPACKET_SETDATA_OFFSET UNITYSDK_OFFSET(0x1FE5DDB0)
#define RPG_CLIENT_NETPACKET_SETRAWDATA_OFFSET UNITYSDK_OFFSET(0x1FE5DDD0)
#define RPG_CLIENT_NETPACKET_SETPACKETRECVTIMEMS_OFFSET UNITYSDK_OFFSET(0x1FE5DDF0)
#define RPG_CLIENT_NETPACKET_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1FE46F00)
#define RPG_CLIENT_NETPACKET_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1FE54450)
#define RPG_CLIENT_NETPACKET_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1FE54E70)

namespace RPG::Client {
namespace offsets {
struct NetPacket_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45726u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::size_t kField_m_MsgProtoHead = 0x18u;
    static constexpr ::std::size_t kField_m_Body = 0x20u;
    static constexpr ::std::size_t kField_m_Head = 0x28u;
    static constexpr ::std::size_t kField_m_RawData = 0x30u;
    static constexpr ::std::size_t kField_m_HeadMagic = 0x38u;
    static constexpr ::std::size_t kField_m_PacketID = 0x3Cu;
    static constexpr ::std::size_t kField_m_RecvTimeStampMs = 0x40u;
    static constexpr ::std::size_t kField_BodySize = 0x48u;
    static constexpr ::std::size_t kField_m_BodyLen = 0x4Cu;
    static constexpr ::std::size_t kField_m_CmdID = 0x50u;
    static constexpr ::std::size_t kField_m_HeadLen = 0x52u;
    static constexpr ::std::size_t kField_HeadSize = 0x54u;
    static constexpr ::std::size_t kField_m_Seed = 0x58u;
    static constexpr ::std::size_t kField_isInUse = 0x5Cu;
    static constexpr ::std::size_t kField_m_TailMagic = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE459E0u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1FE5D8E0u;
    static constexpr int kSlot_OnRecycle = 4;
    static constexpr ::std::uintptr_t kRva_OnNew = 0x1FE5D8D0u;
    static constexpr int kSlot_OnNew = 5;
    static constexpr ::std::uintptr_t kRva_GetHeadMagic = 0x1FE5DA00u;
    static constexpr ::std::uintptr_t kRva_GetCmdId = 0x1FE46F10u;
    static constexpr ::std::uintptr_t kRva_GetHeadLen = 0x1FE5DA60u;
    static constexpr ::std::uintptr_t kRva_GetBodyLen = 0x1FE5DAB0u;
    static constexpr ::std::uintptr_t kRva_GetPacketID = 0x1FE5DB10u;
    static constexpr ::std::uintptr_t kRva_GetTailMagic = 0x1FE5DB20u;
    static constexpr ::std::uintptr_t kRva_GetPacketRecvTimeMs = 0x1FE5DB80u;
    static constexpr ::std::uintptr_t kRva_GetData_2 = 0x1FE5DB90u;
    static constexpr ::std::uintptr_t kRva_GetRawData = 0x1FE5DBA0u;
    static constexpr ::std::uintptr_t kRva_ClearData = 0x1FE5DC60u;
    static constexpr ::std::uintptr_t kRva_GetLength = 0x1FE5DC70u;
    static constexpr ::std::uintptr_t kRva_GetPacketLen = 0x1FE57910u;
    static constexpr ::std::uintptr_t kRva_SetPacketID = 0x1FE5DCF0u;
    static constexpr ::std::uintptr_t kRva_SetCmdId = 0x1FE45BE0u;
    static constexpr ::std::uintptr_t kRva_SetHeadLen = 0x1FE5DD00u;
    static constexpr ::std::uintptr_t kRva_SetBodyLen = 0x1FE5DD50u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x1FE5DDB0u;
    static constexpr ::std::uintptr_t kRva_SetRawData = 0x1FE5DDD0u;
    static constexpr ::std::uintptr_t kRva_SetPacketRecvTimeMs = 0x1FE5DDF0u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1FE46F00u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1FE54450u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1FE54E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetPacket_TypeDefinitionIndex = 45726u;
#pragma pack(push, 1)
class NetPacket : public ::Il2CppObject {
public:
    ::Google::Protobuf::IMessage* m_Data; // 0x10
    ::GOCBELPFLHO* m_MsgProtoHead; // 0x18
    ::JGMDBNHGDND* m_Body; // 0x20
    ::System::IO::MemoryStream* m_Head; // 0x28
    ::Il2CppArray<::System::Byte>* m_RawData; // 0x30
    ::System::UInt32 m_HeadMagic; // 0x38
    ::System::UInt32 m_PacketID; // 0x3C
    ::System::UInt64 m_RecvTimeStampMs; // 0x40
    ::System::Int32 BodySize; // 0x48
    ::System::UInt32 m_BodyLen; // 0x4C
    ::System::UInt16 m_CmdID; // 0x50
    ::System::UInt16 m_HeadLen; // 0x52
    ::System::Int32 HeadSize; // 0x54
    ::System::UInt32 m_Seed; // 0x58
    ::System::Boolean isInUse; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 m_TailMagic; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE459E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1FE5D8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0x1FE5D8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetHeadMagic = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadMagic { static constexpr ::std::uintptr_t rva = 0x1FE5DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadMagic"; using Fn = Fn_GetHeadMagic; };
    ::System::UInt32 GetHeadMagic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETHEADMAGIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETHEADMAGIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCmdId = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCmdId { static constexpr ::std::uintptr_t rva = 0x1FE46F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCmdId"; using Fn = Fn_GetCmdId; };
    ::System::UInt16 GetCmdId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETCMDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETCMDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHeadLen = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadLen { static constexpr ::std::uintptr_t rva = 0x1FE5DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadLen"; using Fn = Fn_GetHeadLen; };
    ::System::UInt16 GetHeadLen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETHEADLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETHEADLEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBodyLen = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBodyLen { static constexpr ::std::uintptr_t rva = 0x1FE5DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBodyLen"; using Fn = Fn_GetBodyLen; };
    ::System::UInt32 GetBodyLen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETBODYLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETBODYLEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPacketID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPacketID { static constexpr ::std::uintptr_t rva = 0x1FE5DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPacketID"; using Fn = Fn_GetPacketID; };
    ::System::UInt32 GetPacketID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETPACKETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETPACKETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTailMagic = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTailMagic { static constexpr ::std::uintptr_t rva = 0x1FE5DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTailMagic"; using Fn = Fn_GetTailMagic; };
    ::System::UInt32 GetTailMagic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETTAILMAGIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETTAILMAGIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPacketRecvTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPacketRecvTimeMs { static constexpr ::std::uintptr_t rva = 0x1FE5DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPacketRecvTimeMs"; using Fn = Fn_GetPacketRecvTimeMs; };
    ::System::UInt64 GetPacketRecvTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETPACKETRECVTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETPACKETRECVTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData_2 = ::Google::Protobuf::IMessage* (*)(void*, const ::MethodInfo*);
    struct Hook_GetData_2 { static constexpr ::std::uintptr_t rva = 0x1FE5DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData_2; };
    ::Google::Protobuf::IMessage* GetData_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::IMessage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETDATA_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawData = ::PHIMHNKDFJP (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawData { static constexpr ::std::uintptr_t rva = 0x1FE5DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawData"; using Fn = Fn_GetRawData; };
    ::PHIMHNKDFJP GetRawData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETRAWDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PHIMHNKDFJP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETRAWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearData { static constexpr ::std::uintptr_t rva = 0x1FE5DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearData"; using Fn = Fn_ClearData; };
    ::System::Void ClearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_CLEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0x1FE5DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    ::System::Int64 GetLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPacketLen = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPacketLen { static constexpr ::std::uintptr_t rva = 0x1FE57910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPacketLen"; using Fn = Fn_GetPacketLen; };
    ::System::Int32 GetPacketLen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_GETPACKETLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_GETPACKETLEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPacketID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPacketID { static constexpr ::std::uintptr_t rva = 0x1FE5DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPacketID"; using Fn = Fn_SetPacketID; };
    ::System::Void SetPacketID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETPACKETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETPACKETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCmdId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetCmdId { static constexpr ::std::uintptr_t rva = 0x1FE45BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCmdId"; using Fn = Fn_SetCmdId; };
    ::System::Void SetCmdId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETCMDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETCMDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHeadLen = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetHeadLen { static constexpr ::std::uintptr_t rva = 0x1FE5DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeadLen"; using Fn = Fn_SetHeadLen; };
    ::System::Void SetHeadLen(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETHEADLEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETHEADLEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBodyLen = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBodyLen { static constexpr ::std::uintptr_t rva = 0x1FE5DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBodyLen"; using Fn = Fn_SetBodyLen; };
    ::System::Void SetBodyLen(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETBODYLEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETBODYLEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x1FE5DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Boolean SetData(::Google::Protobuf::IMessage* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRawData = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRawData { static constexpr ::std::uintptr_t rva = 0x1FE5DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRawData"; using Fn = Fn_SetRawData; };
    ::System::Boolean SetRawData(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETRAWDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETRAWDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPacketRecvTimeMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetPacketRecvTimeMs { static constexpr ::std::uintptr_t rva = 0x1FE5DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPacketRecvTimeMs"; using Fn = Fn_SetPacketRecvTimeMs; };
    ::System::Void SetPacketRecvTimeMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SETPACKETRECVTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SETPACKETRECVTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1FE46F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_ISDATAEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::Boolean (*)(void*, ::System::IO::MemoryStream*, ::System::IO::MemoryStream*, ::GHIOLFLBBHD*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1FE54450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Boolean Serialize(::System::IO::MemoryStream* a1, ::System::IO::MemoryStream* a2, ::GHIOLFLBBHD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_SERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::MemoryStream*, ::System::IO::MemoryStream*, ::GHIOLFLBBHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_SERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Deserialize = ::RPG::Client::PacketStatus (*)(void*, ::Il2CppObject*, ::GHIOLFLBBHD*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1FE54E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::RPG::Client::PacketStatus Deserialize(::Il2CppObject* a1, ::GHIOLFLBBHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETPACKET_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PacketStatus (*)(void*, ::Il2CppObject*, ::GHIOLFLBBHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETPACKET_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetPacket) == 0x68, "NetPacket size mismatch");
static_assert(offsetof(NetPacket, m_Data) == 0x10, "NetPacket.m_Data offset mismatch");
static_assert(offsetof(NetPacket, m_MsgProtoHead) == 0x18, "NetPacket.m_MsgProtoHead offset mismatch");
static_assert(offsetof(NetPacket, m_Body) == 0x20, "NetPacket.m_Body offset mismatch");
static_assert(offsetof(NetPacket, m_Head) == 0x28, "NetPacket.m_Head offset mismatch");
static_assert(offsetof(NetPacket, m_RawData) == 0x30, "NetPacket.m_RawData offset mismatch");
static_assert(offsetof(NetPacket, m_HeadMagic) == 0x38, "NetPacket.m_HeadMagic offset mismatch");
static_assert(offsetof(NetPacket, m_PacketID) == 0x3C, "NetPacket.m_PacketID offset mismatch");
static_assert(offsetof(NetPacket, m_RecvTimeStampMs) == 0x40, "NetPacket.m_RecvTimeStampMs offset mismatch");
static_assert(offsetof(NetPacket, BodySize) == 0x48, "NetPacket.BodySize offset mismatch");
static_assert(offsetof(NetPacket, m_BodyLen) == 0x4C, "NetPacket.m_BodyLen offset mismatch");
static_assert(offsetof(NetPacket, m_CmdID) == 0x50, "NetPacket.m_CmdID offset mismatch");
static_assert(offsetof(NetPacket, m_HeadLen) == 0x52, "NetPacket.m_HeadLen offset mismatch");
static_assert(offsetof(NetPacket, HeadSize) == 0x54, "NetPacket.HeadSize offset mismatch");
static_assert(offsetof(NetPacket, m_Seed) == 0x58, "NetPacket.m_Seed offset mismatch");
static_assert(offsetof(NetPacket, isInUse) == 0x5C, "NetPacket.isInUse offset mismatch");
static_assert(offsetof(NetPacket, m_TailMagic) == 0x60, "NetPacket.m_TailMagic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
