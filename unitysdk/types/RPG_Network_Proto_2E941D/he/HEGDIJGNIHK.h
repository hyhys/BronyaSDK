#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEGDIJGNIHK_CTOR_OFFSET UNITYSDK_OFFSET(0x20725960)
#define HEGDIJGNIHK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20725970)
#define HEGDIJGNIHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x207263B0)
#define HEGDIJGNIHK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20725920)
#define HEGDIJGNIHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20725950)
#define HEGDIJGNIHK_CLONE_OFFSET UNITYSDK_OFFSET(0x207259E0)
#define HEGDIJGNIHK_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20725A60)
#define HEGDIJGNIHK_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20725A70)
#define HEGDIJGNIHK_KCINPAFDJKG_OFFSET UNITYSDK_OFFSET(0x20725A80)
#define HEGDIJGNIHK_NFFJNAANIDO_OFFSET UNITYSDK_OFFSET(0x20725A90)
#define HEGDIJGNIHK_MKNJOMLODJM_OFFSET UNITYSDK_OFFSET(0x20725AA0)
#define HEGDIJGNIHK_IBMEMGBCAGM_OFFSET UNITYSDK_OFFSET(0x20725AB0)
#define HEGDIJGNIHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20725AC0)
#define HEGDIJGNIHK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20725C60)
#define HEGDIJGNIHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20725DE0)
#define HEGDIJGNIHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20725E80)
#define HEGDIJGNIHK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20725EE0)
#define HEGDIJGNIHK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20726050)
#define HEGDIJGNIHK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20726130)
#define HEGDIJGNIHK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207261D0)

namespace offsets {
struct HEGDIJGNIHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33200u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBFNPLNBCGJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::size_t kField_JJPMOGPOGNO = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x11CD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20725960u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20725970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207263B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20725920u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20725950u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207259E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20725A60u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20725A70u;
    static constexpr ::std::uintptr_t kRva_KCINPAFDJKG = 0x20725A80u;
    static constexpr ::std::uintptr_t kRva_NFFJNAANIDO = 0x20725A90u;
    static constexpr ::std::uintptr_t kRva_MKNJOMLODJM = 0x20725AA0u;
    static constexpr ::std::uintptr_t kRva_IBMEMGBCAGM = 0x20725AB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20725AC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20725C60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20725DE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20725E80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20725EE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20726050u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20726130u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207261D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEGDIJGNIHK_TypeDefinitionIndex = 33200u;
#pragma pack(push, 1)
class HEGDIJGNIHK : public ::Il2CppObject {
public:
    using u_u_c = ::HEGDIJGNIHK__u_u_c;
    ::CMBGLKEMOGF* JBFNPLNBCGJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::System::Boolean JJPMOGPOGNO; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEGDIJGNIHK_TypeDefinitionIndex, 0x11CD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20725960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HEGDIJGNIHK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20725970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HEGDIJGNIHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEGDIJGNIHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207263B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20725920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20725950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HEGDIJGNIHK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207259E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HEGDIJGNIHK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEGDIJGNIHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEGDIJGNIHK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HEGDIJGNIHK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20725A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20725A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCINPAFDJKG = ::CMBGLKEMOGF* (*)(void*, const ::MethodInfo*);
    struct Hook_KCINPAFDJKG { static constexpr ::std::uintptr_t rva = 0x20725A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCINPAFDJKG"; using Fn = Fn_KCINPAFDJKG; };
    ::CMBGLKEMOGF* KCINPAFDJKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_KCINPAFDJKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMBGLKEMOGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_KCINPAFDJKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFFJNAANIDO = ::System::Void (*)(void*, ::CMBGLKEMOGF*, const ::MethodInfo*);
    struct Hook_NFFJNAANIDO { static constexpr ::std::uintptr_t rva = 0x20725A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFJNAANIDO"; using Fn = Fn_NFFJNAANIDO; };
    ::System::Void NFFJNAANIDO(::CMBGLKEMOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_NFFJNAANIDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMBGLKEMOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_NFFJNAANIDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKNJOMLODJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MKNJOMLODJM { static constexpr ::std::uintptr_t rva = 0x20725AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKNJOMLODJM"; using Fn = Fn_MKNJOMLODJM; };
    ::System::Boolean MKNJOMLODJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_MKNJOMLODJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_MKNJOMLODJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBMEMGBCAGM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IBMEMGBCAGM { static constexpr ::std::uintptr_t rva = 0x20725AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBMEMGBCAGM"; using Fn = Fn_IBMEMGBCAGM; };
    ::System::Void IBMEMGBCAGM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_IBMEMGBCAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_IBMEMGBCAGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20725AC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HEGDIJGNIHK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20725C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HEGDIJGNIHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HEGDIJGNIHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HEGDIJGNIHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20725DE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20725E80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20725EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20726050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HEGDIJGNIHK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20726130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HEGDIJGNIHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEGDIJGNIHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HEGDIJGNIHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207261D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGDIJGNIHK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGDIJGNIHK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEGDIJGNIHK) == 0x28, "HEGDIJGNIHK size mismatch");
static_assert(offsetof(HEGDIJGNIHK, JBFNPLNBCGJ) == 0x10, "HEGDIJGNIHK.JBFNPLNBCGJ offset mismatch");
static_assert(offsetof(HEGDIJGNIHK, DHHIJOGAOFI) == 0x18, "HEGDIJGNIHK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HEGDIJGNIHK, NAEACGPKNNH) == 0x20, "HEGDIJGNIHK.NAEACGPKNNH offset mismatch");
static_assert(offsetof(HEGDIJGNIHK, JJPMOGPOGNO) == 0x24, "HEGDIJGNIHK.JJPMOGPOGNO offset mismatch");
UNITYSDK_DIAG_POP
