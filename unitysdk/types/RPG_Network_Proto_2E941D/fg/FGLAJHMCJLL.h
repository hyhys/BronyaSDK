#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGLAJHMCJLL_CTOR_OFFSET UNITYSDK_OFFSET(0x2053A9F0)
#define FGLAJHMCJLL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2053AA00)
#define FGLAJHMCJLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x2053B120)
#define FGLAJHMCJLL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2053A9B0)
#define FGLAJHMCJLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2053A9E0)
#define FGLAJHMCJLL_CLONE_OFFSET UNITYSDK_OFFSET(0x2053AA40)
#define FGLAJHMCJLL_PPLNBPDMLFF_OFFSET UNITYSDK_OFFSET(0x2053AA90)
#define FGLAJHMCJLL_MDKCCLPMCDA_OFFSET UNITYSDK_OFFSET(0x2053AAA0)
#define FGLAJHMCJLL_OFNNENLMAJE_OFFSET UNITYSDK_OFFSET(0x2053AAB0)
#define FGLAJHMCJLL_FFLJICKHLFE_OFFSET UNITYSDK_OFFSET(0x2053AAC0)
#define FGLAJHMCJLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x2053AAD0)
#define FGLAJHMCJLL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2053ABB0)
#define FGLAJHMCJLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2053AC80)
#define FGLAJHMCJLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2053ACC0)
#define FGLAJHMCJLL_WRITETO_OFFSET UNITYSDK_OFFSET(0x2053AD20)
#define FGLAJHMCJLL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2053AE00)
#define FGLAJHMCJLL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2053AF60)
#define FGLAJHMCJLL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2053AFA0)

namespace offsets {
struct FGLAJHMCJLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CLJHLNIBLAA = 0x18u;
    static constexpr ::std::size_t kField_AHLHCMHEEKG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x47600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2053A9F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2053AA00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2053B120u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2053A9B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2053A9E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2053AA40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PPLNBPDMLFF = 0x2053AA90u;
    static constexpr ::std::uintptr_t kRva_MDKCCLPMCDA = 0x2053AAA0u;
    static constexpr ::std::uintptr_t kRva_OFNNENLMAJE = 0x2053AAB0u;
    static constexpr ::std::uintptr_t kRva_FFLJICKHLFE = 0x2053AAC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2053AAD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2053ABB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2053AC80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2053ACC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2053AD20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2053AE00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2053AF60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2053AFA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGLAJHMCJLL_TypeDefinitionIndex = 27685u;
#pragma pack(push, 1)
class FGLAJHMCJLL : public ::Il2CppObject {
public:
    using u_u_c = ::FGLAJHMCJLL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CLJHLNIBLAA; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 AHLHCMHEEKG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FGLAJHMCJLL_TypeDefinitionIndex, 0x47600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2053A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FGLAJHMCJLL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2053AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FGLAJHMCJLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGLAJHMCJLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2053B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2053A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2053A9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FGLAJHMCJLL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2053AA40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FGLAJHMCJLL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGLAJHMCJLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FGLAJHMCJLL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FGLAJHMCJLL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PPLNBPDMLFF = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PPLNBPDMLFF { static constexpr ::std::uintptr_t rva = 0x2053AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPLNBPDMLFF"; using Fn = Fn_PPLNBPDMLFF; };
    ::System::Int64 PPLNBPDMLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_PPLNBPDMLFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_PPLNBPDMLFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDKCCLPMCDA = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MDKCCLPMCDA { static constexpr ::std::uintptr_t rva = 0x2053AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKCCLPMCDA"; using Fn = Fn_MDKCCLPMCDA; };
    ::System::Void MDKCCLPMCDA(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_MDKCCLPMCDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_MDKCCLPMCDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFNNENLMAJE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OFNNENLMAJE { static constexpr ::std::uintptr_t rva = 0x2053AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNNENLMAJE"; using Fn = Fn_OFNNENLMAJE; };
    ::System::UInt32 OFNNENLMAJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_OFNNENLMAJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_OFNNENLMAJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFLJICKHLFE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FFLJICKHLFE { static constexpr ::std::uintptr_t rva = 0x2053AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLJICKHLFE"; using Fn = Fn_FFLJICKHLFE; };
    ::System::Void FFLJICKHLFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_FFLJICKHLFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_FFLJICKHLFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2053AAD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FGLAJHMCJLL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2053ABB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FGLAJHMCJLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FGLAJHMCJLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FGLAJHMCJLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2053AC80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2053ACC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2053AD20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2053AE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FGLAJHMCJLL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2053AF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FGLAJHMCJLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGLAJHMCJLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FGLAJHMCJLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2053AFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLAJHMCJLL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLAJHMCJLL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGLAJHMCJLL) == 0x28, "FGLAJHMCJLL size mismatch");
static_assert(offsetof(FGLAJHMCJLL, DHHIJOGAOFI) == 0x10, "FGLAJHMCJLL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FGLAJHMCJLL, CLJHLNIBLAA) == 0x18, "FGLAJHMCJLL.CLJHLNIBLAA offset mismatch");
static_assert(offsetof(FGLAJHMCJLL, AHLHCMHEEKG) == 0x20, "FGLAJHMCJLL.AHLHCMHEEKG offset mismatch");
UNITYSDK_DIAG_POP
