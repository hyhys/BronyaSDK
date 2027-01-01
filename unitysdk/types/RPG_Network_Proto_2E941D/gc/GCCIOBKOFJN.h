#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCCIOBKOFJN_CTOR_OFFSET UNITYSDK_OFFSET(0x205F9A40)
#define GCCIOBKOFJN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205F9A80)
#define GCCIOBKOFJN_CCTOR_OFFSET UNITYSDK_OFFSET(0x205FA330)
#define GCCIOBKOFJN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205F9A00)
#define GCCIOBKOFJN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205F9A30)
#define GCCIOBKOFJN_CLONE_OFFSET UNITYSDK_OFFSET(0x205F9B10)
#define GCCIOBKOFJN_OGMHHLBHKOF_OFFSET UNITYSDK_OFFSET(0x205F9B40)
#define GCCIOBKOFJN_GOLPFFCDICE_OFFSET UNITYSDK_OFFSET(0x205F9B50)
#define GCCIOBKOFJN_LFNDALDMEBL_OFFSET UNITYSDK_OFFSET(0x205F9B60)
#define GCCIOBKOFJN_EQUALS_OFFSET UNITYSDK_OFFSET(0x205F9B70)
#define GCCIOBKOFJN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205F9CC0)
#define GCCIOBKOFJN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205F9DF0)
#define GCCIOBKOFJN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205F9E60)
#define GCCIOBKOFJN_WRITETO_OFFSET UNITYSDK_OFFSET(0x205F9EC0)
#define GCCIOBKOFJN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205F9FC0)
#define GCCIOBKOFJN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205FA0D0)
#define GCCIOBKOFJN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205FA170)

namespace offsets {
struct GCCIOBKOFJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34515u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPFGEMHEFAG = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JCGMPJONLCA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x62DB0u;
    static constexpr ::std::uint32_t kStatic_IGHMMIOFJDI = 0x62DB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205F9A40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205F9A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205FA330u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205F9A00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205F9A30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205F9B10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OGMHHLBHKOF = 0x205F9B40u;
    static constexpr ::std::uintptr_t kRva_GOLPFFCDICE = 0x205F9B50u;
    static constexpr ::std::uintptr_t kRva_LFNDALDMEBL = 0x205F9B60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205F9B70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205F9CC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205F9DF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205F9E60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205F9EC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205F9FC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205FA0D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205FA170u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCCIOBKOFJN_TypeDefinitionIndex = 34515u;
#pragma pack(push, 1)
class GCCIOBKOFJN : public ::Il2CppObject {
public:
    using u_u_c = ::GCCIOBKOFJN__u_u_c;
    ::Il2CppObject* DPFGEMHEFAG; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 JCGMPJONLCA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GCCIOBKOFJN_TypeDefinitionIndex, 0x62DB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IGHMMIOFJDI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GCCIOBKOFJN_TypeDefinitionIndex, 0x62DB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205F9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GCCIOBKOFJN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205F9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GCCIOBKOFJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCCIOBKOFJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205FA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205F9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205F9A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GCCIOBKOFJN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205F9B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GCCIOBKOFJN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCCIOBKOFJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GCCIOBKOFJN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GCCIOBKOFJN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OGMHHLBHKOF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGMHHLBHKOF { static constexpr ::std::uintptr_t rva = 0x205F9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMHHLBHKOF"; using Fn = Fn_OGMHHLBHKOF; };
    ::System::UInt32 OGMHHLBHKOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_OGMHHLBHKOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_OGMHHLBHKOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLPFFCDICE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOLPFFCDICE { static constexpr ::std::uintptr_t rva = 0x205F9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLPFFCDICE"; using Fn = Fn_GOLPFFCDICE; };
    ::System::Void GOLPFFCDICE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_GOLPFFCDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_GOLPFFCDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFNDALDMEBL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LFNDALDMEBL { static constexpr ::std::uintptr_t rva = 0x205F9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFNDALDMEBL"; using Fn = Fn_LFNDALDMEBL; };
    ::Il2CppObject* LFNDALDMEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_LFNDALDMEBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_LFNDALDMEBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205F9B70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GCCIOBKOFJN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205F9CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GCCIOBKOFJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GCCIOBKOFJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GCCIOBKOFJN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205F9DF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205F9E60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205F9EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205F9FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GCCIOBKOFJN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205FA0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GCCIOBKOFJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCCIOBKOFJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GCCIOBKOFJN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205FA170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCIOBKOFJN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCIOBKOFJN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCCIOBKOFJN) == 0x28, "GCCIOBKOFJN size mismatch");
static_assert(offsetof(GCCIOBKOFJN, DPFGEMHEFAG) == 0x10, "GCCIOBKOFJN.DPFGEMHEFAG offset mismatch");
static_assert(offsetof(GCCIOBKOFJN, DHHIJOGAOFI) == 0x18, "GCCIOBKOFJN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GCCIOBKOFJN, JCGMPJONLCA) == 0x20, "GCCIOBKOFJN.JCGMPJONLCA offset mismatch");
UNITYSDK_DIAG_POP
