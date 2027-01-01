#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKDHPOGEDOP_CTOR_OFFSET UNITYSDK_OFFSET(0x20C89BC0)
#define MKDHPOGEDOP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C89C50)
#define MKDHPOGEDOP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C8A4F0)
#define MKDHPOGEDOP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C89B80)
#define MKDHPOGEDOP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C89BB0)
#define MKDHPOGEDOP_CLONE_OFFSET UNITYSDK_OFFSET(0x20C89D40)
#define MKDHPOGEDOP_HOBCMCKONNG_OFFSET UNITYSDK_OFFSET(0x20C89D70)
#define MKDHPOGEDOP_NBEBPCIAEJJ_OFFSET UNITYSDK_OFFSET(0x20C89D80)
#define MKDHPOGEDOP_IKHJHOMMMHA_OFFSET UNITYSDK_OFFSET(0x20C89D90)
#define MKDHPOGEDOP_PICDILFILEE_OFFSET UNITYSDK_OFFSET(0x20C89DA0)
#define MKDHPOGEDOP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C89DB0)
#define MKDHPOGEDOP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C89DE0)
#define MKDHPOGEDOP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C89F00)
#define MKDHPOGEDOP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C8A0C0)
#define MKDHPOGEDOP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C8A120)
#define MKDHPOGEDOP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C8A250)
#define MKDHPOGEDOP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C8A370)
#define MKDHPOGEDOP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C8A3E0)

namespace offsets {
struct MKDHPOGEDOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27613u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGFAEHHGOPE = 0x10u;
    static constexpr ::std::size_t kField_GGPKFPOOOLI = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_FEPEGKOJNGA = 0x28u;
    static constexpr ::std::uint32_t kStatic_KLAKLNNKMNI = 0x3A4E0u;
    static constexpr ::std::uint32_t kStatic_FCFLMJKOLCB = 0x3A4E8u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3A4F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C89BC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C89C50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C8A4F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C89B80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C89BB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C89D40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HOBCMCKONNG = 0x20C89D70u;
    static constexpr ::std::uintptr_t kRva_NBEBPCIAEJJ = 0x20C89D80u;
    static constexpr ::std::uintptr_t kRva_IKHJHOMMMHA = 0x20C89D90u;
    static constexpr ::std::uintptr_t kRva_PICDILFILEE = 0x20C89DA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C89DB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C89DE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C89F00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C8A0C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C8A120u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C8A250u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C8A370u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C8A3E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKDHPOGEDOP_TypeDefinitionIndex = 27613u;
#pragma pack(push, 1)
class MKDHPOGEDOP : public ::Il2CppObject {
public:
    using u_u_c = ::MKDHPOGEDOP__u_u_c;
    ::Il2CppObject* CGFAEHHGOPE; // 0x10
    ::Il2CppObject* GGPKFPOOOLI; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 FEPEGKOJNGA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_KLAKLNNKMNI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKDHPOGEDOP_TypeDefinitionIndex, 0x3A4E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FCFLMJKOLCB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKDHPOGEDOP_TypeDefinitionIndex, 0x3A4E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKDHPOGEDOP_TypeDefinitionIndex, 0x3A4F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C89BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C89C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MKDHPOGEDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C8A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C89B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C89BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MKDHPOGEDOP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C89D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MKDHPOGEDOP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKDHPOGEDOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKDHPOGEDOP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MKDHPOGEDOP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HOBCMCKONNG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBCMCKONNG { static constexpr ::std::uintptr_t rva = 0x20C89D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBCMCKONNG"; using Fn = Fn_HOBCMCKONNG; };
    ::Il2CppObject* HOBCMCKONNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_HOBCMCKONNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_HOBCMCKONNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBEBPCIAEJJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NBEBPCIAEJJ { static constexpr ::std::uintptr_t rva = 0x20C89D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBEBPCIAEJJ"; using Fn = Fn_NBEBPCIAEJJ; };
    ::Il2CppObject* NBEBPCIAEJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_NBEBPCIAEJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_NBEBPCIAEJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHJHOMMMHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKHJHOMMMHA { static constexpr ::std::uintptr_t rva = 0x20C89D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJHOMMMHA"; using Fn = Fn_IKHJHOMMMHA; };
    ::System::UInt32 IKHJHOMMMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_IKHJHOMMMHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_IKHJHOMMMHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PICDILFILEE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PICDILFILEE { static constexpr ::std::uintptr_t rva = 0x20C89DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICDILFILEE"; using Fn = Fn_PICDILFILEE; };
    ::System::Void PICDILFILEE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_PICDILFILEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_PICDILFILEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C89DB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C89DE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MKDHPOGEDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MKDHPOGEDOP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C89F00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C8A0C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C8A120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C8A250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C8A370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MKDHPOGEDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MKDHPOGEDOP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C8A3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHPOGEDOP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHPOGEDOP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKDHPOGEDOP) == 0x30, "MKDHPOGEDOP size mismatch");
static_assert(offsetof(MKDHPOGEDOP, CGFAEHHGOPE) == 0x10, "MKDHPOGEDOP.CGFAEHHGOPE offset mismatch");
static_assert(offsetof(MKDHPOGEDOP, GGPKFPOOOLI) == 0x18, "MKDHPOGEDOP.GGPKFPOOOLI offset mismatch");
static_assert(offsetof(MKDHPOGEDOP, DHHIJOGAOFI) == 0x20, "MKDHPOGEDOP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MKDHPOGEDOP, FEPEGKOJNGA) == 0x28, "MKDHPOGEDOP.FEPEGKOJNGA offset mismatch");
UNITYSDK_DIAG_POP
