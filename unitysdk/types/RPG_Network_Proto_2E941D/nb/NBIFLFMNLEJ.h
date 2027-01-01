#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBIFLFMNLEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20CF65D0)
#define NBIFLFMNLEJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CF65E0)
#define NBIFLFMNLEJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CF6C70)
#define NBIFLFMNLEJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CF6590)
#define NBIFLFMNLEJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CF65C0)
#define NBIFLFMNLEJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20CF6620)
#define NBIFLFMNLEJ_HGACDJJMLCK_OFFSET UNITYSDK_OFFSET(0x20CF6670)
#define NBIFLFMNLEJ_IFEBJOLPONJ_OFFSET UNITYSDK_OFFSET(0x20CF6680)
#define NBIFLFMNLEJ_IEIAADAJHOL_OFFSET UNITYSDK_OFFSET(0x20CF6690)
#define NBIFLFMNLEJ_GNJHDBGBCBL_OFFSET UNITYSDK_OFFSET(0x20CF66A0)
#define NBIFLFMNLEJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CF66B0)
#define NBIFLFMNLEJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CF6790)
#define NBIFLFMNLEJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CF6870)
#define NBIFLFMNLEJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CF68A0)
#define NBIFLFMNLEJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CF6900)
#define NBIFLFMNLEJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CF6A10)
#define NBIFLFMNLEJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CF6AB0)
#define NBIFLFMNLEJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CF6AF0)

namespace offsets {
struct NBIFLFMNLEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GEIKIKJPHAE = 0x18u;
    static constexpr ::std::size_t kField_GGKMDMICMCP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x457A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CF65D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CF65E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CF6C70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CF6590u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CF65C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CF6620u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HGACDJJMLCK = 0x20CF6670u;
    static constexpr ::std::uintptr_t kRva_IFEBJOLPONJ = 0x20CF6680u;
    static constexpr ::std::uintptr_t kRva_IEIAADAJHOL = 0x20CF6690u;
    static constexpr ::std::uintptr_t kRva_GNJHDBGBCBL = 0x20CF66A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CF66B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CF6790u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CF6870u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CF68A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CF6900u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CF6A10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CF6AB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CF6AF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBIFLFMNLEJ_TypeDefinitionIndex = 33579u;
#pragma pack(push, 1)
class NBIFLFMNLEJ : public ::Il2CppObject {
public:
    using u_u_c = ::NBIFLFMNLEJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean GEIKIKJPHAE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GGKMDMICMCP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NBIFLFMNLEJ_TypeDefinitionIndex, 0x457A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CF65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NBIFLFMNLEJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CF65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NBIFLFMNLEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIFLFMNLEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CF6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CF6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CF65C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NBIFLFMNLEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CF6620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NBIFLFMNLEJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBIFLFMNLEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NBIFLFMNLEJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NBIFLFMNLEJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HGACDJJMLCK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGACDJJMLCK { static constexpr ::std::uintptr_t rva = 0x20CF6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGACDJJMLCK"; using Fn = Fn_HGACDJJMLCK; };
    ::System::UInt32 HGACDJJMLCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_HGACDJJMLCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_HGACDJJMLCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFEBJOLPONJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFEBJOLPONJ { static constexpr ::std::uintptr_t rva = 0x20CF6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFEBJOLPONJ"; using Fn = Fn_IFEBJOLPONJ; };
    ::System::Void IFEBJOLPONJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_IFEBJOLPONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_IFEBJOLPONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEIAADAJHOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEIAADAJHOL { static constexpr ::std::uintptr_t rva = 0x20CF6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEIAADAJHOL"; using Fn = Fn_IEIAADAJHOL; };
    ::System::Boolean IEIAADAJHOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_IEIAADAJHOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_IEIAADAJHOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNJHDBGBCBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GNJHDBGBCBL { static constexpr ::std::uintptr_t rva = 0x20CF66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJHDBGBCBL"; using Fn = Fn_GNJHDBGBCBL; };
    ::System::Void GNJHDBGBCBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_GNJHDBGBCBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_GNJHDBGBCBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CF66B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NBIFLFMNLEJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CF6790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NBIFLFMNLEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBIFLFMNLEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NBIFLFMNLEJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CF6870u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CF68A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CF6900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CF6A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NBIFLFMNLEJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CF6AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NBIFLFMNLEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIFLFMNLEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NBIFLFMNLEJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CF6AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIFLFMNLEJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIFLFMNLEJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBIFLFMNLEJ) == 0x20, "NBIFLFMNLEJ size mismatch");
static_assert(offsetof(NBIFLFMNLEJ, DHHIJOGAOFI) == 0x10, "NBIFLFMNLEJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NBIFLFMNLEJ, GEIKIKJPHAE) == 0x18, "NBIFLFMNLEJ.GEIKIKJPHAE offset mismatch");
static_assert(offsetof(NBIFLFMNLEJ, GGKMDMICMCP) == 0x1C, "NBIFLFMNLEJ.GGKMDMICMCP offset mismatch");
UNITYSDK_DIAG_POP
