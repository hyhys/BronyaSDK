#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AABPMMILMLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE60440)
#define AABPMMILMLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE60450)
#define AABPMMILMLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE60F20)
#define AABPMMILMLE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE60400)
#define AABPMMILMLE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE60430)
#define AABPMMILMLE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE604C0)
#define AABPMMILMLE_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x1FE60540)
#define AABPMMILMLE_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x1FE60550)
#define AABPMMILMLE_FMLHOELMHOP_OFFSET UNITYSDK_OFFSET(0x1FE60560)
#define AABPMMILMLE_BADJCDPGNOK_OFFSET UNITYSDK_OFFSET(0x1FE60570)
#define AABPMMILMLE_EBGKEEGKMPD_OFFSET UNITYSDK_OFFSET(0x1FE60580)
#define AABPMMILMLE_DPKCINMNJAB_OFFSET UNITYSDK_OFFSET(0x1FE60590)
#define AABPMMILMLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE605A0)
#define AABPMMILMLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE60730)
#define AABPMMILMLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE608C0)
#define AABPMMILMLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE60910)
#define AABPMMILMLE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE60970)
#define AABPMMILMLE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE60AB0)
#define AABPMMILMLE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE60C40)
#define AABPMMILMLE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE60D10)

namespace offsets {
struct AABPMMILMLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35895u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHHGOBCJNDE = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::size_t kField_HGLLGMBMHMC = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1E8F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE60440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE60450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE60F20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE60400u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE60430u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE604C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x1FE60540u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x1FE60550u;
    static constexpr ::std::uintptr_t kRva_FMLHOELMHOP = 0x1FE60560u;
    static constexpr ::std::uintptr_t kRva_BADJCDPGNOK = 0x1FE60570u;
    static constexpr ::std::uintptr_t kRva_EBGKEEGKMPD = 0x1FE60580u;
    static constexpr ::std::uintptr_t kRva_DPKCINMNJAB = 0x1FE60590u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE605A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE60730u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE608C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE60910u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE60970u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE60AB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE60C40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE60D10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AABPMMILMLE_TypeDefinitionIndex = 35895u;
#pragma pack(push, 1)
class AABPMMILMLE : public ::Il2CppObject {
public:
    using u_u_c = ::AABPMMILMLE__u_u_c;
    ::EPBMGIOIHEI* FHHGOBCJNDE; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 HGLLGMBMHMC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AABPMMILMLE_TypeDefinitionIndex, 0x1E8F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE60440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AABPMMILMLE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE60450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AABPMMILMLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AABPMMILMLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE60F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE60400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE60430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AABPMMILMLE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE604C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AABPMMILMLE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AABPMMILMLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AABPMMILMLE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AABPMMILMLE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x1FE60540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x1FE60550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMLHOELMHOP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_FMLHOELMHOP { static constexpr ::std::uintptr_t rva = 0x1FE60560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMLHOELMHOP"; using Fn = Fn_FMLHOELMHOP; };
    ::System::Int64 FMLHOELMHOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_FMLHOELMHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_FMLHOELMHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BADJCDPGNOK = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_BADJCDPGNOK { static constexpr ::std::uintptr_t rva = 0x1FE60570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADJCDPGNOK"; using Fn = Fn_BADJCDPGNOK; };
    ::System::Void BADJCDPGNOK(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_BADJCDPGNOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_BADJCDPGNOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBGKEEGKMPD = ::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*);
    struct Hook_EBGKEEGKMPD { static constexpr ::std::uintptr_t rva = 0x1FE60580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGKEEGKMPD"; using Fn = Fn_EBGKEEGKMPD; };
    ::EPBMGIOIHEI* EBGKEEGKMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_EBGKEEGKMPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_EBGKEEGKMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPKCINMNJAB = ::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_DPKCINMNJAB { static constexpr ::std::uintptr_t rva = 0x1FE60590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKCINMNJAB"; using Fn = Fn_DPKCINMNJAB; };
    ::System::Void DPKCINMNJAB(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_DPKCINMNJAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_DPKCINMNJAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE605A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AABPMMILMLE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE60730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AABPMMILMLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AABPMMILMLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AABPMMILMLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE608C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE60910u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE60970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE60AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AABPMMILMLE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE60C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AABPMMILMLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AABPMMILMLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AABPMMILMLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE60D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPMMILMLE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPMMILMLE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AABPMMILMLE) == 0x30, "AABPMMILMLE size mismatch");
static_assert(offsetof(AABPMMILMLE, FHHGOBCJNDE) == 0x10, "AABPMMILMLE.FHHGOBCJNDE offset mismatch");
static_assert(offsetof(AABPMMILMLE, DHHIJOGAOFI) == 0x18, "AABPMMILMLE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AABPMMILMLE, NAEACGPKNNH) == 0x20, "AABPMMILMLE.NAEACGPKNNH offset mismatch");
static_assert(offsetof(AABPMMILMLE, HGLLGMBMHMC) == 0x28, "AABPMMILMLE.HGLLGMBMHMC offset mismatch");
UNITYSDK_DIAG_POP
