#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMMONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB8FE670)
#define MIHOYO_SDK_COMMONINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB8FE710)
#define MIHOYO_SDK_COMMONINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9002B0)
#define MIHOYO_SDK_COMMONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB8FE3D0)
#define MIHOYO_SDK_COMMONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB8FE430)
#define MIHOYO_SDK_COMMONINFO_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB8FE610)
#define MIHOYO_SDK_COMMONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xB8FE840)
#define MIHOYO_SDK_COMMONINFO_GET_USERID_OFFSET UNITYSDK_OFFSET(0xB8FE890)
#define MIHOYO_SDK_COMMONINFO_SET_USERID_OFFSET UNITYSDK_OFFSET(0xB8FE8A0)
#define MIHOYO_SDK_COMMONINFO_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xB8FE940)
#define MIHOYO_SDK_COMMONINFO_SET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xB8FE950)
#define MIHOYO_SDK_COMMONINFO_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0xB8FE9F0)
#define MIHOYO_SDK_COMMONINFO_SET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0xB8FEA00)
#define MIHOYO_SDK_COMMONINFO_GET_SYSTEMVERSION_OFFSET UNITYSDK_OFFSET(0xB8FEAA0)
#define MIHOYO_SDK_COMMONINFO_SET_SYSTEMVERSION_OFFSET UNITYSDK_OFFSET(0xB8FEAB0)
#define MIHOYO_SDK_COMMONINFO_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xB8FEB50)
#define MIHOYO_SDK_COMMONINFO_SET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xB8FEB60)
#define MIHOYO_SDK_COMMONINFO_GET_APPVERSION_OFFSET UNITYSDK_OFFSET(0xB8FEC00)
#define MIHOYO_SDK_COMMONINFO_SET_APPVERSION_OFFSET UNITYSDK_OFFSET(0xB8FEC10)
#define MIHOYO_SDK_COMMONINFO_GET_PKGCHANNEL_OFFSET UNITYSDK_OFFSET(0xB8FECB0)
#define MIHOYO_SDK_COMMONINFO_SET_PKGCHANNEL_OFFSET UNITYSDK_OFFSET(0xB8FECC0)
#define MIHOYO_SDK_COMMONINFO_GET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0xB8FED60)
#define MIHOYO_SDK_COMMONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xB8FED70)
#define MIHOYO_SDK_COMMONINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xB8FEDD0)
#define MIHOYO_SDK_COMMONINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB8FEF70)
#define MIHOYO_SDK_COMMONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB8FF320)
#define MIHOYO_SDK_COMMONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0xB8FF380)
#define MIHOYO_SDK_COMMONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB8FF710)
#define MIHOYO_SDK_COMMONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB8FF990)
#define MIHOYO_SDK_COMMONINFO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0xB8FFCE0)

namespace MiHoYo::SDK {
namespace offsets {
struct CommonInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48226u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pkgChannel_ = 0x10u;
    static constexpr ::std::size_t kField_deviceName_ = 0x18u;
    static constexpr ::std::size_t kField_systemVersion_ = 0x20u;
    static constexpr ::std::size_t kField_userId_ = 0x28u;
    static constexpr ::std::size_t kField_deviceId_ = 0x30u;
    static constexpr ::std::size_t kField_extraInfo_ = 0x38u;
    static constexpr ::std::size_t kField_appVersion_ = 0x40u;
    static constexpr ::std::size_t kField_platform_ = 0x48u;
    static constexpr ::std::uint32_t kStatic__parser = 0x8B90u;
    static constexpr ::std::uint32_t kStatic__map_extraInfo_codec = 0x8B98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8FE670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB8FE710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9002B0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0xB8FE3D0u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0xB8FE430u;
    static constexpr ::std::uintptr_t kRva_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 0xB8FE610u;
    static constexpr int kSlot_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 7;
    static constexpr ::std::uintptr_t kRva_Clone = 0xB8FE840u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_get_UserId = 0xB8FE890u;
    static constexpr ::std::uintptr_t kRva_set_UserId = 0xB8FE8A0u;
    static constexpr ::std::uintptr_t kRva_get_Platform = 0xB8FE940u;
    static constexpr ::std::uintptr_t kRva_set_Platform = 0xB8FE950u;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0xB8FE9F0u;
    static constexpr ::std::uintptr_t kRva_set_DeviceName = 0xB8FEA00u;
    static constexpr ::std::uintptr_t kRva_get_SystemVersion = 0xB8FEAA0u;
    static constexpr ::std::uintptr_t kRva_set_SystemVersion = 0xB8FEAB0u;
    static constexpr ::std::uintptr_t kRva_get_DeviceId = 0xB8FEB50u;
    static constexpr ::std::uintptr_t kRva_set_DeviceId = 0xB8FEB60u;
    static constexpr ::std::uintptr_t kRva_get_AppVersion = 0xB8FEC00u;
    static constexpr ::std::uintptr_t kRva_set_AppVersion = 0xB8FEC10u;
    static constexpr ::std::uintptr_t kRva_get_PkgChannel = 0xB8FECB0u;
    static constexpr ::std::uintptr_t kRva_set_PkgChannel = 0xB8FECC0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraInfo = 0xB8FED60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xB8FED70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xB8FEDD0u;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xB8FEF70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB8FF320u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0xB8FF380u;
    static constexpr int kSlot_WriteTo = 5;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0xB8FF710u;
    static constexpr int kSlot_CalculateSize = 6;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0xB8FF990u;
    static constexpr int kSlot_MergeFrom = 10;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0xB8FFCE0u;
    static constexpr int kSlot_MergeFrom_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonInfo_TypeDefinitionIndex = 48226u;
#pragma pack(push, 1)
class CommonInfo : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::CommonInfo__u_u_c;
    ::System::String* pkgChannel_; // 0x10
    ::System::String* deviceName_; // 0x18
    ::System::String* systemVersion_; // 0x20
    ::System::String* userId_; // 0x28
    ::System::String* deviceId_; // 0x30
    ::Il2CppObject* extraInfo_; // 0x38
    ::System::String* appVersion_; // 0x40
    ::System::String* platform_; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonInfo_TypeDefinitionIndex, 0x8B90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__map_extraInfo_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonInfo_TypeDefinitionIndex, 0x8B98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8FE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::CommonInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB8FE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::CommonInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::CommonInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9002B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0xB8FE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0xB8FE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0xB8FE610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "pb::MiHoYo.SDK.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Clone = ::MiHoYo::SDK::CommonInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xB8FE840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MiHoYo::SDK::CommonInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::CommonInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::CommonInfo* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::CommonInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_UserId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserId { static constexpr ::std::uintptr_t rva = 0xB8FE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserId"; using Fn = Fn_get_UserId; };
    ::System::String* get_UserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_USERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UserId { static constexpr ::std::uintptr_t rva = 0xB8FE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserId"; using Fn = Fn_set_UserId; };
    ::System::Void set_UserId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Platform = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Platform { static constexpr ::std::uintptr_t rva = 0xB8FE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Platform"; using Fn = Fn_get_Platform; };
    ::System::String* get_Platform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_PLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_PLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Platform = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Platform { static constexpr ::std::uintptr_t rva = 0xB8FE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Platform"; using Fn = Fn_set_Platform; };
    ::System::Void set_Platform(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_PLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_PLATFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0xB8FE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::System::String* get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeviceName { static constexpr ::std::uintptr_t rva = 0xB8FEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceName"; using Fn = Fn_set_DeviceName; };
    ::System::Void set_DeviceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_DEVICENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_DEVICENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemVersion { static constexpr ::std::uintptr_t rva = 0xB8FEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemVersion"; using Fn = Fn_get_SystemVersion; };
    ::System::String* get_SystemVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_SYSTEMVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_SYSTEMVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemVersion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SystemVersion { static constexpr ::std::uintptr_t rva = 0xB8FEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemVersion"; using Fn = Fn_set_SystemVersion; };
    ::System::Void set_SystemVersion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_SYSTEMVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_SYSTEMVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceId { static constexpr ::std::uintptr_t rva = 0xB8FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceId"; using Fn = Fn_get_DeviceId; };
    ::System::String* get_DeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_DEVICEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeviceId { static constexpr ::std::uintptr_t rva = 0xB8FEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceId"; using Fn = Fn_set_DeviceId; };
    ::System::Void set_DeviceId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_DEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_DEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AppVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppVersion { static constexpr ::std::uintptr_t rva = 0xB8FEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppVersion"; using Fn = Fn_get_AppVersion; };
    ::System::String* get_AppVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_APPVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_APPVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AppVersion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AppVersion { static constexpr ::std::uintptr_t rva = 0xB8FEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AppVersion"; using Fn = Fn_set_AppVersion; };
    ::System::Void set_AppVersion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_APPVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_APPVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PkgChannel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PkgChannel { static constexpr ::std::uintptr_t rva = 0xB8FECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PkgChannel"; using Fn = Fn_get_PkgChannel; };
    ::System::String* get_PkgChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_PKGCHANNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_PKGCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PkgChannel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PkgChannel { static constexpr ::std::uintptr_t rva = 0xB8FECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PkgChannel"; using Fn = Fn_set_PkgChannel; };
    ::System::Void set_PkgChannel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_SET_PKGCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_SET_PKGCHANNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraInfo { static constexpr ::std::uintptr_t rva = 0xB8FED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraInfo"; using Fn = Fn_get_ExtraInfo; };
    ::Il2CppObject* get_ExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GET_EXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GET_EXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xB8FED70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::CommonInfo*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xB8FEDD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MiHoYo::SDK::CommonInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::CommonInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MiHoYo::SDK::CommonInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xB8FEF70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB8FF320u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0xB8FF380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0xB8FF710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MiHoYo::SDK::CommonInfo*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0xB8FF990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MiHoYo::SDK::CommonInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::CommonInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MiHoYo::SDK::CommonInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0xB8FFCE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMONINFO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMONINFO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::MiHoYo::SDK::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonInfo) == 0x50, "CommonInfo size mismatch");
static_assert(offsetof(CommonInfo, pkgChannel_) == 0x10, "CommonInfo.pkgChannel_ offset mismatch");
static_assert(offsetof(CommonInfo, deviceName_) == 0x18, "CommonInfo.deviceName_ offset mismatch");
static_assert(offsetof(CommonInfo, systemVersion_) == 0x20, "CommonInfo.systemVersion_ offset mismatch");
static_assert(offsetof(CommonInfo, userId_) == 0x28, "CommonInfo.userId_ offset mismatch");
static_assert(offsetof(CommonInfo, deviceId_) == 0x30, "CommonInfo.deviceId_ offset mismatch");
static_assert(offsetof(CommonInfo, extraInfo_) == 0x38, "CommonInfo.extraInfo_ offset mismatch");
static_assert(offsetof(CommonInfo, appVersion_) == 0x40, "CommonInfo.appVersion_ offset mismatch");
static_assert(offsetof(CommonInfo, platform_) == 0x48, "CommonInfo.platform_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
