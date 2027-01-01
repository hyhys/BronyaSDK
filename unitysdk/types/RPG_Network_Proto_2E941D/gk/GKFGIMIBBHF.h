#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKFGIMIBBHF_CTOR_OFFSET UNITYSDK_OFFSET(0x20673CA0)
#define GKFGIMIBBHF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20673CB0)
#define GKFGIMIBBHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20674480)
#define GKFGIMIBBHF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20673C60)
#define GKFGIMIBBHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20673C90)
#define GKFGIMIBBHF_CLONE_OFFSET UNITYSDK_OFFSET(0x20673CF0)
#define GKFGIMIBBHF_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0x20673D40)
#define GKFGIMIBBHF_NGCIBAOKDNB_OFFSET UNITYSDK_OFFSET(0x20673D50)
#define GKFGIMIBBHF_PJCHNNBNKJH_OFFSET UNITYSDK_OFFSET(0x20673D60)
#define GKFGIMIBBHF_DIMJCMKNKCF_OFFSET UNITYSDK_OFFSET(0x20673D70)
#define GKFGIMIBBHF_ANCBMMFJGKN_OFFSET UNITYSDK_OFFSET(0x20673D80)
#define GKFGIMIBBHF_CHAGGCMNOBF_OFFSET UNITYSDK_OFFSET(0x20673D90)
#define GKFGIMIBBHF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20673DA0)
#define GKFGIMIBBHF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20673E90)
#define GKFGIMIBBHF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20673F70)
#define GKFGIMIBBHF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20673FA0)
#define GKFGIMIBBHF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20674000)
#define GKFGIMIBBHF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20674170)
#define GKFGIMIBBHF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20674290)
#define GKFGIMIBBHF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206742E0)

namespace offsets {
struct GKFGIMIBBHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34901u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NDFIDCNNGMJ = 0x18u;
    static constexpr ::std::size_t kField_IHDNEIDBEND = 0x1Cu;
    static constexpr ::std::size_t kField_MDGPBFBDKBB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x64B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20673CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20673CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20674480u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20673C60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20673C90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20673CF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FJNIJBIIFGO = 0x20673D40u;
    static constexpr ::std::uintptr_t kRva_NGCIBAOKDNB = 0x20673D50u;
    static constexpr ::std::uintptr_t kRva_PJCHNNBNKJH = 0x20673D60u;
    static constexpr ::std::uintptr_t kRva_DIMJCMKNKCF = 0x20673D70u;
    static constexpr ::std::uintptr_t kRva_ANCBMMFJGKN = 0x20673D80u;
    static constexpr ::std::uintptr_t kRva_CHAGGCMNOBF = 0x20673D90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20673DA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20673E90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20673F70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20673FA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20674000u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20674170u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20674290u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206742E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKFGIMIBBHF_TypeDefinitionIndex = 34901u;
#pragma pack(push, 1)
class GKFGIMIBBHF : public ::Il2CppObject {
public:
    using u_u_c = ::GKFGIMIBBHF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NDFIDCNNGMJ; // 0x18
    ::System::Boolean IHDNEIDBEND; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 MDGPBFBDKBB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GKFGIMIBBHF_TypeDefinitionIndex, 0x64B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20673CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20673CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GKFGIMIBBHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20674480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20673C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20673C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GKFGIMIBBHF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20673CF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GKFGIMIBBHF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKFGIMIBBHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GKFGIMIBBHF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GKFGIMIBBHF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FJNIJBIIFGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FJNIJBIIFGO { static constexpr ::std::uintptr_t rva = 0x20673D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNIJBIIFGO"; using Fn = Fn_FJNIJBIIFGO; };
    ::System::UInt32 FJNIJBIIFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_FJNIJBIIFGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_FJNIJBIIFGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCIBAOKDNB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NGCIBAOKDNB { static constexpr ::std::uintptr_t rva = 0x20673D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCIBAOKDNB"; using Fn = Fn_NGCIBAOKDNB; };
    ::System::Void NGCIBAOKDNB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_NGCIBAOKDNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_NGCIBAOKDNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJCHNNBNKJH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PJCHNNBNKJH { static constexpr ::std::uintptr_t rva = 0x20673D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCHNNBNKJH"; using Fn = Fn_PJCHNNBNKJH; };
    ::System::UInt32 PJCHNNBNKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_PJCHNNBNKJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_PJCHNNBNKJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIMJCMKNKCF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIMJCMKNKCF { static constexpr ::std::uintptr_t rva = 0x20673D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMJCMKNKCF"; using Fn = Fn_DIMJCMKNKCF; };
    ::System::Void DIMJCMKNKCF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_DIMJCMKNKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_DIMJCMKNKCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANCBMMFJGKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANCBMMFJGKN { static constexpr ::std::uintptr_t rva = 0x20673D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANCBMMFJGKN"; using Fn = Fn_ANCBMMFJGKN; };
    ::System::Boolean ANCBMMFJGKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_ANCBMMFJGKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_ANCBMMFJGKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAGGCMNOBF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CHAGGCMNOBF { static constexpr ::std::uintptr_t rva = 0x20673D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAGGCMNOBF"; using Fn = Fn_CHAGGCMNOBF; };
    ::System::Void CHAGGCMNOBF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_CHAGGCMNOBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_CHAGGCMNOBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20673DA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20673E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GKFGIMIBBHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GKFGIMIBBHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20673F70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20673FA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20674000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20674170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20674290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GKFGIMIBBHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GKFGIMIBBHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206742E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFGIMIBBHF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFGIMIBBHF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKFGIMIBBHF) == 0x28, "GKFGIMIBBHF size mismatch");
static_assert(offsetof(GKFGIMIBBHF, DHHIJOGAOFI) == 0x10, "GKFGIMIBBHF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GKFGIMIBBHF, NDFIDCNNGMJ) == 0x18, "GKFGIMIBBHF.NDFIDCNNGMJ offset mismatch");
static_assert(offsetof(GKFGIMIBBHF, IHDNEIDBEND) == 0x1C, "GKFGIMIBBHF.IHDNEIDBEND offset mismatch");
static_assert(offsetof(GKFGIMIBBHF, MDGPBFBDKBB) == 0x20, "GKFGIMIBBHF.MDGPBFBDKBB offset mismatch");
UNITYSDK_DIAG_POP
