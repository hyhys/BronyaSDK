#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_GETBASICINFOSCRSP_CTOR_OFFSET UNITYSDK_OFFSET(0x2018D240)
#define PROTO_GETBASICINFOSCRSP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2018D250)
#define PROTO_GETBASICINFOSCRSP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2018E260)
#define PROTO_GETBASICINFOSCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x2018D200)
#define PROTO_GETBASICINFOSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2018D230)
#define PROTO_GETBASICINFOSCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x2018D2E0)
#define PROTO_GETBASICINFOSCRSP_GET_EXCHANGETIMES_OFFSET UNITYSDK_OFFSET(0x2018D380)
#define PROTO_GETBASICINFOSCRSP_SET_EXCHANGETIMES_OFFSET UNITYSDK_OFFSET(0x2018D390)
#define PROTO_GETBASICINFOSCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x2018D3A0)
#define PROTO_GETBASICINFOSCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x2018D3B0)
#define PROTO_GETBASICINFOSCRSP_GET_LASTSETNICKNAMETIME_OFFSET UNITYSDK_OFFSET(0x2018D3C0)
#define PROTO_GETBASICINFOSCRSP_SET_LASTSETNICKNAMETIME_OFFSET UNITYSDK_OFFSET(0x2018D3D0)
#define PROTO_GETBASICINFOSCRSP_GET_PLAYERSETTINGINFO_OFFSET UNITYSDK_OFFSET(0x2018D3E0)
#define PROTO_GETBASICINFOSCRSP_SET_PLAYERSETTINGINFO_OFFSET UNITYSDK_OFFSET(0x2018D3F0)
#define PROTO_GETBASICINFOSCRSP_GET_ISGENDERSET_OFFSET UNITYSDK_OFFSET(0x2018D400)
#define PROTO_GETBASICINFOSCRSP_SET_ISGENDERSET_OFFSET UNITYSDK_OFFSET(0x2018D410)
#define PROTO_GETBASICINFOSCRSP_GET_GENDER_OFFSET UNITYSDK_OFFSET(0x2018D420)
#define PROTO_GETBASICINFOSCRSP_SET_GENDER_OFFSET UNITYSDK_OFFSET(0x2018D430)
#define PROTO_GETBASICINFOSCRSP_GET_NEXTRECOVERTIME_OFFSET UNITYSDK_OFFSET(0x2018D440)
#define PROTO_GETBASICINFOSCRSP_SET_NEXTRECOVERTIME_OFFSET UNITYSDK_OFFSET(0x2018D450)
#define PROTO_GETBASICINFOSCRSP_GET_GAMEPLAYBIRTHDAY_OFFSET UNITYSDK_OFFSET(0x2018D460)
#define PROTO_GETBASICINFOSCRSP_SET_GAMEPLAYBIRTHDAY_OFFSET UNITYSDK_OFFSET(0x2018D470)
#define PROTO_GETBASICINFOSCRSP_GET_CURDAY_OFFSET UNITYSDK_OFFSET(0x2018D480)
#define PROTO_GETBASICINFOSCRSP_SET_CURDAY_OFFSET UNITYSDK_OFFSET(0x2018D490)
#define PROTO_GETBASICINFOSCRSP_GET_WEEKCOCOONFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x2018D4A0)
#define PROTO_GETBASICINFOSCRSP_SET_WEEKCOCOONFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x2018D4B0)
#define PROTO_GETBASICINFOSCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2018D4C0)
#define PROTO_GETBASICINFOSCRSP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2018D4F0)
#define PROTO_GETBASICINFOSCRSP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2018D640)
#define PROTO_GETBASICINFOSCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2018D6C0)
#define PROTO_GETBASICINFOSCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2018D720)
#define PROTO_GETBASICINFOSCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2018DB10)
#define PROTO_GETBASICINFOSCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2018DFE0)
#define PROTO_GETBASICINFOSCRSP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2018E0D0)

namespace Proto {
namespace offsets {
struct GetBasicInfoScRsp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33709u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_playerSettingInfo_ = 0x18u;
    static constexpr ::std::size_t kField_lastSetNicknameTime_ = 0x20u;
    static constexpr ::std::size_t kField_nextRecoverTime_ = 0x28u;
    static constexpr ::std::size_t kField_curDay_ = 0x30u;
    static constexpr ::std::size_t kField_isGenderSet_ = 0x34u;
    static constexpr ::std::size_t kField_weekCocoonFinishedCount_ = 0x38u;
    static constexpr ::std::size_t kField_gender_ = 0x3Cu;
    static constexpr ::std::size_t kField_gameplayBirthday_ = 0x40u;
    static constexpr ::std::size_t kField_exchangeTimes_ = 0x44u;
    static constexpr ::std::size_t kField_retcode_ = 0x48u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2C570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2018D240u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2018D250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2018E260u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x2018D200u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2018D230u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2018D2E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_ExchangeTimes = 0x2018D380u;
    static constexpr ::std::uintptr_t kRva_set_ExchangeTimes = 0x2018D390u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x2018D3A0u;
    static constexpr ::std::uintptr_t kRva_set_Retcode = 0x2018D3B0u;
    static constexpr ::std::uintptr_t kRva_get_LastSetNicknameTime = 0x2018D3C0u;
    static constexpr ::std::uintptr_t kRva_set_LastSetNicknameTime = 0x2018D3D0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerSettingInfo = 0x2018D3E0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerSettingInfo = 0x2018D3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsGenderSet = 0x2018D400u;
    static constexpr ::std::uintptr_t kRva_set_IsGenderSet = 0x2018D410u;
    static constexpr ::std::uintptr_t kRva_get_Gender = 0x2018D420u;
    static constexpr ::std::uintptr_t kRva_set_Gender = 0x2018D430u;
    static constexpr ::std::uintptr_t kRva_get_NextRecoverTime = 0x2018D440u;
    static constexpr ::std::uintptr_t kRva_set_NextRecoverTime = 0x2018D450u;
    static constexpr ::std::uintptr_t kRva_get_GameplayBirthday = 0x2018D460u;
    static constexpr ::std::uintptr_t kRva_set_GameplayBirthday = 0x2018D470u;
    static constexpr ::std::uintptr_t kRva_get_CurDay = 0x2018D480u;
    static constexpr ::std::uintptr_t kRva_set_CurDay = 0x2018D490u;
    static constexpr ::std::uintptr_t kRva_get_WeekCocoonFinishedCount = 0x2018D4A0u;
    static constexpr ::std::uintptr_t kRva_set_WeekCocoonFinishedCount = 0x2018D4B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2018D4C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2018D4F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2018D640u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2018D6C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2018D720u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2018DB10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2018DFE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2018E0D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetBasicInfoScRsp_TypeDefinitionIndex = 33709u;
#pragma pack(push, 1)
class GetBasicInfoScRsp : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::GetBasicInfoScRsp__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::AFPDIFGDDCN* playerSettingInfo_; // 0x18
    ::System::Int64 lastSetNicknameTime_; // 0x20
    ::System::Int64 nextRecoverTime_; // 0x28
    ::System::UInt32 curDay_; // 0x30
    ::System::Boolean isGenderSet_; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 weekCocoonFinishedCount_; // 0x38
    ::System::UInt32 gender_; // 0x3C
    ::System::UInt32 gameplayBirthday_; // 0x40
    ::System::UInt32 exchangeTimes_; // 0x44
    ::System::UInt32 retcode_; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetBasicInfoScRsp_TypeDefinitionIndex, 0x2C570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2018D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::GetBasicInfoScRsp*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2018D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::GetBasicInfoScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetBasicInfoScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2018E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x2018D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2018D230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::GetBasicInfoScRsp* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2018D2E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::GetBasicInfoScRsp* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::GetBasicInfoScRsp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::GetBasicInfoScRsp* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::GetBasicInfoScRsp*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ExchangeTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExchangeTimes { static constexpr ::std::uintptr_t rva = 0x2018D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExchangeTimes"; using Fn = Fn_get_ExchangeTimes; };
    ::System::UInt32 get_ExchangeTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_EXCHANGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_EXCHANGETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExchangeTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExchangeTimes { static constexpr ::std::uintptr_t rva = 0x2018D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExchangeTimes"; using Fn = Fn_set_ExchangeTimes; };
    ::System::Void set_ExchangeTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_EXCHANGETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_EXCHANGETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x2018D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Retcode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Retcode { static constexpr ::std::uintptr_t rva = 0x2018D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Retcode"; using Fn = Fn_set_Retcode; };
    ::System::Void set_Retcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_RETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_RETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSetNicknameTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSetNicknameTime { static constexpr ::std::uintptr_t rva = 0x2018D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSetNicknameTime"; using Fn = Fn_get_LastSetNicknameTime; };
    ::System::Int64 get_LastSetNicknameTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_LASTSETNICKNAMETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_LASTSETNICKNAMETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSetNicknameTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LastSetNicknameTime { static constexpr ::std::uintptr_t rva = 0x2018D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSetNicknameTime"; using Fn = Fn_set_LastSetNicknameTime; };
    ::System::Void set_LastSetNicknameTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_LASTSETNICKNAMETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_LASTSETNICKNAMETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerSettingInfo = ::AFPDIFGDDCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerSettingInfo { static constexpr ::std::uintptr_t rva = 0x2018D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerSettingInfo"; using Fn = Fn_get_PlayerSettingInfo; };
    ::AFPDIFGDDCN* get_PlayerSettingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_PLAYERSETTINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFPDIFGDDCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_PLAYERSETTINGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerSettingInfo = ::System::Void (*)(void*, ::AFPDIFGDDCN*, const ::MethodInfo*);
    struct Hook_set_PlayerSettingInfo { static constexpr ::std::uintptr_t rva = 0x2018D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerSettingInfo"; using Fn = Fn_set_PlayerSettingInfo; };
    ::System::Void set_PlayerSettingInfo(::AFPDIFGDDCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_PLAYERSETTINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFPDIFGDDCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_PLAYERSETTINGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGenderSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenderSet { static constexpr ::std::uintptr_t rva = 0x2018D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGenderSet"; using Fn = Fn_get_IsGenderSet; };
    ::System::Boolean get_IsGenderSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_ISGENDERSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_ISGENDERSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGenderSet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGenderSet { static constexpr ::std::uintptr_t rva = 0x2018D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGenderSet"; using Fn = Fn_set_IsGenderSet; };
    ::System::Void set_IsGenderSet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_ISGENDERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_ISGENDERSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gender = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gender { static constexpr ::std::uintptr_t rva = 0x2018D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gender"; using Fn = Fn_get_Gender; };
    ::System::UInt32 get_Gender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_GENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_GENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Gender = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Gender { static constexpr ::std::uintptr_t rva = 0x2018D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gender"; using Fn = Fn_set_Gender; };
    ::System::Void set_Gender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_GENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_GENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextRecoverTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextRecoverTime { static constexpr ::std::uintptr_t rva = 0x2018D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextRecoverTime"; using Fn = Fn_get_NextRecoverTime; };
    ::System::Int64 get_NextRecoverTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_NEXTRECOVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_NEXTRECOVERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextRecoverTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_NextRecoverTime { static constexpr ::std::uintptr_t rva = 0x2018D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextRecoverTime"; using Fn = Fn_set_NextRecoverTime; };
    ::System::Void set_NextRecoverTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_NEXTRECOVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_NEXTRECOVERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameplayBirthday = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayBirthday { static constexpr ::std::uintptr_t rva = 0x2018D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayBirthday"; using Fn = Fn_get_GameplayBirthday; };
    ::System::UInt32 get_GameplayBirthday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_GAMEPLAYBIRTHDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_GAMEPLAYBIRTHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameplayBirthday = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameplayBirthday { static constexpr ::std::uintptr_t rva = 0x2018D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameplayBirthday"; using Fn = Fn_set_GameplayBirthday; };
    ::System::Void set_GameplayBirthday(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_GAMEPLAYBIRTHDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_GAMEPLAYBIRTHDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDay { static constexpr ::std::uintptr_t rva = 0x2018D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDay"; using Fn = Fn_get_CurDay; };
    ::System::UInt32 get_CurDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_CURDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_CURDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurDay { static constexpr ::std::uintptr_t rva = 0x2018D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDay"; using Fn = Fn_set_CurDay; };
    ::System::Void set_CurDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_CURDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_CURDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeekCocoonFinishedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekCocoonFinishedCount { static constexpr ::std::uintptr_t rva = 0x2018D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekCocoonFinishedCount"; using Fn = Fn_get_WeekCocoonFinishedCount; };
    ::System::UInt32 get_WeekCocoonFinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GET_WEEKCOCOONFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GET_WEEKCOCOONFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeekCocoonFinishedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WeekCocoonFinishedCount { static constexpr ::std::uintptr_t rva = 0x2018D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeekCocoonFinishedCount"; using Fn = Fn_set_WeekCocoonFinishedCount; };
    ::System::Void set_WeekCocoonFinishedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_SET_WEEKCOCOONFINISHEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_SET_WEEKCOCOONFINISHEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2018D4C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::GetBasicInfoScRsp*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2018D4F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::GetBasicInfoScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::GetBasicInfoScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::GetBasicInfoScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2018D640u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2018D6C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2018D720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2018DB10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::GetBasicInfoScRsp*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2018DFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::GetBasicInfoScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetBasicInfoScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::GetBasicInfoScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2018E0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETBASICINFOSCRSP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETBASICINFOSCRSP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetBasicInfoScRsp) == 0x50, "GetBasicInfoScRsp size mismatch");
static_assert(offsetof(GetBasicInfoScRsp, _unknownFields) == 0x10, "GetBasicInfoScRsp._unknownFields offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, playerSettingInfo_) == 0x18, "GetBasicInfoScRsp.playerSettingInfo_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, lastSetNicknameTime_) == 0x20, "GetBasicInfoScRsp.lastSetNicknameTime_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, nextRecoverTime_) == 0x28, "GetBasicInfoScRsp.nextRecoverTime_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, curDay_) == 0x30, "GetBasicInfoScRsp.curDay_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, isGenderSet_) == 0x34, "GetBasicInfoScRsp.isGenderSet_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, weekCocoonFinishedCount_) == 0x38, "GetBasicInfoScRsp.weekCocoonFinishedCount_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, gender_) == 0x3C, "GetBasicInfoScRsp.gender_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, gameplayBirthday_) == 0x40, "GetBasicInfoScRsp.gameplayBirthday_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, exchangeTimes_) == 0x44, "GetBasicInfoScRsp.exchangeTimes_ offset mismatch");
static_assert(offsetof(GetBasicInfoScRsp, retcode_) == 0x48, "GetBasicInfoScRsp.retcode_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
