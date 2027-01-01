#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGMPACONNFP_CTOR_OFFSET UNITYSDK_OFFSET(0x2044C140)
#define EGMPACONNFP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2044C150)
#define EGMPACONNFP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2044C930)
#define EGMPACONNFP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2044C100)
#define EGMPACONNFP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2044C130)
#define EGMPACONNFP_CLONE_OFFSET UNITYSDK_OFFSET(0x2044C190)
#define EGMPACONNFP_OGAJPLFAHHO_OFFSET UNITYSDK_OFFSET(0x2044C1E0)
#define EGMPACONNFP_LDCIIPGOKAN_OFFSET UNITYSDK_OFFSET(0x2044C1F0)
#define EGMPACONNFP_ABABAIDAEOK_OFFSET UNITYSDK_OFFSET(0x2044C200)
#define EGMPACONNFP_JFHIGHMLFMG_OFFSET UNITYSDK_OFFSET(0x2044C210)
#define EGMPACONNFP_ACOJNBBKMOE_OFFSET UNITYSDK_OFFSET(0x2044C220)
#define EGMPACONNFP_EODGHOPFDCJ_OFFSET UNITYSDK_OFFSET(0x2044C230)
#define EGMPACONNFP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2044C240)
#define EGMPACONNFP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2044C320)
#define EGMPACONNFP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2044C3F0)
#define EGMPACONNFP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2044C420)
#define EGMPACONNFP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2044C480)
#define EGMPACONNFP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2044C5B0)
#define EGMPACONNFP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2044C740)
#define EGMPACONNFP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2044C790)

namespace offsets {
struct EGMPACONNFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34809u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FMPAACGCABH = 0x18u;
    static constexpr ::std::size_t kField_NPFBAFODCBI = 0x1Cu;
    static constexpr ::std::size_t kField_KEKBGJDHFPJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20CE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2044C140u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2044C150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2044C930u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2044C100u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2044C130u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2044C190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OGAJPLFAHHO = 0x2044C1E0u;
    static constexpr ::std::uintptr_t kRva_LDCIIPGOKAN = 0x2044C1F0u;
    static constexpr ::std::uintptr_t kRva_ABABAIDAEOK = 0x2044C200u;
    static constexpr ::std::uintptr_t kRva_JFHIGHMLFMG = 0x2044C210u;
    static constexpr ::std::uintptr_t kRva_ACOJNBBKMOE = 0x2044C220u;
    static constexpr ::std::uintptr_t kRva_EODGHOPFDCJ = 0x2044C230u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2044C240u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2044C320u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2044C3F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2044C420u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2044C480u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2044C5B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2044C740u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2044C790u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGMPACONNFP_TypeDefinitionIndex = 34809u;
#pragma pack(push, 1)
class EGMPACONNFP : public ::Il2CppObject {
public:
    using u_u_c = ::EGMPACONNFP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FMPAACGCABH; // 0x18
    ::System::UInt32 NPFBAFODCBI; // 0x1C
    ::System::UInt32 KEKBGJDHFPJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EGMPACONNFP_TypeDefinitionIndex, 0x20CE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2044C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EGMPACONNFP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2044C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EGMPACONNFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGMPACONNFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2044C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2044C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2044C130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EGMPACONNFP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2044C190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EGMPACONNFP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGMPACONNFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EGMPACONNFP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EGMPACONNFP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OGAJPLFAHHO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGAJPLFAHHO { static constexpr ::std::uintptr_t rva = 0x2044C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGAJPLFAHHO"; using Fn = Fn_OGAJPLFAHHO; };
    ::System::UInt32 OGAJPLFAHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_OGAJPLFAHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_OGAJPLFAHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDCIIPGOKAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LDCIIPGOKAN { static constexpr ::std::uintptr_t rva = 0x2044C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCIIPGOKAN"; using Fn = Fn_LDCIIPGOKAN; };
    ::System::Void LDCIIPGOKAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_LDCIIPGOKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_LDCIIPGOKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABABAIDAEOK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABABAIDAEOK { static constexpr ::std::uintptr_t rva = 0x2044C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABABAIDAEOK"; using Fn = Fn_ABABAIDAEOK; };
    ::System::UInt32 ABABAIDAEOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_ABABAIDAEOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_ABABAIDAEOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFHIGHMLFMG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFHIGHMLFMG { static constexpr ::std::uintptr_t rva = 0x2044C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHIGHMLFMG"; using Fn = Fn_JFHIGHMLFMG; };
    ::System::Void JFHIGHMLFMG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_JFHIGHMLFMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_JFHIGHMLFMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACOJNBBKMOE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACOJNBBKMOE { static constexpr ::std::uintptr_t rva = 0x2044C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOJNBBKMOE"; using Fn = Fn_ACOJNBBKMOE; };
    ::System::UInt32 ACOJNBBKMOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_ACOJNBBKMOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_ACOJNBBKMOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EODGHOPFDCJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EODGHOPFDCJ { static constexpr ::std::uintptr_t rva = 0x2044C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODGHOPFDCJ"; using Fn = Fn_EODGHOPFDCJ; };
    ::System::Void EODGHOPFDCJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_EODGHOPFDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_EODGHOPFDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2044C240u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EGMPACONNFP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2044C320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EGMPACONNFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EGMPACONNFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EGMPACONNFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2044C3F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2044C420u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2044C480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2044C5B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EGMPACONNFP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2044C740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EGMPACONNFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGMPACONNFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EGMPACONNFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2044C790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMPACONNFP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMPACONNFP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGMPACONNFP) == 0x28, "EGMPACONNFP size mismatch");
static_assert(offsetof(EGMPACONNFP, DHHIJOGAOFI) == 0x10, "EGMPACONNFP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EGMPACONNFP, FMPAACGCABH) == 0x18, "EGMPACONNFP.FMPAACGCABH offset mismatch");
static_assert(offsetof(EGMPACONNFP, NPFBAFODCBI) == 0x1C, "EGMPACONNFP.NPFBAFODCBI offset mismatch");
static_assert(offsetof(EGMPACONNFP, KEKBGJDHFPJ) == 0x20, "EGMPACONNFP.KEKBGJDHFPJ offset mismatch");
UNITYSDK_DIAG_POP
