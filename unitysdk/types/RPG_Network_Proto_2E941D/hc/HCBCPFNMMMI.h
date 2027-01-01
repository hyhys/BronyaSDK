#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCBCPFNMMMI_CTOR_OFFSET UNITYSDK_OFFSET(0x206FDA40)
#define HCBCPFNMMMI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206FDA50)
#define HCBCPFNMMMI_CCTOR_OFFSET UNITYSDK_OFFSET(0x206FE100)
#define HCBCPFNMMMI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206FDA00)
#define HCBCPFNMMMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206FDA30)
#define HCBCPFNMMMI_CLONE_OFFSET UNITYSDK_OFFSET(0x206FDA80)
#define HCBCPFNMMMI_LCNHPMCNIEN_OFFSET UNITYSDK_OFFSET(0x206FDAD0)
#define HCBCPFNMMMI_LKKFLPIDKDJ_OFFSET UNITYSDK_OFFSET(0x206FDAE0)
#define HCBCPFNMMMI_LKBKNGLMAMN_OFFSET UNITYSDK_OFFSET(0x206FDAF0)
#define HCBCPFNMMMI_PNJCLMCJHBE_OFFSET UNITYSDK_OFFSET(0x206FDB00)
#define HCBCPFNMMMI_EQUALS_OFFSET UNITYSDK_OFFSET(0x206FDB10)
#define HCBCPFNMMMI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206FDBF0)
#define HCBCPFNMMMI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206FDCC0)
#define HCBCPFNMMMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206FDCF0)
#define HCBCPFNMMMI_WRITETO_OFFSET UNITYSDK_OFFSET(0x206FDD50)
#define HCBCPFNMMMI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206FDE30)
#define HCBCPFNMMMI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206FDF40)
#define HCBCPFNMMMI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206FDF80)

namespace offsets {
struct HCBCPFNMMMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29414u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NOKCOPOOLBF = 0x18u;
    static constexpr ::std::size_t kField_HJPCMINMFBI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xD530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206FDA40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206FDA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206FE100u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206FDA00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206FDA30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206FDA80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LCNHPMCNIEN = 0x206FDAD0u;
    static constexpr ::std::uintptr_t kRva_LKKFLPIDKDJ = 0x206FDAE0u;
    static constexpr ::std::uintptr_t kRva_LKBKNGLMAMN = 0x206FDAF0u;
    static constexpr ::std::uintptr_t kRva_PNJCLMCJHBE = 0x206FDB00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206FDB10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206FDBF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206FDCC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206FDCF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206FDD50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206FDE30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206FDF40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206FDF80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCBCPFNMMMI_TypeDefinitionIndex = 29414u;
#pragma pack(push, 1)
class HCBCPFNMMMI : public ::Il2CppObject {
public:
    using u_u_c = ::HCBCPFNMMMI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NOKCOPOOLBF; // 0x18
    ::System::UInt32 HJPCMINMFBI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HCBCPFNMMMI_TypeDefinitionIndex, 0xD530u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206FDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HCBCPFNMMMI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206FDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HCBCPFNMMMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCBCPFNMMMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206FE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206FDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206FDA30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HCBCPFNMMMI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206FDA80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HCBCPFNMMMI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCBCPFNMMMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HCBCPFNMMMI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HCBCPFNMMMI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LCNHPMCNIEN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LCNHPMCNIEN { static constexpr ::std::uintptr_t rva = 0x206FDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNHPMCNIEN"; using Fn = Fn_LCNHPMCNIEN; };
    ::System::UInt32 LCNHPMCNIEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_LCNHPMCNIEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_LCNHPMCNIEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKKFLPIDKDJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKKFLPIDKDJ { static constexpr ::std::uintptr_t rva = 0x206FDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKFLPIDKDJ"; using Fn = Fn_LKKFLPIDKDJ; };
    ::System::Void LKKFLPIDKDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_LKKFLPIDKDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_LKKFLPIDKDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKBKNGLMAMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKBKNGLMAMN { static constexpr ::std::uintptr_t rva = 0x206FDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBKNGLMAMN"; using Fn = Fn_LKBKNGLMAMN; };
    ::System::UInt32 LKBKNGLMAMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_LKBKNGLMAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_LKBKNGLMAMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJCLMCJHBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNJCLMCJHBE { static constexpr ::std::uintptr_t rva = 0x206FDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJCLMCJHBE"; using Fn = Fn_PNJCLMCJHBE; };
    ::System::Void PNJCLMCJHBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_PNJCLMCJHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_PNJCLMCJHBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206FDB10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HCBCPFNMMMI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206FDBF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HCBCPFNMMMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HCBCPFNMMMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HCBCPFNMMMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206FDCC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206FDCF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206FDD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206FDE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HCBCPFNMMMI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206FDF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HCBCPFNMMMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCBCPFNMMMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HCBCPFNMMMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206FDF80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBCPFNMMMI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBCPFNMMMI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCBCPFNMMMI) == 0x20, "HCBCPFNMMMI size mismatch");
static_assert(offsetof(HCBCPFNMMMI, DHHIJOGAOFI) == 0x10, "HCBCPFNMMMI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HCBCPFNMMMI, NOKCOPOOLBF) == 0x18, "HCBCPFNMMMI.NOKCOPOOLBF offset mismatch");
static_assert(offsetof(HCBCPFNMMMI, HJPCMINMFBI) == 0x1C, "HCBCPFNMMMI.HJPCMINMFBI offset mismatch");
UNITYSDK_DIAG_POP
