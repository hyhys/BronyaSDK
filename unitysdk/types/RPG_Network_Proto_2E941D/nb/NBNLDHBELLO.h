#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBNLDHBELLO_CTOR_OFFSET UNITYSDK_OFFSET(0x20CF8C90)
#define NBNLDHBELLO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CF8CA0)
#define NBNLDHBELLO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CF93A0)
#define NBNLDHBELLO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CF8C20)
#define NBNLDHBELLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CF8C80)
#define NBNLDHBELLO_CLONE_OFFSET UNITYSDK_OFFSET(0x20CF8CD0)
#define NBNLDHBELLO_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0x20CF8D40)
#define NBNLDHBELLO_ANEDHKJABMN_OFFSET UNITYSDK_OFFSET(0x20CF8D50)
#define NBNLDHBELLO_IIILLEPDBCJ_OFFSET UNITYSDK_OFFSET(0x20CF8D60)
#define NBNLDHBELLO_APPPOHDNCFL_OFFSET UNITYSDK_OFFSET(0x20CF8D70)
#define NBNLDHBELLO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CF8D80)
#define NBNLDHBELLO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CF8E90)
#define NBNLDHBELLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CF8F60)
#define NBNLDHBELLO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CF8F90)
#define NBNLDHBELLO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CF8FF0)
#define NBNLDHBELLO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CF90D0)
#define NBNLDHBELLO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CF91E0)
#define NBNLDHBELLO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CF9220)

namespace offsets {
struct NBNLDHBELLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30940u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PPNELLDGNPC = 0x18u;
    static constexpr ::std::size_t kField_FADHDFLHBKG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xA4D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CF8C90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CF8CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CF93A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CF8C20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CF8C80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CF8CD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0x20CF8D40u;
    static constexpr ::std::uintptr_t kRva_ANEDHKJABMN = 0x20CF8D50u;
    static constexpr ::std::uintptr_t kRva_IIILLEPDBCJ = 0x20CF8D60u;
    static constexpr ::std::uintptr_t kRva_APPPOHDNCFL = 0x20CF8D70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CF8D80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CF8E90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CF8F60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CF8F90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CF8FF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CF90D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CF91E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CF9220u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBNLDHBELLO_TypeDefinitionIndex = 30940u;
#pragma pack(push, 1)
class NBNLDHBELLO : public ::Il2CppObject {
public:
    using u_u_c = ::NBNLDHBELLO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PPNELLDGNPC; // 0x18
    ::System::UInt32 FADHDFLHBKG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NBNLDHBELLO_TypeDefinitionIndex, 0xA4D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CF8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NBNLDHBELLO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CF8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NBNLDHBELLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBNLDHBELLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CF93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CF8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CF8C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NBNLDHBELLO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CF8CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NBNLDHBELLO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBNLDHBELLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NBNLDHBELLO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NBNLDHBELLO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHONNHCIOOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0x20CF8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::UInt32 NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEDHKJABMN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANEDHKJABMN { static constexpr ::std::uintptr_t rva = 0x20CF8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEDHKJABMN"; using Fn = Fn_ANEDHKJABMN; };
    ::System::Void ANEDHKJABMN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_ANEDHKJABMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_ANEDHKJABMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIILLEPDBCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IIILLEPDBCJ { static constexpr ::std::uintptr_t rva = 0x20CF8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIILLEPDBCJ"; using Fn = Fn_IIILLEPDBCJ; };
    ::System::UInt32 IIILLEPDBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_IIILLEPDBCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_IIILLEPDBCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APPPOHDNCFL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APPPOHDNCFL { static constexpr ::std::uintptr_t rva = 0x20CF8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPPOHDNCFL"; using Fn = Fn_APPPOHDNCFL; };
    ::System::Void APPPOHDNCFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_APPPOHDNCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_APPPOHDNCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CF8D80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NBNLDHBELLO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CF8E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NBNLDHBELLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBNLDHBELLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NBNLDHBELLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CF8F60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CF8F90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CF8FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CF90D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NBNLDHBELLO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CF91E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NBNLDHBELLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBNLDHBELLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NBNLDHBELLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CF9220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBNLDHBELLO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBNLDHBELLO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBNLDHBELLO) == 0x20, "NBNLDHBELLO size mismatch");
static_assert(offsetof(NBNLDHBELLO, DHHIJOGAOFI) == 0x10, "NBNLDHBELLO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NBNLDHBELLO, PPNELLDGNPC) == 0x18, "NBNLDHBELLO.PPNELLDGNPC offset mismatch");
static_assert(offsetof(NBNLDHBELLO, FADHDFLHBKG) == 0x1C, "NBNLDHBELLO.FADHDFLHBKG offset mismatch");
UNITYSDK_DIAG_POP
