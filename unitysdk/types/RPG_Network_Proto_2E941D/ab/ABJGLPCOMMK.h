#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABJGLPCOMMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE78080)
#define ABJGLPCOMMK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE780D0)
#define ABJGLPCOMMK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE78980)
#define ABJGLPCOMMK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE78010)
#define ABJGLPCOMMK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE78070)
#define ABJGLPCOMMK_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE78160)
#define ABJGLPCOMMK_BPLHOEHNLOJ_OFFSET UNITYSDK_OFFSET(0x1FE781B0)
#define ABJGLPCOMMK_PKDALMEFABJ_OFFSET UNITYSDK_OFFSET(0x1FE781C0)
#define ABJGLPCOMMK_CLKLHEIJMKB_OFFSET UNITYSDK_OFFSET(0x1FE781D0)
#define ABJGLPCOMMK_CKPDGGDDPLB_OFFSET UNITYSDK_OFFSET(0x1FE781E0)
#define ABJGLPCOMMK_OKOOIILMGOA_OFFSET UNITYSDK_OFFSET(0x1FE781F0)
#define ABJGLPCOMMK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE78200)
#define ABJGLPCOMMK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE782A0)
#define ABJGLPCOMMK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE783A0)
#define ABJGLPCOMMK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE784F0)
#define ABJGLPCOMMK_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE78550)
#define ABJGLPCOMMK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE786B0)
#define ABJGLPCOMMK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE78830)
#define ABJGLPCOMMK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE78890)

namespace offsets {
struct ABJGLPCOMMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26673u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIFFHKLMLOI = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JCNNLBKJNCD = 0x20u;
    static constexpr ::std::size_t kField_DNAGOBDKKEJ = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20E90u;
    static constexpr ::std::uint32_t kStatic_OAEOANOPEAJ = 0x20E98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE78080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE780D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE78980u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE78010u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE78070u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE78160u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BPLHOEHNLOJ = 0x1FE781B0u;
    static constexpr ::std::uintptr_t kRva_PKDALMEFABJ = 0x1FE781C0u;
    static constexpr ::std::uintptr_t kRva_CLKLHEIJMKB = 0x1FE781D0u;
    static constexpr ::std::uintptr_t kRva_CKPDGGDDPLB = 0x1FE781E0u;
    static constexpr ::std::uintptr_t kRva_OKOOIILMGOA = 0x1FE781F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE78200u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE782A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE783A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE784F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE78550u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE786B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE78830u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE78890u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABJGLPCOMMK_TypeDefinitionIndex = 26673u;
#pragma pack(push, 1)
class ABJGLPCOMMK : public ::Il2CppObject {
public:
    using u_u_c = ::ABJGLPCOMMK__u_u_c;
    ::Il2CppObject* MIFFHKLMLOI; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 JCNNLBKJNCD; // 0x20
    ::System::UInt32 DNAGOBDKKEJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ABJGLPCOMMK_TypeDefinitionIndex, 0x20E90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OAEOANOPEAJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ABJGLPCOMMK_TypeDefinitionIndex, 0x20E98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE78080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ABJGLPCOMMK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ABJGLPCOMMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABJGLPCOMMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE78980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE78010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE78070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ABJGLPCOMMK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE78160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ABJGLPCOMMK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABJGLPCOMMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ABJGLPCOMMK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ABJGLPCOMMK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BPLHOEHNLOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPLHOEHNLOJ { static constexpr ::std::uintptr_t rva = 0x1FE781B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLHOEHNLOJ"; using Fn = Fn_BPLHOEHNLOJ; };
    ::System::UInt32 BPLHOEHNLOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_BPLHOEHNLOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_BPLHOEHNLOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKDALMEFABJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKDALMEFABJ { static constexpr ::std::uintptr_t rva = 0x1FE781C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDALMEFABJ"; using Fn = Fn_PKDALMEFABJ; };
    ::System::Void PKDALMEFABJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_PKDALMEFABJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_PKDALMEFABJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLKLHEIJMKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CLKLHEIJMKB { static constexpr ::std::uintptr_t rva = 0x1FE781D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKLHEIJMKB"; using Fn = Fn_CLKLHEIJMKB; };
    ::System::UInt32 CLKLHEIJMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CLKLHEIJMKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CLKLHEIJMKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKPDGGDDPLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKPDGGDDPLB { static constexpr ::std::uintptr_t rva = 0x1FE781E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPDGGDDPLB"; using Fn = Fn_CKPDGGDDPLB; };
    ::System::Void CKPDGGDDPLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CKPDGGDDPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CKPDGGDDPLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKOOIILMGOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OKOOIILMGOA { static constexpr ::std::uintptr_t rva = 0x1FE781F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOOIILMGOA"; using Fn = Fn_OKOOIILMGOA; };
    ::Il2CppObject* OKOOIILMGOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_OKOOIILMGOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_OKOOIILMGOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE78200u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ABJGLPCOMMK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE782A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ABJGLPCOMMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ABJGLPCOMMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ABJGLPCOMMK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE783A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE784F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE78550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE786B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ABJGLPCOMMK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE78830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ABJGLPCOMMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABJGLPCOMMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ABJGLPCOMMK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE78890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJGLPCOMMK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJGLPCOMMK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABJGLPCOMMK) == 0x28, "ABJGLPCOMMK size mismatch");
static_assert(offsetof(ABJGLPCOMMK, MIFFHKLMLOI) == 0x10, "ABJGLPCOMMK.MIFFHKLMLOI offset mismatch");
static_assert(offsetof(ABJGLPCOMMK, DHHIJOGAOFI) == 0x18, "ABJGLPCOMMK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ABJGLPCOMMK, JCNNLBKJNCD) == 0x20, "ABJGLPCOMMK.JCNNLBKJNCD offset mismatch");
static_assert(offsetof(ABJGLPCOMMK, DNAGOBDKKEJ) == 0x24, "ABJGLPCOMMK.DNAGOBDKKEJ offset mismatch");
UNITYSDK_DIAG_POP
