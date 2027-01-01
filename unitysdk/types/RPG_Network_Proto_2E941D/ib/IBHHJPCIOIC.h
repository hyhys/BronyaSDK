#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBHHJPCIOIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20805810)
#define IBHHJPCIOIC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208058A0)
#define IBHHJPCIOIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x208064A0)
#define IBHHJPCIOIC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208057A0)
#define IBHHJPCIOIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20805800)
#define IBHHJPCIOIC_CLONE_OFFSET UNITYSDK_OFFSET(0x208059C0)
#define IBHHJPCIOIC_ODMHBAJPBPJ_OFFSET UNITYSDK_OFFSET(0x20805A10)
#define IBHHJPCIOIC_NCAAIAJCAIL_OFFSET UNITYSDK_OFFSET(0x20805A20)
#define IBHHJPCIOIC_IDACBMPCGBO_OFFSET UNITYSDK_OFFSET(0x20805A30)
#define IBHHJPCIOIC_DKFELJFBAEN_OFFSET UNITYSDK_OFFSET(0x20805A40)
#define IBHHJPCIOIC_AEKEMFDINHK_OFFSET UNITYSDK_OFFSET(0x20805A50)
#define IBHHJPCIOIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20805AA0)
#define IBHHJPCIOIC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20805B00)
#define IBHHJPCIOIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20805C70)
#define IBHHJPCIOIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20805DF0)
#define IBHHJPCIOIC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20805E50)
#define IBHHJPCIOIC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20806020)
#define IBHHJPCIOIC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20806170)
#define IBHHJPCIOIC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20806200)

namespace offsets {
struct IBHHJPCIOIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26570u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNJDPNJPPE = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KIFOLHKAMAK = 0x20u;
    static constexpr ::std::size_t kField_OFDBAOAIMGA = 0x28u;
    static constexpr ::std::uint32_t kStatic_MAKJBDPPBNN = 0x2A910u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A918u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20805810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208058A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208064A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208057A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20805800u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208059C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ODMHBAJPBPJ = 0x20805A10u;
    static constexpr ::std::uintptr_t kRva_NCAAIAJCAIL = 0x20805A20u;
    static constexpr ::std::uintptr_t kRva_IDACBMPCGBO = 0x20805A30u;
    static constexpr ::std::uintptr_t kRva_DKFELJFBAEN = 0x20805A40u;
    static constexpr ::std::uintptr_t kRva_AEKEMFDINHK = 0x20805A50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20805AA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20805B00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20805C70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20805DF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20805E50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20806020u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20806170u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20806200u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBHHJPCIOIC_TypeDefinitionIndex = 26570u;
#pragma pack(push, 1)
class IBHHJPCIOIC : public ::Il2CppObject {
public:
    using u_u_c = ::IBHHJPCIOIC__u_u_c;
    ::Google::Protobuf::ByteString* FGNJDPNJPPE; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* KIFOLHKAMAK; // 0x20
    ::System::Boolean OFDBAOAIMGA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MAKJBDPPBNN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBHHJPCIOIC_TypeDefinitionIndex, 0x2A910u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBHHJPCIOIC_TypeDefinitionIndex, 0x2A918u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20805810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IBHHJPCIOIC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208058A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IBHHJPCIOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBHHJPCIOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208064A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208057A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20805800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IBHHJPCIOIC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208059C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IBHHJPCIOIC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBHHJPCIOIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IBHHJPCIOIC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IBHHJPCIOIC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ODMHBAJPBPJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODMHBAJPBPJ { static constexpr ::std::uintptr_t rva = 0x20805A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMHBAJPBPJ"; using Fn = Fn_ODMHBAJPBPJ; };
    ::System::Boolean ODMHBAJPBPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_ODMHBAJPBPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_ODMHBAJPBPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCAAIAJCAIL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NCAAIAJCAIL { static constexpr ::std::uintptr_t rva = 0x20805A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCAAIAJCAIL"; using Fn = Fn_NCAAIAJCAIL; };
    ::System::Void NCAAIAJCAIL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_NCAAIAJCAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_NCAAIAJCAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDACBMPCGBO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IDACBMPCGBO { static constexpr ::std::uintptr_t rva = 0x20805A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDACBMPCGBO"; using Fn = Fn_IDACBMPCGBO; };
    ::Il2CppObject* IDACBMPCGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_IDACBMPCGBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_IDACBMPCGBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKFELJFBAEN = ::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_DKFELJFBAEN { static constexpr ::std::uintptr_t rva = 0x20805A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFELJFBAEN"; using Fn = Fn_DKFELJFBAEN; };
    ::Google::Protobuf::ByteString* DKFELJFBAEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_DKFELJFBAEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_DKFELJFBAEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEKEMFDINHK = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_AEKEMFDINHK { static constexpr ::std::uintptr_t rva = 0x20805A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKEMFDINHK"; using Fn = Fn_AEKEMFDINHK; };
    ::System::Void AEKEMFDINHK(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_AEKEMFDINHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_AEKEMFDINHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20805AA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IBHHJPCIOIC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20805B00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IBHHJPCIOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IBHHJPCIOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IBHHJPCIOIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20805C70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20805DF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20805E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20806020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IBHHJPCIOIC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20806170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IBHHJPCIOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBHHJPCIOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IBHHJPCIOIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20806200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHHJPCIOIC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHHJPCIOIC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBHHJPCIOIC) == 0x30, "IBHHJPCIOIC size mismatch");
static_assert(offsetof(IBHHJPCIOIC, FGNJDPNJPPE) == 0x10, "IBHHJPCIOIC.FGNJDPNJPPE offset mismatch");
static_assert(offsetof(IBHHJPCIOIC, DHHIJOGAOFI) == 0x18, "IBHHJPCIOIC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IBHHJPCIOIC, KIFOLHKAMAK) == 0x20, "IBHHJPCIOIC.KIFOLHKAMAK offset mismatch");
static_assert(offsetof(IBHHJPCIOIC, OFDBAOAIMGA) == 0x28, "IBHHJPCIOIC.OFDBAOAIMGA offset mismatch");
UNITYSDK_DIAG_POP
