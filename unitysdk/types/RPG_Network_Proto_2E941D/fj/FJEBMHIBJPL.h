#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJEBMHIBJPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20576530)
#define FJEBMHIBJPL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20576540)
#define FJEBMHIBJPL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20576C40)
#define FJEBMHIBJPL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205764C0)
#define FJEBMHIBJPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20576520)
#define FJEBMHIBJPL_CLONE_OFFSET UNITYSDK_OFFSET(0x20576570)
#define FJEBMHIBJPL_BNIGIFEHBAN_OFFSET UNITYSDK_OFFSET(0x205765E0)
#define FJEBMHIBJPL_BMMFJCHEBEP_OFFSET UNITYSDK_OFFSET(0x205765F0)
#define FJEBMHIBJPL_NCBMGKODPAA_OFFSET UNITYSDK_OFFSET(0x20576600)
#define FJEBMHIBJPL_OJKFLNMLJNG_OFFSET UNITYSDK_OFFSET(0x20576610)
#define FJEBMHIBJPL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20576620)
#define FJEBMHIBJPL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20576730)
#define FJEBMHIBJPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20576800)
#define FJEBMHIBJPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20576830)
#define FJEBMHIBJPL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20576890)
#define FJEBMHIBJPL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20576970)
#define FJEBMHIBJPL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20576A80)
#define FJEBMHIBJPL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20576AC0)

namespace offsets {
struct FJEBMHIBJPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DOBFBELHLGF = 0x18u;
    static constexpr ::std::size_t kField_DGEBDPGMDGE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2BE00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20576530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20576540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20576C40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205764C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20576520u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20576570u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BNIGIFEHBAN = 0x205765E0u;
    static constexpr ::std::uintptr_t kRva_BMMFJCHEBEP = 0x205765F0u;
    static constexpr ::std::uintptr_t kRva_NCBMGKODPAA = 0x20576600u;
    static constexpr ::std::uintptr_t kRva_OJKFLNMLJNG = 0x20576610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20576620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20576730u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20576800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20576830u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20576890u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20576970u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20576A80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20576AC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJEBMHIBJPL_TypeDefinitionIndex = 29428u;
#pragma pack(push, 1)
class FJEBMHIBJPL : public ::Il2CppObject {
public:
    using u_u_c = ::FJEBMHIBJPL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DOBFBELHLGF; // 0x18
    ::System::UInt32 DGEBDPGMDGE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FJEBMHIBJPL_TypeDefinitionIndex, 0x2BE00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20576530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FJEBMHIBJPL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20576540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FJEBMHIBJPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJEBMHIBJPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20576C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205764C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20576520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FJEBMHIBJPL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20576570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FJEBMHIBJPL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJEBMHIBJPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJEBMHIBJPL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FJEBMHIBJPL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BNIGIFEHBAN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BNIGIFEHBAN { static constexpr ::std::uintptr_t rva = 0x205765E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNIGIFEHBAN"; using Fn = Fn_BNIGIFEHBAN; };
    ::System::UInt32 BNIGIFEHBAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_BNIGIFEHBAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_BNIGIFEHBAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMMFJCHEBEP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMMFJCHEBEP { static constexpr ::std::uintptr_t rva = 0x205765F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMMFJCHEBEP"; using Fn = Fn_BMMFJCHEBEP; };
    ::System::Void BMMFJCHEBEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_BMMFJCHEBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_BMMFJCHEBEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCBMGKODPAA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NCBMGKODPAA { static constexpr ::std::uintptr_t rva = 0x20576600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBMGKODPAA"; using Fn = Fn_NCBMGKODPAA; };
    ::System::UInt32 NCBMGKODPAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_NCBMGKODPAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_NCBMGKODPAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJKFLNMLJNG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJKFLNMLJNG { static constexpr ::std::uintptr_t rva = 0x20576610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKFLNMLJNG"; using Fn = Fn_OJKFLNMLJNG; };
    ::System::Void OJKFLNMLJNG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_OJKFLNMLJNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_OJKFLNMLJNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20576620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FJEBMHIBJPL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20576730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FJEBMHIBJPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJEBMHIBJPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FJEBMHIBJPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20576800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20576830u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20576890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20576970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FJEBMHIBJPL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20576A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FJEBMHIBJPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJEBMHIBJPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FJEBMHIBJPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20576AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEBMHIBJPL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEBMHIBJPL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJEBMHIBJPL) == 0x20, "FJEBMHIBJPL size mismatch");
static_assert(offsetof(FJEBMHIBJPL, DHHIJOGAOFI) == 0x10, "FJEBMHIBJPL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FJEBMHIBJPL, DOBFBELHLGF) == 0x18, "FJEBMHIBJPL.DOBFBELHLGF offset mismatch");
static_assert(offsetof(FJEBMHIBJPL, DGEBDPGMDGE) == 0x1C, "FJEBMHIBJPL.DGEBDPGMDGE offset mismatch");
UNITYSDK_DIAG_POP
