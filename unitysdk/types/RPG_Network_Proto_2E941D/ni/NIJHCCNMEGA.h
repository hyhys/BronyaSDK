#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIJHCCNMEGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEDD670)
#define NIJHCCNMEGA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEDD6C0)
#define NIJHCCNMEGA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEDDF40)
#define NIJHCCNMEGA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEDD600)
#define NIJHCCNMEGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEDD660)
#define NIJHCCNMEGA_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEDD760)
#define NIJHCCNMEGA_ENIJDMAJKCO_OFFSET UNITYSDK_OFFSET(0x1FEDD7B0)
#define NIJHCCNMEGA_AGFANMDJCBJ_OFFSET UNITYSDK_OFFSET(0x1FEDD7C0)
#define NIJHCCNMEGA_KAOCPHFNPOE_OFFSET UNITYSDK_OFFSET(0x1FEDD7D0)
#define NIJHCCNMEGA_NNMAEDDJPFB_OFFSET UNITYSDK_OFFSET(0x1FEDD7E0)
#define NIJHCCNMEGA_PNIMPFNBDCF_OFFSET UNITYSDK_OFFSET(0x1FEDD7F0)
#define NIJHCCNMEGA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEDD800)
#define NIJHCCNMEGA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEDD8A0)
#define NIJHCCNMEGA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEDD9A0)
#define NIJHCCNMEGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEDDAA0)
#define NIJHCCNMEGA_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEDDB00)
#define NIJHCCNMEGA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEDDC60)
#define NIJHCCNMEGA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEDDDF0)
#define NIJHCCNMEGA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEDDE50)

namespace offsets {
struct NIJHCCNMEGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28962u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAENICGLFEO = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_IPFBCNFDLLF = 0x20u;
    static constexpr ::std::size_t kField_KBIKDALMALD = 0x24u;
    static constexpr ::std::uint32_t kStatic_BKNGLEJHAMF = 0x380D0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x380D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEDD670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEDD6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEDDF40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEDD600u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEDD660u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEDD760u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ENIJDMAJKCO = 0x1FEDD7B0u;
    static constexpr ::std::uintptr_t kRva_AGFANMDJCBJ = 0x1FEDD7C0u;
    static constexpr ::std::uintptr_t kRva_KAOCPHFNPOE = 0x1FEDD7D0u;
    static constexpr ::std::uintptr_t kRva_NNMAEDDJPFB = 0x1FEDD7E0u;
    static constexpr ::std::uintptr_t kRva_PNIMPFNBDCF = 0x1FEDD7F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEDD800u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEDD8A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEDD9A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEDDAA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEDDB00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEDDC60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEDDDF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEDDE50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIJHCCNMEGA_TypeDefinitionIndex = 28962u;
#pragma pack(push, 1)
class NIJHCCNMEGA : public ::Il2CppObject {
public:
    using u_u_c = ::NIJHCCNMEGA__u_u_c;
    ::Il2CppObject* EAENICGLFEO; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 IPFBCNFDLLF; // 0x20
    ::System::UInt32 KBIKDALMALD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BKNGLEJHAMF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NIJHCCNMEGA_TypeDefinitionIndex, 0x380D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NIJHCCNMEGA_TypeDefinitionIndex, 0x380D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEDD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NIJHCCNMEGA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEDD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NIJHCCNMEGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIJHCCNMEGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEDDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEDD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEDD660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NIJHCCNMEGA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEDD760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NIJHCCNMEGA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIJHCCNMEGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NIJHCCNMEGA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NIJHCCNMEGA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENIJDMAJKCO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENIJDMAJKCO { static constexpr ::std::uintptr_t rva = 0x1FEDD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENIJDMAJKCO"; using Fn = Fn_ENIJDMAJKCO; };
    ::System::UInt32 ENIJDMAJKCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_ENIJDMAJKCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_ENIJDMAJKCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGFANMDJCBJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGFANMDJCBJ { static constexpr ::std::uintptr_t rva = 0x1FEDD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFANMDJCBJ"; using Fn = Fn_AGFANMDJCBJ; };
    ::System::Void AGFANMDJCBJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_AGFANMDJCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_AGFANMDJCBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOCPHFNPOE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KAOCPHFNPOE { static constexpr ::std::uintptr_t rva = 0x1FEDD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOCPHFNPOE"; using Fn = Fn_KAOCPHFNPOE; };
    ::Il2CppObject* KAOCPHFNPOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_KAOCPHFNPOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_KAOCPHFNPOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNMAEDDJPFB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NNMAEDDJPFB { static constexpr ::std::uintptr_t rva = 0x1FEDD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMAEDDJPFB"; using Fn = Fn_NNMAEDDJPFB; };
    ::System::UInt32 NNMAEDDJPFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_NNMAEDDJPFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_NNMAEDDJPFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIMPFNBDCF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNIMPFNBDCF { static constexpr ::std::uintptr_t rva = 0x1FEDD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIMPFNBDCF"; using Fn = Fn_PNIMPFNBDCF; };
    ::System::Void PNIMPFNBDCF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_PNIMPFNBDCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_PNIMPFNBDCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEDD800u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NIJHCCNMEGA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEDD8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NIJHCCNMEGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIJHCCNMEGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NIJHCCNMEGA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEDD9A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEDDAA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEDDB00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEDDC60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NIJHCCNMEGA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEDDDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NIJHCCNMEGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIJHCCNMEGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NIJHCCNMEGA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEDDE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJHCCNMEGA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJHCCNMEGA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIJHCCNMEGA) == 0x28, "NIJHCCNMEGA size mismatch");
static_assert(offsetof(NIJHCCNMEGA, EAENICGLFEO) == 0x10, "NIJHCCNMEGA.EAENICGLFEO offset mismatch");
static_assert(offsetof(NIJHCCNMEGA, DHHIJOGAOFI) == 0x18, "NIJHCCNMEGA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NIJHCCNMEGA, IPFBCNFDLLF) == 0x20, "NIJHCCNMEGA.IPFBCNFDLLF offset mismatch");
static_assert(offsetof(NIJHCCNMEGA, KBIKDALMALD) == 0x24, "NIJHCCNMEGA.KBIKDALMALD offset mismatch");
UNITYSDK_DIAG_POP
