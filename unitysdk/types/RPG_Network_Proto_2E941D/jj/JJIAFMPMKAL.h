#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJIAFMPMKAL_CTOR_OFFSET UNITYSDK_OFFSET(0x20964A30)
#define JJIAFMPMKAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20964A40)
#define JJIAFMPMKAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20965260)
#define JJIAFMPMKAL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209649F0)
#define JJIAFMPMKAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20964A20)
#define JJIAFMPMKAL_CLONE_OFFSET UNITYSDK_OFFSET(0x20964A80)
#define JJIAFMPMKAL_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x20964AE0)
#define JJIAFMPMKAL_FHGAPGHAPFH_OFFSET UNITYSDK_OFFSET(0x20964AF0)
#define JJIAFMPMKAL_ILKKOBLFNGC_OFFSET UNITYSDK_OFFSET(0x20964B40)
#define JJIAFMPMKAL_GGMIKOMOCHH_OFFSET UNITYSDK_OFFSET(0x20964B50)
#define JJIAFMPMKAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20964B60)
#define JJIAFMPMKAL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20964C60)
#define JJIAFMPMKAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20964D60)
#define JJIAFMPMKAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20964E30)
#define JJIAFMPMKAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20964E90)
#define JJIAFMPMKAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20964F80)
#define JJIAFMPMKAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20965060)
#define JJIAFMPMKAL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209650B0)

namespace offsets {
struct JJIAFMPMKAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26588u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDAIPLJBGAB = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_GDBAPEGGMIK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20964A30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20964A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20965260u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209649F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20964A20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20964A80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x20964AE0u;
    static constexpr ::std::uintptr_t kRva_FHGAPGHAPFH = 0x20964AF0u;
    static constexpr ::std::uintptr_t kRva_ILKKOBLFNGC = 0x20964B40u;
    static constexpr ::std::uintptr_t kRva_GGMIKOMOCHH = 0x20964B50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20964B60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20964C60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20964D60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20964E30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20964E90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20964F80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20965060u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209650B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJIAFMPMKAL_TypeDefinitionIndex = 26588u;
#pragma pack(push, 1)
class JJIAFMPMKAL : public ::Il2CppObject {
public:
    using u_u_c = ::JJIAFMPMKAL__u_u_c;
    ::System::String* HDAIPLJBGAB; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 GDBAPEGGMIK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JJIAFMPMKAL_TypeDefinitionIndex, 0x2A030u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20964A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JJIAFMPMKAL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20964A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JJIAFMPMKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJIAFMPMKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20965260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209649F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20964A20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JJIAFMPMKAL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20964A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JJIAFMPMKAL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJIAFMPMKAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JJIAFMPMKAL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JJIAFMPMKAL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IOIFPHAMFDF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x20964AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::System::String* IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_IOIFPHAMFDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGAPGHAPFH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FHGAPGHAPFH { static constexpr ::std::uintptr_t rva = 0x20964AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGAPGHAPFH"; using Fn = Fn_FHGAPGHAPFH; };
    ::System::Void FHGAPGHAPFH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_FHGAPGHAPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_FHGAPGHAPFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILKKOBLFNGC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILKKOBLFNGC { static constexpr ::std::uintptr_t rva = 0x20964B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKKOBLFNGC"; using Fn = Fn_ILKKOBLFNGC; };
    ::System::UInt32 ILKKOBLFNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_ILKKOBLFNGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_ILKKOBLFNGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGMIKOMOCHH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GGMIKOMOCHH { static constexpr ::std::uintptr_t rva = 0x20964B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMIKOMOCHH"; using Fn = Fn_GGMIKOMOCHH; };
    ::System::Void GGMIKOMOCHH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_GGMIKOMOCHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_GGMIKOMOCHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20964B60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JJIAFMPMKAL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20964C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JJIAFMPMKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJIAFMPMKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JJIAFMPMKAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20964D60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20964E30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20964E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20964F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JJIAFMPMKAL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20965060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JJIAFMPMKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJIAFMPMKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JJIAFMPMKAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209650B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIAFMPMKAL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIAFMPMKAL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJIAFMPMKAL) == 0x28, "JJIAFMPMKAL size mismatch");
static_assert(offsetof(JJIAFMPMKAL, HDAIPLJBGAB) == 0x10, "JJIAFMPMKAL.HDAIPLJBGAB offset mismatch");
static_assert(offsetof(JJIAFMPMKAL, DHHIJOGAOFI) == 0x18, "JJIAFMPMKAL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JJIAFMPMKAL, GDBAPEGGMIK) == 0x20, "JJIAFMPMKAL.GDBAPEGGMIK offset mismatch");
UNITYSDK_DIAG_POP
