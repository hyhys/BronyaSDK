#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKEKCKDIHLA_CTOR_OFFSET UNITYSDK_OFFSET(0x205514C0)
#define AKEKCKDIHLA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205514D0)
#define AKEKCKDIHLA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20551EA0)
#define AKEKCKDIHLA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20551480)
#define AKEKCKDIHLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205514B0)
#define AKEKCKDIHLA_CLONE_OFFSET UNITYSDK_OFFSET(0x20551520)
#define AKEKCKDIHLA_IBMKFPKPJED_OFFSET UNITYSDK_OFFSET(0x20551580)
#define AKEKCKDIHLA_CGMBGIJNGEJ_OFFSET UNITYSDK_OFFSET(0x20551590)
#define AKEKCKDIHLA_IPAFDKKPOCI_OFFSET UNITYSDK_OFFSET(0x205515E0)
#define AKEKCKDIHLA_BKFHLIMGGGG_OFFSET UNITYSDK_OFFSET(0x205515F0)
#define AKEKCKDIHLA_FNCNDMMHMKL_OFFSET UNITYSDK_OFFSET(0x20551600)
#define AKEKCKDIHLA_NINHJMFNLAE_OFFSET UNITYSDK_OFFSET(0x20551610)
#define AKEKCKDIHLA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20551620)
#define AKEKCKDIHLA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20551730)
#define AKEKCKDIHLA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20551840)
#define AKEKCKDIHLA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20551900)
#define AKEKCKDIHLA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20551960)
#define AKEKCKDIHLA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20551AD0)
#define AKEKCKDIHLA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20551C70)
#define AKEKCKDIHLA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20551CD0)

namespace offsets {
struct AKEKCKDIHLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFMAAIAOIDK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JOOFCJHEAAK = 0x20u;
    static constexpr ::std::size_t kField_COHCGONAHKG = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1FF90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205514C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205514D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20551EA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20551480u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205514B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20551520u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IBMKFPKPJED = 0x20551580u;
    static constexpr ::std::uintptr_t kRva_CGMBGIJNGEJ = 0x20551590u;
    static constexpr ::std::uintptr_t kRva_IPAFDKKPOCI = 0x205515E0u;
    static constexpr ::std::uintptr_t kRva_BKFHLIMGGGG = 0x205515F0u;
    static constexpr ::std::uintptr_t kRva_FNCNDMMHMKL = 0x20551600u;
    static constexpr ::std::uintptr_t kRva_NINHJMFNLAE = 0x20551610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20551620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20551730u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20551840u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20551900u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20551960u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20551AD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20551C70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20551CD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKEKCKDIHLA_TypeDefinitionIndex = 35782u;
#pragma pack(push, 1)
class AKEKCKDIHLA : public ::Il2CppObject {
public:
    using u_u_c = ::AKEKCKDIHLA__u_u_c;
    ::System::String* FFMAAIAOIDK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Int32 JOOFCJHEAAK; // 0x20
    ::System::Int32 COHCGONAHKG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AKEKCKDIHLA_TypeDefinitionIndex, 0x1FF90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205514C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AKEKCKDIHLA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AKEKCKDIHLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKEKCKDIHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20551EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20551480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205514B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AKEKCKDIHLA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20551520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AKEKCKDIHLA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKEKCKDIHLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AKEKCKDIHLA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AKEKCKDIHLA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IBMKFPKPJED = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IBMKFPKPJED { static constexpr ::std::uintptr_t rva = 0x20551580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBMKFPKPJED"; using Fn = Fn_IBMKFPKPJED; };
    ::System::String* IBMKFPKPJED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_IBMKFPKPJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_IBMKFPKPJED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGMBGIJNGEJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CGMBGIJNGEJ { static constexpr ::std::uintptr_t rva = 0x20551590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMBGIJNGEJ"; using Fn = Fn_CGMBGIJNGEJ; };
    ::System::Void CGMBGIJNGEJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_CGMBGIJNGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_CGMBGIJNGEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPAFDKKPOCI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IPAFDKKPOCI { static constexpr ::std::uintptr_t rva = 0x205515E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPAFDKKPOCI"; using Fn = Fn_IPAFDKKPOCI; };
    ::System::Int32 IPAFDKKPOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_IPAFDKKPOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_IPAFDKKPOCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKFHLIMGGGG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BKFHLIMGGGG { static constexpr ::std::uintptr_t rva = 0x205515F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKFHLIMGGGG"; using Fn = Fn_BKFHLIMGGGG; };
    ::System::Void BKFHLIMGGGG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_BKFHLIMGGGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_BKFHLIMGGGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNCNDMMHMKL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FNCNDMMHMKL { static constexpr ::std::uintptr_t rva = 0x20551600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNDMMHMKL"; using Fn = Fn_FNCNDMMHMKL; };
    ::System::Int32 FNCNDMMHMKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_FNCNDMMHMKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_FNCNDMMHMKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NINHJMFNLAE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NINHJMFNLAE { static constexpr ::std::uintptr_t rva = 0x20551610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINHJMFNLAE"; using Fn = Fn_NINHJMFNLAE; };
    ::System::Void NINHJMFNLAE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_NINHJMFNLAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_NINHJMFNLAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20551620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AKEKCKDIHLA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20551730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AKEKCKDIHLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKEKCKDIHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AKEKCKDIHLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20551840u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20551900u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20551960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20551AD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AKEKCKDIHLA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20551C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AKEKCKDIHLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKEKCKDIHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AKEKCKDIHLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20551CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEKCKDIHLA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEKCKDIHLA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKEKCKDIHLA) == 0x28, "AKEKCKDIHLA size mismatch");
static_assert(offsetof(AKEKCKDIHLA, FFMAAIAOIDK) == 0x10, "AKEKCKDIHLA.FFMAAIAOIDK offset mismatch");
static_assert(offsetof(AKEKCKDIHLA, DHHIJOGAOFI) == 0x18, "AKEKCKDIHLA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AKEKCKDIHLA, JOOFCJHEAAK) == 0x20, "AKEKCKDIHLA.JOOFCJHEAAK offset mismatch");
static_assert(offsetof(AKEKCKDIHLA, COHCGONAHKG) == 0x24, "AKEKCKDIHLA.COHCGONAHKG offset mismatch");
UNITYSDK_DIAG_POP
