#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FABKOODPCLA_CTOR_OFFSET UNITYSDK_OFFSET(0x204CFE30)
#define FABKOODPCLA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204CFE80)
#define FABKOODPCLA_CCTOR_OFFSET UNITYSDK_OFFSET(0x204D0880)
#define FABKOODPCLA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204CFDF0)
#define FABKOODPCLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204CFE20)
#define FABKOODPCLA_CLONE_OFFSET UNITYSDK_OFFSET(0x204CFF40)
#define FABKOODPCLA_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x204CFF70)
#define FABKOODPCLA_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x204CFF80)
#define FABKOODPCLA_DNAGBHKJGKE_OFFSET UNITYSDK_OFFSET(0x204CFF90)
#define FABKOODPCLA_DBOGKPGOECE_OFFSET UNITYSDK_OFFSET(0x204CFFA0)
#define FABKOODPCLA_KOHFMEKKOME_OFFSET UNITYSDK_OFFSET(0x204CFFB0)
#define FABKOODPCLA_EQUALS_OFFSET UNITYSDK_OFFSET(0x204CFFC0)
#define FABKOODPCLA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204D0120)
#define FABKOODPCLA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204D0260)
#define FABKOODPCLA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204D02D0)
#define FABKOODPCLA_WRITETO_OFFSET UNITYSDK_OFFSET(0x204D0330)
#define FABKOODPCLA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204D04D0)
#define FABKOODPCLA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204D05E0)
#define FABKOODPCLA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204D0690)

namespace offsets {
struct FABKOODPCLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34284u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AMHLLOBFPHK = 0x18u;
    static constexpr ::std::size_t kField_LJDBCGPFFDH = 0x20u;
    static constexpr ::std::size_t kField_ANHOHDONIMK = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x434E0u;
    static constexpr ::std::uint32_t kStatic_ENHMBCHBBCH = 0x434E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204CFE30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204CFE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204D0880u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204CFDF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204CFE20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204CFF40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AENLBGLIBJL = 0x204CFF70u;
    static constexpr ::std::uintptr_t kRva_AIMMOANBDCA = 0x204CFF80u;
    static constexpr ::std::uintptr_t kRva_DNAGBHKJGKE = 0x204CFF90u;
    static constexpr ::std::uintptr_t kRva_DBOGKPGOECE = 0x204CFFA0u;
    static constexpr ::std::uintptr_t kRva_KOHFMEKKOME = 0x204CFFB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204CFFC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204D0120u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204D0260u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204D02D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204D0330u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204D04D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204D05E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204D0690u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABKOODPCLA_TypeDefinitionIndex = 34284u;
#pragma pack(push, 1)
class FABKOODPCLA : public ::Il2CppObject {
public:
    using u_u_c = ::FABKOODPCLA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* AMHLLOBFPHK; // 0x18
    ::System::UInt32 LJDBCGPFFDH; // 0x20
    ::System::Boolean ANHOHDONIMK; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FABKOODPCLA_TypeDefinitionIndex, 0x434E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ENHMBCHBBCH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FABKOODPCLA_TypeDefinitionIndex, 0x434E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204CFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FABKOODPCLA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204CFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FABKOODPCLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FABKOODPCLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204D0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204CFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204CFE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FABKOODPCLA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204CFF40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FABKOODPCLA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FABKOODPCLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FABKOODPCLA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FABKOODPCLA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AENLBGLIBJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENLBGLIBJL { static constexpr ::std::uintptr_t rva = 0x204CFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLBGLIBJL"; using Fn = Fn_AENLBGLIBJL; };
    ::System::UInt32 AENLBGLIBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_AENLBGLIBJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_AENLBGLIBJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMMOANBDCA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIMMOANBDCA { static constexpr ::std::uintptr_t rva = 0x204CFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMOANBDCA"; using Fn = Fn_AIMMOANBDCA; };
    ::System::Void AIMMOANBDCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_AIMMOANBDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_AIMMOANBDCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNAGBHKJGKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNAGBHKJGKE { static constexpr ::std::uintptr_t rva = 0x204CFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNAGBHKJGKE"; using Fn = Fn_DNAGBHKJGKE; };
    ::System::Boolean DNAGBHKJGKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_DNAGBHKJGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_DNAGBHKJGKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOGKPGOECE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBOGKPGOECE { static constexpr ::std::uintptr_t rva = 0x204CFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOGKPGOECE"; using Fn = Fn_DBOGKPGOECE; };
    ::System::Void DBOGKPGOECE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_DBOGKPGOECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_DBOGKPGOECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOHFMEKKOME = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KOHFMEKKOME { static constexpr ::std::uintptr_t rva = 0x204CFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHFMEKKOME"; using Fn = Fn_KOHFMEKKOME; };
    ::Il2CppObject* KOHFMEKKOME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_KOHFMEKKOME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_KOHFMEKKOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204CFFC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FABKOODPCLA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204D0120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FABKOODPCLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FABKOODPCLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FABKOODPCLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204D0260u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204D02D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204D0330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204D04D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FABKOODPCLA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204D05E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FABKOODPCLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FABKOODPCLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FABKOODPCLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204D0690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKOODPCLA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKOODPCLA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABKOODPCLA) == 0x28, "FABKOODPCLA size mismatch");
static_assert(offsetof(FABKOODPCLA, DHHIJOGAOFI) == 0x10, "FABKOODPCLA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FABKOODPCLA, AMHLLOBFPHK) == 0x18, "FABKOODPCLA.AMHLLOBFPHK offset mismatch");
static_assert(offsetof(FABKOODPCLA, LJDBCGPFFDH) == 0x20, "FABKOODPCLA.LJDBCGPFFDH offset mismatch");
static_assert(offsetof(FABKOODPCLA, ANHOHDONIMK) == 0x24, "FABKOODPCLA.ANHOHDONIMK offset mismatch");
UNITYSDK_DIAG_POP
