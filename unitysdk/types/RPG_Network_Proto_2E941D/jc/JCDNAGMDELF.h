#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDNAGMDELF_CTOR_OFFSET UNITYSDK_OFFSET(0x208E5290)
#define JCDNAGMDELF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208E52A0)
#define JCDNAGMDELF_CCTOR_OFFSET UNITYSDK_OFFSET(0x208E5C20)
#define JCDNAGMDELF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208E5250)
#define JCDNAGMDELF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208E5280)
#define JCDNAGMDELF_CLONE_OFFSET UNITYSDK_OFFSET(0x208E52F0)
#define JCDNAGMDELF_OJLNDIGKCGA_OFFSET UNITYSDK_OFFSET(0x208E5350)
#define JCDNAGMDELF_FLJDNJLEAMD_OFFSET UNITYSDK_OFFSET(0x208E5360)
#define JCDNAGMDELF_FDBFKPPMEHB_OFFSET UNITYSDK_OFFSET(0x208E53B0)
#define JCDNAGMDELF_ODMCIHMAANM_OFFSET UNITYSDK_OFFSET(0x208E53C0)
#define JCDNAGMDELF_JPNPOCAOBDF_OFFSET UNITYSDK_OFFSET(0x208E53D0)
#define JCDNAGMDELF_MOJNKMALDDM_OFFSET UNITYSDK_OFFSET(0x208E53E0)
#define JCDNAGMDELF_EQUALS_OFFSET UNITYSDK_OFFSET(0x208E53F0)
#define JCDNAGMDELF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208E5500)
#define JCDNAGMDELF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208E5610)
#define JCDNAGMDELF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208E56D0)
#define JCDNAGMDELF_WRITETO_OFFSET UNITYSDK_OFFSET(0x208E5730)
#define JCDNAGMDELF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208E5880)
#define JCDNAGMDELF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208E59F0)
#define JCDNAGMDELF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208E5A50)

namespace offsets {
struct JCDNAGMDELF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BALCBBEBHNB = 0x18u;
    static constexpr ::std::size_t kField_HKBMDGDNEJO = 0x20u;
    static constexpr ::std::size_t kField_NBKPPPJAOCE = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x33D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208E5290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208E52A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208E5C20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208E5250u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208E5280u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208E52F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OJLNDIGKCGA = 0x208E5350u;
    static constexpr ::std::uintptr_t kRva_FLJDNJLEAMD = 0x208E5360u;
    static constexpr ::std::uintptr_t kRva_FDBFKPPMEHB = 0x208E53B0u;
    static constexpr ::std::uintptr_t kRva_ODMCIHMAANM = 0x208E53C0u;
    static constexpr ::std::uintptr_t kRva_JPNPOCAOBDF = 0x208E53D0u;
    static constexpr ::std::uintptr_t kRva_MOJNKMALDDM = 0x208E53E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208E53F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208E5500u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208E5610u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208E56D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208E5730u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208E5880u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208E59F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208E5A50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDNAGMDELF_TypeDefinitionIndex = 36306u;
#pragma pack(push, 1)
class JCDNAGMDELF : public ::Il2CppObject {
public:
    using u_u_c = ::JCDNAGMDELF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* BALCBBEBHNB; // 0x18
    ::System::UInt32 HKBMDGDNEJO; // 0x20
    ::System::UInt32 NBKPPPJAOCE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCDNAGMDELF_TypeDefinitionIndex, 0x33D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208E5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208E52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JCDNAGMDELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208E5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208E5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208E5280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JCDNAGMDELF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208E52F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JCDNAGMDELF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCDNAGMDELF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCDNAGMDELF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JCDNAGMDELF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OJLNDIGKCGA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OJLNDIGKCGA { static constexpr ::std::uintptr_t rva = 0x208E5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJLNDIGKCGA"; using Fn = Fn_OJLNDIGKCGA; };
    ::System::String* OJLNDIGKCGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_OJLNDIGKCGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_OJLNDIGKCGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLJDNJLEAMD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FLJDNJLEAMD { static constexpr ::std::uintptr_t rva = 0x208E5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJDNJLEAMD"; using Fn = Fn_FLJDNJLEAMD; };
    ::System::Void FLJDNJLEAMD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_FLJDNJLEAMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_FLJDNJLEAMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDBFKPPMEHB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FDBFKPPMEHB { static constexpr ::std::uintptr_t rva = 0x208E53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBFKPPMEHB"; using Fn = Fn_FDBFKPPMEHB; };
    ::System::UInt32 FDBFKPPMEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_FDBFKPPMEHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_FDBFKPPMEHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODMCIHMAANM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ODMCIHMAANM { static constexpr ::std::uintptr_t rva = 0x208E53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMCIHMAANM"; using Fn = Fn_ODMCIHMAANM; };
    ::System::Void ODMCIHMAANM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_ODMCIHMAANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_ODMCIHMAANM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNPOCAOBDF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JPNPOCAOBDF { static constexpr ::std::uintptr_t rva = 0x208E53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNPOCAOBDF"; using Fn = Fn_JPNPOCAOBDF; };
    ::System::UInt32 JPNPOCAOBDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_JPNPOCAOBDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_JPNPOCAOBDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOJNKMALDDM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOJNKMALDDM { static constexpr ::std::uintptr_t rva = 0x208E53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOJNKMALDDM"; using Fn = Fn_MOJNKMALDDM; };
    ::System::Void MOJNKMALDDM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_MOJNKMALDDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_MOJNKMALDDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208E53F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208E5500u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JCDNAGMDELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JCDNAGMDELF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208E5610u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208E56D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208E5730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208E5880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208E59F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JCDNAGMDELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JCDNAGMDELF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208E5A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNAGMDELF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNAGMDELF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDNAGMDELF) == 0x28, "JCDNAGMDELF size mismatch");
static_assert(offsetof(JCDNAGMDELF, DHHIJOGAOFI) == 0x10, "JCDNAGMDELF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JCDNAGMDELF, BALCBBEBHNB) == 0x18, "JCDNAGMDELF.BALCBBEBHNB offset mismatch");
static_assert(offsetof(JCDNAGMDELF, HKBMDGDNEJO) == 0x20, "JCDNAGMDELF.HKBMDGDNEJO offset mismatch");
static_assert(offsetof(JCDNAGMDELF, NBKPPPJAOCE) == 0x24, "JCDNAGMDELF.NBKPPPJAOCE offset mismatch");
UNITYSDK_DIAG_POP
