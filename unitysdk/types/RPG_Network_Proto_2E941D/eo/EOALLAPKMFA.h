#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOALLAPKMFA_CTOR_OFFSET UNITYSDK_OFFSET(0x204AAD50)
#define EOALLAPKMFA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204AADB0)
#define EOALLAPKMFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x204AB6C0)
#define EOALLAPKMFA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204AAD10)
#define EOALLAPKMFA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204AAD40)
#define EOALLAPKMFA_CLONE_OFFSET UNITYSDK_OFFSET(0x204AAE50)
#define EOALLAPKMFA_OCMELHDBILD_OFFSET UNITYSDK_OFFSET(0x204AAE80)
#define EOALLAPKMFA_PNLHBBDAGKE_OFFSET UNITYSDK_OFFSET(0x204AAE90)
#define EOALLAPKMFA_LAEEMPOIHOK_OFFSET UNITYSDK_OFFSET(0x204AAEA0)
#define EOALLAPKMFA_AONEFDOPGDC_OFFSET UNITYSDK_OFFSET(0x204AAEB0)
#define EOALLAPKMFA_NOJOEJIFAGC_OFFSET UNITYSDK_OFFSET(0x204AAEC0)
#define EOALLAPKMFA_EQUALS_OFFSET UNITYSDK_OFFSET(0x204AAF10)
#define EOALLAPKMFA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204AAFB0)
#define EOALLAPKMFA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204AB0E0)
#define EOALLAPKMFA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204AB260)
#define EOALLAPKMFA_WRITETO_OFFSET UNITYSDK_OFFSET(0x204AB2C0)
#define EOALLAPKMFA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204AB410)
#define EOALLAPKMFA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204AB530)
#define EOALLAPKMFA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204AB5A0)

namespace offsets {
struct EOALLAPKMFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35806u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBEOKDKOKKG = 0x10u;
    static constexpr ::std::size_t kField_MKIMBAJGANG = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_EEJENIBCKFC = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3EA70u;
    static constexpr ::std::uint32_t kStatic_NGJOKJCBILD = 0x3EA78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204AAD50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204AADB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204AB6C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204AAD10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204AAD40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204AAE50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OCMELHDBILD = 0x204AAE80u;
    static constexpr ::std::uintptr_t kRva_PNLHBBDAGKE = 0x204AAE90u;
    static constexpr ::std::uintptr_t kRva_LAEEMPOIHOK = 0x204AAEA0u;
    static constexpr ::std::uintptr_t kRva_AONEFDOPGDC = 0x204AAEB0u;
    static constexpr ::std::uintptr_t kRva_NOJOEJIFAGC = 0x204AAEC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204AAF10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204AAFB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204AB0E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204AB260u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204AB2C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204AB410u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204AB530u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204AB5A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOALLAPKMFA_TypeDefinitionIndex = 35806u;
#pragma pack(push, 1)
class EOALLAPKMFA : public ::Il2CppObject {
public:
    using u_u_c = ::EOALLAPKMFA__u_u_c;
    ::System::String* GBEOKDKOKKG; // 0x10
    ::Il2CppObject* MKIMBAJGANG; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 EEJENIBCKFC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOALLAPKMFA_TypeDefinitionIndex, 0x3EA70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_NGJOKJCBILD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOALLAPKMFA_TypeDefinitionIndex, 0x3EA78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204AAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EOALLAPKMFA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204AADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EOALLAPKMFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOALLAPKMFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204AB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204AAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204AAD40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EOALLAPKMFA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204AAE50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EOALLAPKMFA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOALLAPKMFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOALLAPKMFA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EOALLAPKMFA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCMELHDBILD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCMELHDBILD { static constexpr ::std::uintptr_t rva = 0x204AAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMELHDBILD"; using Fn = Fn_OCMELHDBILD; };
    ::System::UInt32 OCMELHDBILD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_OCMELHDBILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_OCMELHDBILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLHBBDAGKE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNLHBBDAGKE { static constexpr ::std::uintptr_t rva = 0x204AAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLHBBDAGKE"; using Fn = Fn_PNLHBBDAGKE; };
    ::System::Void PNLHBBDAGKE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_PNLHBBDAGKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_PNLHBBDAGKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAEEMPOIHOK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LAEEMPOIHOK { static constexpr ::std::uintptr_t rva = 0x204AAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEEMPOIHOK"; using Fn = Fn_LAEEMPOIHOK; };
    ::Il2CppObject* LAEEMPOIHOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_LAEEMPOIHOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_LAEEMPOIHOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AONEFDOPGDC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AONEFDOPGDC { static constexpr ::std::uintptr_t rva = 0x204AAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONEFDOPGDC"; using Fn = Fn_AONEFDOPGDC; };
    ::System::String* AONEFDOPGDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_AONEFDOPGDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_AONEFDOPGDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOJOEJIFAGC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NOJOEJIFAGC { static constexpr ::std::uintptr_t rva = 0x204AAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJOEJIFAGC"; using Fn = Fn_NOJOEJIFAGC; };
    ::System::Void NOJOEJIFAGC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_NOJOEJIFAGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_NOJOEJIFAGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204AAF10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EOALLAPKMFA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204AAFB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EOALLAPKMFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOALLAPKMFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EOALLAPKMFA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204AB0E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204AB260u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204AB2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204AB410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EOALLAPKMFA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204AB530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EOALLAPKMFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOALLAPKMFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EOALLAPKMFA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204AB5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOALLAPKMFA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOALLAPKMFA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOALLAPKMFA) == 0x30, "EOALLAPKMFA size mismatch");
static_assert(offsetof(EOALLAPKMFA, GBEOKDKOKKG) == 0x10, "EOALLAPKMFA.GBEOKDKOKKG offset mismatch");
static_assert(offsetof(EOALLAPKMFA, MKIMBAJGANG) == 0x18, "EOALLAPKMFA.MKIMBAJGANG offset mismatch");
static_assert(offsetof(EOALLAPKMFA, DHHIJOGAOFI) == 0x20, "EOALLAPKMFA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EOALLAPKMFA, EEJENIBCKFC) == 0x28, "EOALLAPKMFA.EEJENIBCKFC offset mismatch");
UNITYSDK_DIAG_POP
