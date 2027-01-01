#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAOMMOHKLCO_CTOR_OFFSET UNITYSDK_OFFSET(0x20083B80)
#define PAOMMOHKLCO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20083BC0)
#define PAOMMOHKLCO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20084620)
#define PAOMMOHKLCO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20083B40)
#define PAOMMOHKLCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20083B70)
#define PAOMMOHKLCO_CLONE_OFFSET UNITYSDK_OFFSET(0x20083C60)
#define PAOMMOHKLCO_HLACEGGLEGF_OFFSET UNITYSDK_OFFSET(0x20083C90)
#define PAOMMOHKLCO_GPAFPIFJEAF_OFFSET UNITYSDK_OFFSET(0x20083CA0)
#define PAOMMOHKLCO_OPFINOFMACO_OFFSET UNITYSDK_OFFSET(0x20083CB0)
#define PAOMMOHKLCO_OIFCKGODKON_OFFSET UNITYSDK_OFFSET(0x20083CC0)
#define PAOMMOHKLCO_EHEPKECPKFL_OFFSET UNITYSDK_OFFSET(0x20083CD0)
#define PAOMMOHKLCO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20083CE0)
#define PAOMMOHKLCO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20083E40)
#define PAOMMOHKLCO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20083F80)
#define PAOMMOHKLCO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20084010)
#define PAOMMOHKLCO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20084070)
#define PAOMMOHKLCO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200841B0)
#define PAOMMOHKLCO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20084390)
#define PAOMMOHKLCO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20084440)

namespace offsets {
struct PAOMMOHKLCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35631u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BDNMIHJHJHF = 0x18u;
    static constexpr ::std::size_t kField_MIJMCFOKJCH = 0x20u;
    static constexpr ::std::size_t kField_JEHBHEOHGLN = 0x28u;
    static constexpr ::std::uint32_t kStatic_CMBNFCPMEDK = 0xF0C0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xF0C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20083B80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20083BC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20084620u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20083B40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20083B70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20083C60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HLACEGGLEGF = 0x20083C90u;
    static constexpr ::std::uintptr_t kRva_GPAFPIFJEAF = 0x20083CA0u;
    static constexpr ::std::uintptr_t kRva_OPFINOFMACO = 0x20083CB0u;
    static constexpr ::std::uintptr_t kRva_OIFCKGODKON = 0x20083CC0u;
    static constexpr ::std::uintptr_t kRva_EHEPKECPKFL = 0x20083CD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20083CE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20083E40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20083F80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20084010u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20084070u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200841B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20084390u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20084440u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAOMMOHKLCO_TypeDefinitionIndex = 35631u;
#pragma pack(push, 1)
class PAOMMOHKLCO : public ::Il2CppObject {
public:
    using u_u_c = ::PAOMMOHKLCO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* BDNMIHJHJHF; // 0x18
    ::System::UInt32 MIJMCFOKJCH; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 JEHBHEOHGLN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CMBNFCPMEDK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PAOMMOHKLCO_TypeDefinitionIndex, 0xF0C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PAOMMOHKLCO_TypeDefinitionIndex, 0xF0C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20083B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PAOMMOHKLCO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20083BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PAOMMOHKLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAOMMOHKLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20084620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20083B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20083B70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PAOMMOHKLCO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20083C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PAOMMOHKLCO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAOMMOHKLCO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PAOMMOHKLCO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PAOMMOHKLCO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HLACEGGLEGF = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_HLACEGGLEGF { static constexpr ::std::uintptr_t rva = 0x20083C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLACEGGLEGF"; using Fn = Fn_HLACEGGLEGF; };
    ::System::UInt64 HLACEGGLEGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_HLACEGGLEGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_HLACEGGLEGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPAFPIFJEAF = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GPAFPIFJEAF { static constexpr ::std::uintptr_t rva = 0x20083CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAFPIFJEAF"; using Fn = Fn_GPAFPIFJEAF; };
    ::System::Void GPAFPIFJEAF(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_GPAFPIFJEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_GPAFPIFJEAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPFINOFMACO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPFINOFMACO { static constexpr ::std::uintptr_t rva = 0x20083CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFINOFMACO"; using Fn = Fn_OPFINOFMACO; };
    ::System::UInt32 OPFINOFMACO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_OPFINOFMACO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_OPFINOFMACO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIFCKGODKON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIFCKGODKON { static constexpr ::std::uintptr_t rva = 0x20083CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFCKGODKON"; using Fn = Fn_OIFCKGODKON; };
    ::System::Void OIFCKGODKON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_OIFCKGODKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_OIFCKGODKON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHEPKECPKFL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EHEPKECPKFL { static constexpr ::std::uintptr_t rva = 0x20083CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHEPKECPKFL"; using Fn = Fn_EHEPKECPKFL; };
    ::Il2CppObject* EHEPKECPKFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_EHEPKECPKFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_EHEPKECPKFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20083CE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PAOMMOHKLCO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20083E40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PAOMMOHKLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PAOMMOHKLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PAOMMOHKLCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20083F80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20084010u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20084070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200841B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PAOMMOHKLCO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20084390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PAOMMOHKLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAOMMOHKLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PAOMMOHKLCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20084440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOMMOHKLCO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOMMOHKLCO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAOMMOHKLCO) == 0x30, "PAOMMOHKLCO size mismatch");
static_assert(offsetof(PAOMMOHKLCO, DHHIJOGAOFI) == 0x10, "PAOMMOHKLCO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PAOMMOHKLCO, BDNMIHJHJHF) == 0x18, "PAOMMOHKLCO.BDNMIHJHJHF offset mismatch");
static_assert(offsetof(PAOMMOHKLCO, MIJMCFOKJCH) == 0x20, "PAOMMOHKLCO.MIJMCFOKJCH offset mismatch");
static_assert(offsetof(PAOMMOHKLCO, JEHBHEOHGLN) == 0x28, "PAOMMOHKLCO.JEHBHEOHGLN offset mismatch");
UNITYSDK_DIAG_POP
