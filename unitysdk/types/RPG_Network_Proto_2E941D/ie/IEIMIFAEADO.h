#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEIMIFAEADO_CTOR_OFFSET UNITYSDK_OFFSET(0x2082E9B0)
#define IEIMIFAEADO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2082E9C0)
#define IEIMIFAEADO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2082F030)
#define IEIMIFAEADO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2082E970)
#define IEIMIFAEADO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2082E9A0)
#define IEIMIFAEADO_CLONE_OFFSET UNITYSDK_OFFSET(0x2082EA00)
#define IEIMIFAEADO_MEFHDHFIJCC_OFFSET UNITYSDK_OFFSET(0x2082EA50)
#define IEIMIFAEADO_KEEBIABCFHH_OFFSET UNITYSDK_OFFSET(0x2082EA60)
#define IEIMIFAEADO_FOIHDAHHBKJ_OFFSET UNITYSDK_OFFSET(0x2082EA70)
#define IEIMIFAEADO_CNKPDNMEFKD_OFFSET UNITYSDK_OFFSET(0x2082EA80)
#define IEIMIFAEADO_EQUALS_OFFSET UNITYSDK_OFFSET(0x2082EA90)
#define IEIMIFAEADO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2082EB80)
#define IEIMIFAEADO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2082EC70)
#define IEIMIFAEADO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2082ECA0)
#define IEIMIFAEADO_WRITETO_OFFSET UNITYSDK_OFFSET(0x2082ED00)
#define IEIMIFAEADO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2082EE40)
#define IEIMIFAEADO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2082EE70)
#define IEIMIFAEADO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2082EEB0)

namespace offsets {
struct IEIMIFAEADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BDPHPGFFFDM = 0x18u;
    static constexpr ::std::size_t kField_BBGFOHDLFAL = 0x19u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2E570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2082E9B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2082E9C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2082F030u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2082E970u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2082E9A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2082EA00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MEFHDHFIJCC = 0x2082EA50u;
    static constexpr ::std::uintptr_t kRva_KEEBIABCFHH = 0x2082EA60u;
    static constexpr ::std::uintptr_t kRva_FOIHDAHHBKJ = 0x2082EA70u;
    static constexpr ::std::uintptr_t kRva_CNKPDNMEFKD = 0x2082EA80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2082EA90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2082EB80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2082EC70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2082ECA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2082ED00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2082EE40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2082EE70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2082EEB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEIMIFAEADO_TypeDefinitionIndex = 30349u;
#pragma pack(push, 1)
class IEIMIFAEADO : public ::Il2CppObject {
public:
    using u_u_c = ::IEIMIFAEADO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean BDPHPGFFFDM; // 0x18
    ::System::Boolean BBGFOHDLFAL; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IEIMIFAEADO_TypeDefinitionIndex, 0x2E570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2082E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IEIMIFAEADO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2082E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IEIMIFAEADO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEIMIFAEADO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2082F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2082E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2082E9A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IEIMIFAEADO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2082EA00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IEIMIFAEADO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEIMIFAEADO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IEIMIFAEADO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IEIMIFAEADO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MEFHDHFIJCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEFHDHFIJCC { static constexpr ::std::uintptr_t rva = 0x2082EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFHDHFIJCC"; using Fn = Fn_MEFHDHFIJCC; };
    ::System::Boolean MEFHDHFIJCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_MEFHDHFIJCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_MEFHDHFIJCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEEBIABCFHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KEEBIABCFHH { static constexpr ::std::uintptr_t rva = 0x2082EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEEBIABCFHH"; using Fn = Fn_KEEBIABCFHH; };
    ::System::Void KEEBIABCFHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_KEEBIABCFHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_KEEBIABCFHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOIHDAHHBKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOIHDAHHBKJ { static constexpr ::std::uintptr_t rva = 0x2082EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIHDAHHBKJ"; using Fn = Fn_FOIHDAHHBKJ; };
    ::System::Boolean FOIHDAHHBKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_FOIHDAHHBKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_FOIHDAHHBKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNKPDNMEFKD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNKPDNMEFKD { static constexpr ::std::uintptr_t rva = 0x2082EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKPDNMEFKD"; using Fn = Fn_CNKPDNMEFKD; };
    ::System::Void CNKPDNMEFKD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_CNKPDNMEFKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_CNKPDNMEFKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2082EA90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IEIMIFAEADO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2082EB80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IEIMIFAEADO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IEIMIFAEADO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IEIMIFAEADO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2082EC70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2082ECA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2082ED00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2082EE40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IEIMIFAEADO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2082EE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IEIMIFAEADO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEIMIFAEADO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IEIMIFAEADO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2082EEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIMIFAEADO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIMIFAEADO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEIMIFAEADO) == 0x20, "IEIMIFAEADO size mismatch");
static_assert(offsetof(IEIMIFAEADO, DHHIJOGAOFI) == 0x10, "IEIMIFAEADO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IEIMIFAEADO, BDPHPGFFFDM) == 0x18, "IEIMIFAEADO.BDPHPGFFFDM offset mismatch");
static_assert(offsetof(IEIMIFAEADO, BBGFOHDLFAL) == 0x19, "IEIMIFAEADO.BBGFOHDLFAL offset mismatch");
UNITYSDK_DIAG_POP
