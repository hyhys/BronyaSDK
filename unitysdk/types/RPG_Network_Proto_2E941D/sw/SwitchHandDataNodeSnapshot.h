#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_SWITCHHANDDATANODESNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x201AE490)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201AE4E0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_CCTOR_OFFSET UNITYSDK_OFFSET(0x201AF160)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x201AE420)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201AE480)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x201AE5D0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x201AE620)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x201AE630)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x201AE640)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x201AE650)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDSTATE_OFFSET UNITYSDK_OFFSET(0x201AE660)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDSTATE_OFFSET UNITYSDK_OFFSET(0x201AE670)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDPARAM_OFFSET UNITYSDK_OFFSET(0x201AE680)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDPARAM_OFFSET UNITYSDK_OFFSET(0x201AE690)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GET_GETCOINCOUNT_OFFSET UNITYSDK_OFFSET(0x201AE6E0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_SET_GETCOINCOUNT_OFFSET UNITYSDK_OFFSET(0x201AE6F0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x201AE700)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201AE760)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201AE8A0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201AEA50)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x201AEAB0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201AECE0)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201AEF60)
#define PROTO_SWITCHHANDDATANODESNAPSHOT_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201AF030)

namespace Proto {
namespace offsets {
struct SwitchHandDataNodeSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27007u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handTransform_ = 0x10u;
    static constexpr ::std::size_t kField__unknownFields = 0x18u;
    static constexpr ::std::size_t kField_handParam_ = 0x20u;
    static constexpr ::std::size_t kField_handState_ = 0x28u;
    static constexpr ::std::size_t kField_configId_ = 0x2Cu;
    static constexpr ::std::size_t kField_getCoinCount_ = 0x30u;
    static constexpr ::std::uint32_t kStatic__parser = 0x30430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201AE490u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201AE4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201AF160u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x201AE420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201AE480u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201AE5D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_ConfigId = 0x201AE620u;
    static constexpr ::std::uintptr_t kRva_set_ConfigId = 0x201AE630u;
    static constexpr ::std::uintptr_t kRva_get_HandTransform = 0x201AE640u;
    static constexpr ::std::uintptr_t kRva_set_HandTransform = 0x201AE650u;
    static constexpr ::std::uintptr_t kRva_get_HandState = 0x201AE660u;
    static constexpr ::std::uintptr_t kRva_set_HandState = 0x201AE670u;
    static constexpr ::std::uintptr_t kRva_get_HandParam = 0x201AE680u;
    static constexpr ::std::uintptr_t kRva_set_HandParam = 0x201AE690u;
    static constexpr ::std::uintptr_t kRva_get_GetCoinCount = 0x201AE6E0u;
    static constexpr ::std::uintptr_t kRva_set_GetCoinCount = 0x201AE6F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201AE700u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201AE760u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201AE8A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201AEA50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201AEAB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201AECE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201AEF60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201AF030u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandDataNodeSnapshot_TypeDefinitionIndex = 27007u;
#pragma pack(push, 1)
class SwitchHandDataNodeSnapshot : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::SwitchHandDataNodeSnapshot__u_u_c;
    ::Proto::MotionInfoSnapshot* handTransform_; // 0x10
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18
    ::Google::Protobuf::ByteString* handParam_; // 0x20
    ::System::UInt32 handState_; // 0x28
    ::System::UInt32 configId_; // 0x2C
    ::System::UInt32 getCoinCount_; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwitchHandDataNodeSnapshot_TypeDefinitionIndex, 0x30430u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201AE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::SwitchHandDataNodeSnapshot*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201AE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::SwitchHandDataNodeSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::SwitchHandDataNodeSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201AF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x201AE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201AE480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::SwitchHandDataNodeSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201AE5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::SwitchHandDataNodeSnapshot* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::SwitchHandDataNodeSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::SwitchHandDataNodeSnapshot* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::SwitchHandDataNodeSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ConfigId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigId { static constexpr ::std::uintptr_t rva = 0x201AE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigId"; using Fn = Fn_get_ConfigId; };
    ::System::UInt32 get_ConfigId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigId { static constexpr ::std::uintptr_t rva = 0x201AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigId"; using Fn = Fn_set_ConfigId; };
    ::System::Void set_ConfigId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandTransform = ::Proto::MotionInfoSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandTransform { static constexpr ::std::uintptr_t rva = 0x201AE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandTransform"; using Fn = Fn_get_HandTransform; };
    ::Proto::MotionInfoSnapshot* get_HandTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::MotionInfoSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandTransform = ::System::Void (*)(void*, ::Proto::MotionInfoSnapshot*, const ::MethodInfo*);
    struct Hook_set_HandTransform { static constexpr ::std::uintptr_t rva = 0x201AE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandTransform"; using Fn = Fn_set_HandTransform; };
    ::System::Void set_HandTransform(::Proto::MotionInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MotionInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandState = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandState { static constexpr ::std::uintptr_t rva = 0x201AE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandState"; using Fn = Fn_get_HandState; };
    ::System::UInt32 get_HandState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HandState { static constexpr ::std::uintptr_t rva = 0x201AE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandState"; using Fn = Fn_set_HandState; };
    ::System::Void set_HandState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandParam = ::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandParam { static constexpr ::std::uintptr_t rva = 0x201AE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandParam"; using Fn = Fn_get_HandParam; };
    ::Google::Protobuf::ByteString* get_HandParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GET_HANDPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandParam = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_set_HandParam { static constexpr ::std::uintptr_t rva = 0x201AE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandParam"; using Fn = Fn_set_HandParam; };
    ::System::Void set_HandParam(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_SET_HANDPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GetCoinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetCoinCount { static constexpr ::std::uintptr_t rva = 0x201AE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetCoinCount"; using Fn = Fn_get_GetCoinCount; };
    ::System::UInt32 get_GetCoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GET_GETCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GET_GETCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GetCoinCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GetCoinCount { static constexpr ::std::uintptr_t rva = 0x201AE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GetCoinCount"; using Fn = Fn_set_GetCoinCount; };
    ::System::Void set_GetCoinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_SET_GETCOINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_SET_GETCOINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201AE700u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::SwitchHandDataNodeSnapshot*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201AE760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::SwitchHandDataNodeSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::SwitchHandDataNodeSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::SwitchHandDataNodeSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201AE8A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201AEA50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201AEAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201AECE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::SwitchHandDataNodeSnapshot*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201AEF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::SwitchHandDataNodeSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::SwitchHandDataNodeSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::SwitchHandDataNodeSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201AF030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SWITCHHANDDATANODESNAPSHOT_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SWITCHHANDDATANODESNAPSHOT_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandDataNodeSnapshot) == 0x38, "SwitchHandDataNodeSnapshot size mismatch");
static_assert(offsetof(SwitchHandDataNodeSnapshot, handTransform_) == 0x10, "SwitchHandDataNodeSnapshot.handTransform_ offset mismatch");
static_assert(offsetof(SwitchHandDataNodeSnapshot, _unknownFields) == 0x18, "SwitchHandDataNodeSnapshot._unknownFields offset mismatch");
static_assert(offsetof(SwitchHandDataNodeSnapshot, handParam_) == 0x20, "SwitchHandDataNodeSnapshot.handParam_ offset mismatch");
static_assert(offsetof(SwitchHandDataNodeSnapshot, handState_) == 0x28, "SwitchHandDataNodeSnapshot.handState_ offset mismatch");
static_assert(offsetof(SwitchHandDataNodeSnapshot, configId_) == 0x2C, "SwitchHandDataNodeSnapshot.configId_ offset mismatch");
static_assert(offsetof(SwitchHandDataNodeSnapshot, getCoinCount_) == 0x30, "SwitchHandDataNodeSnapshot.getCoinCount_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
