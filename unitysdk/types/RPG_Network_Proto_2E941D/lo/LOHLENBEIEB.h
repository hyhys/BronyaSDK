#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOHLENBEIEB_CTOR_OFFSET UNITYSDK_OFFSET(0x20BC3F30)
#define LOHLENBEIEB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BC3F40)
#define LOHLENBEIEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BC48B0)
#define LOHLENBEIEB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BC3EC0)
#define LOHLENBEIEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BC3F20)
#define LOHLENBEIEB_CLONE_OFFSET UNITYSDK_OFFSET(0x20BC3F80)
#define LOHLENBEIEB_COEONDABKIH_OFFSET UNITYSDK_OFFSET(0x20BC4000)
#define LOHLENBEIEB_FOCIPHMHHEB_OFFSET UNITYSDK_OFFSET(0x20BC4010)
#define LOHLENBEIEB_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x20BC4020)
#define LOHLENBEIEB_MOAKACHAAMM_OFFSET UNITYSDK_OFFSET(0x20BC4030)
#define LOHLENBEIEB_BKHPBOLHNCP_OFFSET UNITYSDK_OFFSET(0x20BC4040)
#define LOHLENBEIEB_CBMGICEDPMD_OFFSET UNITYSDK_OFFSET(0x20BC4050)
#define LOHLENBEIEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BC4060)
#define LOHLENBEIEB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BC40C0)
#define LOHLENBEIEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BC42C0)
#define LOHLENBEIEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BC43E0)
#define LOHLENBEIEB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BC4440)
#define LOHLENBEIEB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BC45E0)
#define LOHLENBEIEB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BC46B0)
#define LOHLENBEIEB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BC4710)

namespace offsets {
struct LOHLENBEIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LFCNOIPGGGI = 0x18u;
    static constexpr ::std::size_t kField_OCCJEGBDDNG = 0x1Cu;
    static constexpr ::std::size_t kField_PFLGHHDHBDB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x27E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BC3F30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BC3F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BC48B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BC3EC0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BC3F20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BC3F80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_COEONDABKIH = 0x20BC4000u;
    static constexpr ::std::uintptr_t kRva_FOCIPHMHHEB = 0x20BC4010u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x20BC4020u;
    static constexpr ::std::uintptr_t kRva_MOAKACHAAMM = 0x20BC4030u;
    static constexpr ::std::uintptr_t kRva_BKHPBOLHNCP = 0x20BC4040u;
    static constexpr ::std::uintptr_t kRva_CBMGICEDPMD = 0x20BC4050u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BC4060u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BC40C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BC42C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BC43E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BC4440u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BC45E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BC46B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BC4710u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHLENBEIEB_TypeDefinitionIndex = 34365u;
#pragma pack(push, 1)
class LOHLENBEIEB : public ::Il2CppObject {
public:
    using u_u_c = ::LOHLENBEIEB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Int32 LFCNOIPGGGI; // 0x18
    ::System::Single OCCJEGBDDNG; // 0x1C
    ::System::Boolean PFLGHHDHBDB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LOHLENBEIEB_TypeDefinitionIndex, 0x27E70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BC3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LOHLENBEIEB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BC3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LOHLENBEIEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOHLENBEIEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BC48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BC3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BC3F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LOHLENBEIEB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BC3F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LOHLENBEIEB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHLENBEIEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LOHLENBEIEB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LOHLENBEIEB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_COEONDABKIH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_COEONDABKIH { static constexpr ::std::uintptr_t rva = 0x20BC4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEONDABKIH"; using Fn = Fn_COEONDABKIH; };
    ::System::Single COEONDABKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_COEONDABKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_COEONDABKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOCIPHMHHEB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FOCIPHMHHEB { static constexpr ::std::uintptr_t rva = 0x20BC4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCIPHMHHEB"; using Fn = Fn_FOCIPHMHHEB; };
    ::System::Void FOCIPHMHHEB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_FOCIPHMHHEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_FOCIPHMHHEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x20BC4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOAKACHAAMM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOAKACHAAMM { static constexpr ::std::uintptr_t rva = 0x20BC4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAKACHAAMM"; using Fn = Fn_MOAKACHAAMM; };
    ::System::Void MOAKACHAAMM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_MOAKACHAAMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_MOAKACHAAMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHPBOLHNCP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKHPBOLHNCP { static constexpr ::std::uintptr_t rva = 0x20BC4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHPBOLHNCP"; using Fn = Fn_BKHPBOLHNCP; };
    ::System::Int32 BKHPBOLHNCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_BKHPBOLHNCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_BKHPBOLHNCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBMGICEDPMD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CBMGICEDPMD { static constexpr ::std::uintptr_t rva = 0x20BC4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMGICEDPMD"; using Fn = Fn_CBMGICEDPMD; };
    ::System::Void CBMGICEDPMD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_CBMGICEDPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_CBMGICEDPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BC4060u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LOHLENBEIEB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BC40C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LOHLENBEIEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LOHLENBEIEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LOHLENBEIEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BC42C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BC43E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BC4440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BC45E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LOHLENBEIEB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BC46B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LOHLENBEIEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOHLENBEIEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LOHLENBEIEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BC4710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHLENBEIEB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHLENBEIEB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHLENBEIEB) == 0x28, "LOHLENBEIEB size mismatch");
static_assert(offsetof(LOHLENBEIEB, DHHIJOGAOFI) == 0x10, "LOHLENBEIEB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LOHLENBEIEB, LFCNOIPGGGI) == 0x18, "LOHLENBEIEB.LFCNOIPGGGI offset mismatch");
static_assert(offsetof(LOHLENBEIEB, OCCJEGBDDNG) == 0x1C, "LOHLENBEIEB.OCCJEGBDDNG offset mismatch");
static_assert(offsetof(LOHLENBEIEB, PFLGHHDHBDB) == 0x20, "LOHLENBEIEB.PFLGHHDHBDB offset mismatch");
UNITYSDK_DIAG_POP
