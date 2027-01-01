#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAEANONLFND_CTOR_OFFSET UNITYSDK_OFFSET(0x206E7940)
#define HAEANONLFND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206E7950)
#define HAEANONLFND_CCTOR_OFFSET UNITYSDK_OFFSET(0x206E8050)
#define HAEANONLFND_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206E78D0)
#define HAEANONLFND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206E7930)
#define HAEANONLFND_CLONE_OFFSET UNITYSDK_OFFSET(0x206E7980)
#define HAEANONLFND_GMCOLFLMGKK_OFFSET UNITYSDK_OFFSET(0x206E79F0)
#define HAEANONLFND_JPCONKBGPNL_OFFSET UNITYSDK_OFFSET(0x206E7A00)
#define HAEANONLFND_MJEPHHBCFJF_OFFSET UNITYSDK_OFFSET(0x206E7A10)
#define HAEANONLFND_KHGIIJKJCHC_OFFSET UNITYSDK_OFFSET(0x206E7A20)
#define HAEANONLFND_EQUALS_OFFSET UNITYSDK_OFFSET(0x206E7A30)
#define HAEANONLFND_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206E7B40)
#define HAEANONLFND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206E7C10)
#define HAEANONLFND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206E7C40)
#define HAEANONLFND_WRITETO_OFFSET UNITYSDK_OFFSET(0x206E7CA0)
#define HAEANONLFND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206E7D80)
#define HAEANONLFND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206E7E90)
#define HAEANONLFND_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206E7ED0)

namespace offsets {
struct HAEANONLFND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FIMINHPMAJJ = 0x18u;
    static constexpr ::std::size_t kField_MICDIDBPLPD = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x9F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206E7940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206E7950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206E8050u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206E78D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206E7930u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206E7980u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GMCOLFLMGKK = 0x206E79F0u;
    static constexpr ::std::uintptr_t kRva_JPCONKBGPNL = 0x206E7A00u;
    static constexpr ::std::uintptr_t kRva_MJEPHHBCFJF = 0x206E7A10u;
    static constexpr ::std::uintptr_t kRva_KHGIIJKJCHC = 0x206E7A20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206E7A30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206E7B40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206E7C10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206E7C40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206E7CA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206E7D80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206E7E90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206E7ED0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAEANONLFND_TypeDefinitionIndex = 29029u;
#pragma pack(push, 1)
class HAEANONLFND : public ::Il2CppObject {
public:
    using u_u_c = ::HAEANONLFND__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FIMINHPMAJJ; // 0x18
    ::System::UInt32 MICDIDBPLPD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HAEANONLFND_TypeDefinitionIndex, 0x9F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206E7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HAEANONLFND*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206E7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HAEANONLFND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAEANONLFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206E8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206E78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206E7930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HAEANONLFND* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206E7980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HAEANONLFND* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAEANONLFND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HAEANONLFND* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HAEANONLFND*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GMCOLFLMGKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GMCOLFLMGKK { static constexpr ::std::uintptr_t rva = 0x206E79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCOLFLMGKK"; using Fn = Fn_GMCOLFLMGKK; };
    ::System::UInt32 GMCOLFLMGKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_GMCOLFLMGKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_GMCOLFLMGKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPCONKBGPNL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPCONKBGPNL { static constexpr ::std::uintptr_t rva = 0x206E7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCONKBGPNL"; using Fn = Fn_JPCONKBGPNL; };
    ::System::Void JPCONKBGPNL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_JPCONKBGPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_JPCONKBGPNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJEPHHBCFJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJEPHHBCFJF { static constexpr ::std::uintptr_t rva = 0x206E7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEPHHBCFJF"; using Fn = Fn_MJEPHHBCFJF; };
    ::System::UInt32 MJEPHHBCFJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_MJEPHHBCFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_MJEPHHBCFJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIIJKJCHC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHGIIJKJCHC { static constexpr ::std::uintptr_t rva = 0x206E7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIIJKJCHC"; using Fn = Fn_KHGIIJKJCHC; };
    ::System::Void KHGIIJKJCHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_KHGIIJKJCHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_KHGIIJKJCHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206E7A30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HAEANONLFND*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206E7B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HAEANONLFND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAEANONLFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HAEANONLFND* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206E7C10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206E7C40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206E7CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206E7D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HAEANONLFND*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206E7E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HAEANONLFND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAEANONLFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HAEANONLFND* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206E7ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAEANONLFND_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAEANONLFND_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAEANONLFND) == 0x20, "HAEANONLFND size mismatch");
static_assert(offsetof(HAEANONLFND, DHHIJOGAOFI) == 0x10, "HAEANONLFND.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HAEANONLFND, FIMINHPMAJJ) == 0x18, "HAEANONLFND.FIMINHPMAJJ offset mismatch");
static_assert(offsetof(HAEANONLFND, MICDIDBPLPD) == 0x1C, "HAEANONLFND.MICDIDBPLPD offset mismatch");
UNITYSDK_DIAG_POP
