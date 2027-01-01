#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKBEGIDAAC_CTOR_OFFSET UNITYSDK_OFFSET(0x205AF510)
#define FNKBEGIDAAC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205AF560)
#define FNKBEGIDAAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x205AFFA0)
#define FNKBEGIDAAC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205AF4D0)
#define FNKBEGIDAAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205AF500)
#define FNKBEGIDAAC_CLONE_OFFSET UNITYSDK_OFFSET(0x205AF640)
#define FNKBEGIDAAC_MENEGJFOHFH_OFFSET UNITYSDK_OFFSET(0x205AF670)
#define FNKBEGIDAAC_JKCPFFEIMPL_OFFSET UNITYSDK_OFFSET(0x205AF680)
#define FNKBEGIDAAC_KDOOLLFFFLB_OFFSET UNITYSDK_OFFSET(0x205AF690)
#define FNKBEGIDAAC_CAFKDMJCJMJ_OFFSET UNITYSDK_OFFSET(0x205AF6A0)
#define FNKBEGIDAAC_JLOBHEDMDLD_OFFSET UNITYSDK_OFFSET(0x205AF6B0)
#define FNKBEGIDAAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x205AF6C0)
#define FNKBEGIDAAC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205AF7F0)
#define FNKBEGIDAAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205AF990)
#define FNKBEGIDAAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205AFAA0)
#define FNKBEGIDAAC_WRITETO_OFFSET UNITYSDK_OFFSET(0x205AFB00)
#define FNKBEGIDAAC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205AFC60)
#define FNKBEGIDAAC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205AFD00)
#define FNKBEGIDAAC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205AFE20)

namespace offsets {
struct FNKBEGIDAAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31703u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGDNKGEMFNK = 0x10u;
    static constexpr ::std::size_t kField_HPFNMCAFBDL = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_HJLFLLMAOID = 0x28u;
    static constexpr ::std::uint32_t kStatic_ADMNIKAIDEC = 0x59E00u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x59E08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205AF510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205AF560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205AFFA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205AF4D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205AF500u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205AF640u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MENEGJFOHFH = 0x205AF670u;
    static constexpr ::std::uintptr_t kRva_JKCPFFEIMPL = 0x205AF680u;
    static constexpr ::std::uintptr_t kRva_KDOOLLFFFLB = 0x205AF690u;
    static constexpr ::std::uintptr_t kRva_CAFKDMJCJMJ = 0x205AF6A0u;
    static constexpr ::std::uintptr_t kRva_JLOBHEDMDLD = 0x205AF6B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205AF6C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205AF7F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205AF990u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205AFAA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205AFB00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205AFC60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205AFD00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205AFE20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKBEGIDAAC_TypeDefinitionIndex = 31703u;
#pragma pack(push, 1)
class FNKBEGIDAAC : public ::Il2CppObject {
public:
    using u_u_c = ::FNKBEGIDAAC__u_u_c;
    ::Il2CppObject* PGDNKGEMFNK; // 0x10
    ::BIKNPJPLDAO* HPFNMCAFBDL; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::Boolean HJLFLLMAOID; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ADMNIKAIDEC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNKBEGIDAAC_TypeDefinitionIndex, 0x59E00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNKBEGIDAAC_TypeDefinitionIndex, 0x59E08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205AF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FNKBEGIDAAC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205AF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FNKBEGIDAAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNKBEGIDAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205AFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205AF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205AF500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FNKBEGIDAAC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205AF640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FNKBEGIDAAC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNKBEGIDAAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FNKBEGIDAAC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FNKBEGIDAAC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MENEGJFOHFH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MENEGJFOHFH { static constexpr ::std::uintptr_t rva = 0x205AF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MENEGJFOHFH"; using Fn = Fn_MENEGJFOHFH; };
    ::Il2CppObject* MENEGJFOHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_MENEGJFOHFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_MENEGJFOHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKCPFFEIMPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPFFEIMPL { static constexpr ::std::uintptr_t rva = 0x205AF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPFFEIMPL"; using Fn = Fn_JKCPFFEIMPL; };
    ::System::Boolean JKCPFFEIMPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_JKCPFFEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_JKCPFFEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOOLLFFFLB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KDOOLLFFFLB { static constexpr ::std::uintptr_t rva = 0x205AF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOOLLFFFLB"; using Fn = Fn_KDOOLLFFFLB; };
    ::System::Void KDOOLLFFFLB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_KDOOLLFFFLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_KDOOLLFFFLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAFKDMJCJMJ = ::BIKNPJPLDAO* (*)(void*, const ::MethodInfo*);
    struct Hook_CAFKDMJCJMJ { static constexpr ::std::uintptr_t rva = 0x205AF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAFKDMJCJMJ"; using Fn = Fn_CAFKDMJCJMJ; };
    ::BIKNPJPLDAO* CAFKDMJCJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_CAFKDMJCJMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIKNPJPLDAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_CAFKDMJCJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOBHEDMDLD = ::System::Void (*)(void*, ::BIKNPJPLDAO*, const ::MethodInfo*);
    struct Hook_JLOBHEDMDLD { static constexpr ::std::uintptr_t rva = 0x205AF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOBHEDMDLD"; using Fn = Fn_JLOBHEDMDLD; };
    ::System::Void JLOBHEDMDLD(::BIKNPJPLDAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_JLOBHEDMDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIKNPJPLDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_JLOBHEDMDLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205AF6C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FNKBEGIDAAC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205AF7F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FNKBEGIDAAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNKBEGIDAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FNKBEGIDAAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205AF990u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205AFAA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205AFB00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205AFC60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FNKBEGIDAAC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205AFD00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FNKBEGIDAAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNKBEGIDAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FNKBEGIDAAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205AFE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKBEGIDAAC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKBEGIDAAC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKBEGIDAAC) == 0x30, "FNKBEGIDAAC size mismatch");
static_assert(offsetof(FNKBEGIDAAC, PGDNKGEMFNK) == 0x10, "FNKBEGIDAAC.PGDNKGEMFNK offset mismatch");
static_assert(offsetof(FNKBEGIDAAC, HPFNMCAFBDL) == 0x18, "FNKBEGIDAAC.HPFNMCAFBDL offset mismatch");
static_assert(offsetof(FNKBEGIDAAC, DHHIJOGAOFI) == 0x20, "FNKBEGIDAAC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FNKBEGIDAAC, HJLFLLMAOID) == 0x28, "FNKBEGIDAAC.HJLFLLMAOID offset mismatch");
UNITYSDK_DIAG_POP
