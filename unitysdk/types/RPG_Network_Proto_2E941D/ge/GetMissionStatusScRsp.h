#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_GETMISSIONSTATUSSCRSP_CTOR_OFFSET UNITYSDK_OFFSET(0x2018F260)
#define PROTO_GETMISSIONSTATUSSCRSP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2018F3D0)
#define PROTO_GETMISSIONSTATUSSCRSP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201903E0)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x2018F220)
#define PROTO_GETMISSIONSTATUSSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2018F250)
#define PROTO_GETMISSIONSTATUSSCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x2018F4F0)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_DISABLEDMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0x2018F520)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_FINISHEDMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0x2018F530)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_SUBMISSIONSTATUSLIST_OFFSET UNITYSDK_OFFSET(0x2018F540)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_CURVERSIONFINISHEDMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0x2018F550)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_MAINMISSIONMCVLIST_OFFSET UNITYSDK_OFFSET(0x2018F560)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_UNFINISHEDMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0x2018F570)
#define PROTO_GETMISSIONSTATUSSCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x2018F580)
#define PROTO_GETMISSIONSTATUSSCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x2018F590)
#define PROTO_GETMISSIONSTATUSSCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2018F5A0)
#define PROTO_GETMISSIONSTATUSSCRSP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2018F5D0)
#define PROTO_GETMISSIONSTATUSSCRSP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2018F730)
#define PROTO_GETMISSIONSTATUSSCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2018FB00)
#define PROTO_GETMISSIONSTATUSSCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2018FB60)
#define PROTO_GETMISSIONSTATUSSCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2018FD80)
#define PROTO_GETMISSIONSTATUSSCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2018FF90)
#define PROTO_GETMISSIONSTATUSSCRSP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20190110)

namespace Proto {
namespace offsets {
struct GetMissionStatusScRsp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32631u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subMissionStatusList_ = 0x10u;
    static constexpr ::std::size_t kField__unknownFields = 0x18u;
    static constexpr ::std::size_t kField_curversionFinishedMainMissionIdList_ = 0x20u;
    static constexpr ::std::size_t kField_disabledMainMissionIdList_ = 0x28u;
    static constexpr ::std::size_t kField_finishedMainMissionIdList_ = 0x30u;
    static constexpr ::std::size_t kField_unfinishedMainMissionIdList_ = 0x38u;
    static constexpr ::std::size_t kField_mainMissionMcvList_ = 0x40u;
    static constexpr ::std::size_t kField_retcode_ = 0x48u;
    static constexpr ::std::uint32_t kStatic__repeated_disabledMainMissionIdList_codec = 0x2C890u;
    static constexpr ::std::uint32_t kStatic__repeated_subMissionStatusList_codec = 0x2C898u;
    static constexpr ::std::uint32_t kStatic__repeated_unfinishedMainMissionIdList_codec = 0x2C8A0u;
    static constexpr ::std::uint32_t kStatic__repeated_finishedMainMissionIdList_codec = 0x2C8A8u;
    static constexpr ::std::uint32_t kStatic__repeated_mainMissionMcvList_codec = 0x2C8B0u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2C8B8u;
    static constexpr ::std::uint32_t kStatic__repeated_curversionFinishedMainMissionIdList_codec = 0x2C8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2018F260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2018F3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201903E0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x2018F220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2018F250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2018F4F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_DisabledMainMissionIdList = 0x2018F520u;
    static constexpr ::std::uintptr_t kRva_get_FinishedMainMissionIdList = 0x2018F530u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionStatusList = 0x2018F540u;
    static constexpr ::std::uintptr_t kRva_get_CurversionFinishedMainMissionIdList = 0x2018F550u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionMcvList = 0x2018F560u;
    static constexpr ::std::uintptr_t kRva_get_UnfinishedMainMissionIdList = 0x2018F570u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x2018F580u;
    static constexpr ::std::uintptr_t kRva_set_Retcode = 0x2018F590u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2018F5A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2018F5D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2018F730u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2018FB00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2018FB60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2018FD80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2018FF90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20190110u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetMissionStatusScRsp_TypeDefinitionIndex = 32631u;
#pragma pack(push, 1)
class GetMissionStatusScRsp : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::GetMissionStatusScRsp__u_u_c;
    ::Il2CppObject* subMissionStatusList_; // 0x10
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18
    ::Il2CppObject* curversionFinishedMainMissionIdList_; // 0x20
    ::Il2CppObject* disabledMainMissionIdList_; // 0x28
    ::Il2CppObject* finishedMainMissionIdList_; // 0x30
    ::Il2CppObject* unfinishedMainMissionIdList_; // 0x38
    ::Il2CppObject* mainMissionMcvList_; // 0x40
    ::System::UInt32 retcode_; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_disabledMainMissionIdList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_subMissionStatusList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C898u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_unfinishedMainMissionIdList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C8A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_finishedMainMissionIdList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C8A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_mainMissionMcvList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C8B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C8B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_curversionFinishedMainMissionIdList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMissionStatusScRsp_TypeDefinitionIndex, 0x2C8C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2018F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::GetMissionStatusScRsp*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2018F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::GetMissionStatusScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetMissionStatusScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x2018F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2018F250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::GetMissionStatusScRsp* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2018F4F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::GetMissionStatusScRsp* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::GetMissionStatusScRsp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::GetMissionStatusScRsp* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::GetMissionStatusScRsp*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DisabledMainMissionIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisabledMainMissionIdList { static constexpr ::std::uintptr_t rva = 0x2018F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisabledMainMissionIdList"; using Fn = Fn_get_DisabledMainMissionIdList; };
    ::Il2CppObject* get_DisabledMainMissionIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_DISABLEDMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_DISABLEDMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedMainMissionIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedMainMissionIdList { static constexpr ::std::uintptr_t rva = 0x2018F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedMainMissionIdList"; using Fn = Fn_get_FinishedMainMissionIdList; };
    ::Il2CppObject* get_FinishedMainMissionIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_FINISHEDMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_FINISHEDMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissionStatusList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionStatusList { static constexpr ::std::uintptr_t rva = 0x2018F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionStatusList"; using Fn = Fn_get_SubMissionStatusList; };
    ::Il2CppObject* get_SubMissionStatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_SUBMISSIONSTATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_SUBMISSIONSTATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurversionFinishedMainMissionIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurversionFinishedMainMissionIdList { static constexpr ::std::uintptr_t rva = 0x2018F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurversionFinishedMainMissionIdList"; using Fn = Fn_get_CurversionFinishedMainMissionIdList; };
    ::Il2CppObject* get_CurversionFinishedMainMissionIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_CURVERSIONFINISHEDMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_CURVERSIONFINISHEDMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionMcvList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionMcvList { static constexpr ::std::uintptr_t rva = 0x2018F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionMcvList"; using Fn = Fn_get_MainMissionMcvList; };
    ::Il2CppObject* get_MainMissionMcvList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_MAINMISSIONMCVLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_MAINMISSIONMCVLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnfinishedMainMissionIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnfinishedMainMissionIdList { static constexpr ::std::uintptr_t rva = 0x2018F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnfinishedMainMissionIdList"; using Fn = Fn_get_UnfinishedMainMissionIdList; };
    ::Il2CppObject* get_UnfinishedMainMissionIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_UNFINISHEDMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_UNFINISHEDMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x2018F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Retcode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Retcode { static constexpr ::std::uintptr_t rva = 0x2018F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Retcode"; using Fn = Fn_set_Retcode; };
    ::System::Void set_Retcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_SET_RETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_SET_RETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2018F5A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::GetMissionStatusScRsp*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2018F5D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::GetMissionStatusScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::GetMissionStatusScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::GetMissionStatusScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2018F730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2018FB00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2018FB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2018FD80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::GetMissionStatusScRsp*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2018FF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::GetMissionStatusScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetMissionStatusScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::GetMissionStatusScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20190110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMISSIONSTATUSSCRSP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMISSIONSTATUSSCRSP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetMissionStatusScRsp) == 0x50, "GetMissionStatusScRsp size mismatch");
static_assert(offsetof(GetMissionStatusScRsp, subMissionStatusList_) == 0x10, "GetMissionStatusScRsp.subMissionStatusList_ offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, _unknownFields) == 0x18, "GetMissionStatusScRsp._unknownFields offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, curversionFinishedMainMissionIdList_) == 0x20, "GetMissionStatusScRsp.curversionFinishedMainMissionIdList_ offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, disabledMainMissionIdList_) == 0x28, "GetMissionStatusScRsp.disabledMainMissionIdList_ offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, finishedMainMissionIdList_) == 0x30, "GetMissionStatusScRsp.finishedMainMissionIdList_ offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, unfinishedMainMissionIdList_) == 0x38, "GetMissionStatusScRsp.unfinishedMainMissionIdList_ offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, mainMissionMcvList_) == 0x40, "GetMissionStatusScRsp.mainMissionMcvList_ offset mismatch");
static_assert(offsetof(GetMissionStatusScRsp, retcode_) == 0x48, "GetMissionStatusScRsp.retcode_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
