#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLICCEHIOLH_CTOR_OFFSET UNITYSDK_OFFSET(0x2015F690)
#define BLICCEHIOLH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2015F6C0)
#define BLICCEHIOLH_CCTOR_OFFSET UNITYSDK_OFFSET(0x2015FF90)
#define BLICCEHIOLH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2015F620)
#define BLICCEHIOLH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2015F680)
#define BLICCEHIOLH_CLONE_OFFSET UNITYSDK_OFFSET(0x2015F730)
#define BLICCEHIOLH_KOPEMAFAOJO_OFFSET UNITYSDK_OFFSET(0x2015F7D0)
#define BLICCEHIOLH_NNCOBPOOOPE_OFFSET UNITYSDK_OFFSET(0x2015F7E0)
#define BLICCEHIOLH_NBKIECOMMOM_OFFSET UNITYSDK_OFFSET(0x2015F7F0)
#define BLICCEHIOLH_PPOKEDLLOOP_OFFSET UNITYSDK_OFFSET(0x2015F800)
#define BLICCEHIOLH_LMLIOBFIHDF_OFFSET UNITYSDK_OFFSET(0x2015F810)
#define BLICCEHIOLH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2015F820)
#define BLICCEHIOLH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2015F8C0)
#define BLICCEHIOLH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2015F9C0)
#define BLICCEHIOLH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2015FA10)
#define BLICCEHIOLH_WRITETO_OFFSET UNITYSDK_OFFSET(0x2015FA70)
#define BLICCEHIOLH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2015FBD0)
#define BLICCEHIOLH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2015FD50)
#define BLICCEHIOLH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2015FDB0)

namespace offsets {
struct BLICCEHIOLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34982u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEMNHLMMKIG = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KNKNCEIDLLK = 0x20u;
    static constexpr ::std::size_t kField_IHPJFABCFKH = 0x24u;
    static constexpr ::std::uint32_t kStatic_NCDDOHFIKFI = 0x45E00u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x45E08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2015F690u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2015F6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2015FF90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2015F620u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2015F680u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2015F730u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KOPEMAFAOJO = 0x2015F7D0u;
    static constexpr ::std::uintptr_t kRva_NNCOBPOOOPE = 0x2015F7E0u;
    static constexpr ::std::uintptr_t kRva_NBKIECOMMOM = 0x2015F7F0u;
    static constexpr ::std::uintptr_t kRva_PPOKEDLLOOP = 0x2015F800u;
    static constexpr ::std::uintptr_t kRva_LMLIOBFIHDF = 0x2015F810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2015F820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2015F8C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2015F9C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2015FA10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2015FA70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2015FBD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2015FD50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2015FDB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLICCEHIOLH_TypeDefinitionIndex = 34982u;
#pragma pack(push, 1)
class BLICCEHIOLH : public ::Il2CppObject {
public:
    using u_u_c = ::BLICCEHIOLH__u_u_c;
    ::Il2CppObject* MEMNHLMMKIG; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 KNKNCEIDLLK; // 0x20
    ::System::UInt32 IHPJFABCFKH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NCDDOHFIKFI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLICCEHIOLH_TypeDefinitionIndex, 0x45E00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLICCEHIOLH_TypeDefinitionIndex, 0x45E08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2015F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BLICCEHIOLH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2015F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BLICCEHIOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLICCEHIOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2015FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2015F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2015F680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BLICCEHIOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2015F730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BLICCEHIOLH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLICCEHIOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BLICCEHIOLH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BLICCEHIOLH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KOPEMAFAOJO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KOPEMAFAOJO { static constexpr ::std::uintptr_t rva = 0x2015F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPEMAFAOJO"; using Fn = Fn_KOPEMAFAOJO; };
    ::System::UInt32 KOPEMAFAOJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_KOPEMAFAOJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_KOPEMAFAOJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNCOBPOOOPE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNCOBPOOOPE { static constexpr ::std::uintptr_t rva = 0x2015F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCOBPOOOPE"; using Fn = Fn_NNCOBPOOOPE; };
    ::System::Void NNCOBPOOOPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_NNCOBPOOOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_NNCOBPOOOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBKIECOMMOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBKIECOMMOM { static constexpr ::std::uintptr_t rva = 0x2015F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKIECOMMOM"; using Fn = Fn_NBKIECOMMOM; };
    ::System::UInt32 NBKIECOMMOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_NBKIECOMMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_NBKIECOMMOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPOKEDLLOOP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPOKEDLLOOP { static constexpr ::std::uintptr_t rva = 0x2015F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOKEDLLOOP"; using Fn = Fn_PPOKEDLLOOP; };
    ::System::Void PPOKEDLLOOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_PPOKEDLLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_PPOKEDLLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMLIOBFIHDF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LMLIOBFIHDF { static constexpr ::std::uintptr_t rva = 0x2015F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLIOBFIHDF"; using Fn = Fn_LMLIOBFIHDF; };
    ::Il2CppObject* LMLIOBFIHDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_LMLIOBFIHDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_LMLIOBFIHDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2015F820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BLICCEHIOLH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2015F8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BLICCEHIOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLICCEHIOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BLICCEHIOLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2015F9C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2015FA10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2015FA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2015FBD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BLICCEHIOLH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2015FD50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BLICCEHIOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLICCEHIOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BLICCEHIOLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2015FDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLICCEHIOLH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLICCEHIOLH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLICCEHIOLH) == 0x28, "BLICCEHIOLH size mismatch");
static_assert(offsetof(BLICCEHIOLH, MEMNHLMMKIG) == 0x10, "BLICCEHIOLH.MEMNHLMMKIG offset mismatch");
static_assert(offsetof(BLICCEHIOLH, DHHIJOGAOFI) == 0x18, "BLICCEHIOLH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BLICCEHIOLH, KNKNCEIDLLK) == 0x20, "BLICCEHIOLH.KNKNCEIDLLK offset mismatch");
static_assert(offsetof(BLICCEHIOLH, IHPJFABCFKH) == 0x24, "BLICCEHIOLH.IHPJFABCFKH offset mismatch");
UNITYSDK_DIAG_POP
