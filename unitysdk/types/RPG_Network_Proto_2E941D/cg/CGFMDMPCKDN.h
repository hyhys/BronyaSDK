#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGFMDMPCKDN_CTOR_OFFSET UNITYSDK_OFFSET(0x20243A80)
#define CGFMDMPCKDN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20243A90)
#define CGFMDMPCKDN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20244090)
#define CGFMDMPCKDN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20243A40)
#define CGFMDMPCKDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20243A70)
#define CGFMDMPCKDN_CLONE_OFFSET UNITYSDK_OFFSET(0x20243AC0)
#define CGFMDMPCKDN_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x20243B00)
#define CGFMDMPCKDN_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x20243B10)
#define CGFMDMPCKDN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20243B20)
#define CGFMDMPCKDN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20243BF0)
#define CGFMDMPCKDN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20243D60)
#define CGFMDMPCKDN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20243D90)
#define CGFMDMPCKDN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20243DF0)
#define CGFMDMPCKDN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20243E70)
#define CGFMDMPCKDN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20243F00)
#define CGFMDMPCKDN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20243F30)

namespace offsets {
struct CGFMDMPCKDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x58F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20243A80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20243A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20244090u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20243A40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20243A70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20243AC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x20243B00u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x20243B10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20243B20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20243BF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20243D60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20243D90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20243DF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20243E70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20243F00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20243F30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGFMDMPCKDN_TypeDefinitionIndex = 35944u;
#pragma pack(push, 1)
class CGFMDMPCKDN : public ::Il2CppObject {
public:
    using u_u_c = ::CGFMDMPCKDN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KJAENGKDFJD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CGFMDMPCKDN_TypeDefinitionIndex, 0x58F00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20243A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CGFMDMPCKDN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20243A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CGFMDMPCKDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGFMDMPCKDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20244090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20243A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20243A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CGFMDMPCKDN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20243AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CGFMDMPCKDN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGFMDMPCKDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CGFMDMPCKDN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CGFMDMPCKDN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x20243B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x20243B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20243B20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CGFMDMPCKDN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20243BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CGFMDMPCKDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CGFMDMPCKDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CGFMDMPCKDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20243D60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20243D90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20243DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20243E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CGFMDMPCKDN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20243F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CGFMDMPCKDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGFMDMPCKDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CGFMDMPCKDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20243F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFMDMPCKDN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFMDMPCKDN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGFMDMPCKDN) == 0x20, "CGFMDMPCKDN size mismatch");
static_assert(offsetof(CGFMDMPCKDN, DHHIJOGAOFI) == 0x10, "CGFMDMPCKDN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CGFMDMPCKDN, KJAENGKDFJD) == 0x18, "CGFMDMPCKDN.KJAENGKDFJD offset mismatch");
UNITYSDK_DIAG_POP
