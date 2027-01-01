#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/df/DFNHMOGNJGJ.h"

#define OBOJKCGOBJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF6ECB0)
#define OBOJKCGOBJL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF6ED00)
#define OBOJKCGOBJL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF6F660)
#define OBOJKCGOBJL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF6EC70)
#define OBOJKCGOBJL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF6ECA0)
#define OBOJKCGOBJL_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF6EDC0)
#define OBOJKCGOBJL_HPBJLDOIJEA_OFFSET UNITYSDK_OFFSET(0x1FF6EDF0)
#define OBOJKCGOBJL_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x1FF6EE00)
#define OBOJKCGOBJL_FHGAPGHAPFH_OFFSET UNITYSDK_OFFSET(0x1FF6EE10)
#define OBOJKCGOBJL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF6EE20)
#define OBOJKCGOBJL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF6EF70)
#define OBOJKCGOBJL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF6F090)
#define OBOJKCGOBJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF6F100)
#define OBOJKCGOBJL_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF6F160)
#define OBOJKCGOBJL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF6F290)
#define OBOJKCGOBJL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF6F3F0)
#define OBOJKCGOBJL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF6F490)

namespace offsets {
struct OBOJKCGOBJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31330u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JFNHPLLNKOF = 0x18u;
    static constexpr ::std::size_t kField_HDAIPLJBGAB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x62580u;
    static constexpr ::std::uint32_t kStatic_LDKDJJGOJFH = 0x62588u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF6ECB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF6ED00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF6F660u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF6EC70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF6ECA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF6EDC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HPBJLDOIJEA = 0x1FF6EDF0u;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x1FF6EE00u;
    static constexpr ::std::uintptr_t kRva_FHGAPGHAPFH = 0x1FF6EE10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF6EE20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF6EF70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF6F090u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF6F100u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF6F160u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF6F290u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF6F3F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF6F490u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBOJKCGOBJL_TypeDefinitionIndex = 31330u;
#pragma pack(push, 1)
class OBOJKCGOBJL : public ::Il2CppObject {
public:
    using u_u_c = ::OBOJKCGOBJL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JFNHPLLNKOF; // 0x18
    ::DFNHMOGNJGJ HDAIPLJBGAB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBOJKCGOBJL_TypeDefinitionIndex, 0x62580u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LDKDJJGOJFH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBOJKCGOBJL_TypeDefinitionIndex, 0x62588u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF6ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OBOJKCGOBJL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF6ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OBOJKCGOBJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBOJKCGOBJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF6F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF6EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF6ECA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OBOJKCGOBJL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF6EDC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OBOJKCGOBJL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBOJKCGOBJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBOJKCGOBJL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OBOJKCGOBJL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HPBJLDOIJEA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HPBJLDOIJEA { static constexpr ::std::uintptr_t rva = 0x1FF6EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBJLDOIJEA"; using Fn = Fn_HPBJLDOIJEA; };
    ::Il2CppObject* HPBJLDOIJEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_HPBJLDOIJEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_HPBJLDOIJEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOIFPHAMFDF = ::DFNHMOGNJGJ (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x1FF6EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::DFNHMOGNJGJ IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_IOIFPHAMFDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DFNHMOGNJGJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGAPGHAPFH = ::System::Void (*)(void*, ::DFNHMOGNJGJ, const ::MethodInfo*);
    struct Hook_FHGAPGHAPFH { static constexpr ::std::uintptr_t rva = 0x1FF6EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGAPGHAPFH"; using Fn = Fn_FHGAPGHAPFH; };
    ::System::Void FHGAPGHAPFH(::DFNHMOGNJGJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_FHGAPGHAPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFNHMOGNJGJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_FHGAPGHAPFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF6EE20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OBOJKCGOBJL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF6EF70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OBOJKCGOBJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OBOJKCGOBJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OBOJKCGOBJL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF6F090u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF6F100u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF6F160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF6F290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OBOJKCGOBJL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF6F3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OBOJKCGOBJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBOJKCGOBJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OBOJKCGOBJL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF6F490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJKCGOBJL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJKCGOBJL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBOJKCGOBJL) == 0x28, "OBOJKCGOBJL size mismatch");
static_assert(offsetof(OBOJKCGOBJL, DHHIJOGAOFI) == 0x10, "OBOJKCGOBJL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OBOJKCGOBJL, JFNHPLLNKOF) == 0x18, "OBOJKCGOBJL.JFNHPLLNKOF offset mismatch");
static_assert(offsetof(OBOJKCGOBJL, HDAIPLJBGAB) == 0x20, "OBOJKCGOBJL.HDAIPLJBGAB offset mismatch");
UNITYSDK_DIAG_POP
