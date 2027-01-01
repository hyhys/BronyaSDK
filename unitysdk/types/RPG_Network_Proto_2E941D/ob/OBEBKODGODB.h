#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBEBKODGODB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF66050)
#define OBEBKODGODB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF66060)
#define OBEBKODGODB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF66810)
#define OBEBKODGODB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF65FE0)
#define OBEBKODGODB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF66040)
#define OBEBKODGODB_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF660A0)
#define OBEBKODGODB_KAEGPDLGDHJ_OFFSET UNITYSDK_OFFSET(0x1FF66120)
#define OBEBKODGODB_HIPONHCLIJN_OFFSET UNITYSDK_OFFSET(0x1FF66130)
#define OBEBKODGODB_JOBCMEEBJNM_OFFSET UNITYSDK_OFFSET(0x1FF66140)
#define OBEBKODGODB_AGDAPIPKFHP_OFFSET UNITYSDK_OFFSET(0x1FF66150)
#define OBEBKODGODB_IOBCIEECMIG_OFFSET UNITYSDK_OFFSET(0x1FF66160)
#define OBEBKODGODB_FCOHGMEMNCD_OFFSET UNITYSDK_OFFSET(0x1FF66170)
#define OBEBKODGODB_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF66180)
#define OBEBKODGODB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF66200)
#define OBEBKODGODB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF662D0)
#define OBEBKODGODB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF66300)
#define OBEBKODGODB_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF66360)
#define OBEBKODGODB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF66490)
#define OBEBKODGODB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF66620)
#define OBEBKODGODB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF66670)

namespace offsets {
struct OBEBKODGODB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33412u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GPCHCBEIBDE = 0x18u;
    static constexpr ::std::size_t kField_INCBAOBEALJ = 0x1Cu;
    static constexpr ::std::size_t kField_AHMDPIJMMGH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x61E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF66050u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF66060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF66810u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF65FE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF66040u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF660A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KAEGPDLGDHJ = 0x1FF66120u;
    static constexpr ::std::uintptr_t kRva_HIPONHCLIJN = 0x1FF66130u;
    static constexpr ::std::uintptr_t kRva_JOBCMEEBJNM = 0x1FF66140u;
    static constexpr ::std::uintptr_t kRva_AGDAPIPKFHP = 0x1FF66150u;
    static constexpr ::std::uintptr_t kRva_IOBCIEECMIG = 0x1FF66160u;
    static constexpr ::std::uintptr_t kRva_FCOHGMEMNCD = 0x1FF66170u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF66180u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF66200u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF662D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF66300u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF66360u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF66490u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF66620u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF66670u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBEBKODGODB_TypeDefinitionIndex = 33412u;
#pragma pack(push, 1)
class OBEBKODGODB : public ::Il2CppObject {
public:
    using u_u_c = ::OBEBKODGODB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GPCHCBEIBDE; // 0x18
    ::System::UInt32 INCBAOBEALJ; // 0x1C
    ::System::UInt32 AHMDPIJMMGH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBEBKODGODB_TypeDefinitionIndex, 0x61E50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF66050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF66060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OBEBKODGODB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF66810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF65FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF66040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OBEBKODGODB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF660A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OBEBKODGODB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBEBKODGODB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBEBKODGODB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OBEBKODGODB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KAEGPDLGDHJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KAEGPDLGDHJ { static constexpr ::std::uintptr_t rva = 0x1FF66120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAEGPDLGDHJ"; using Fn = Fn_KAEGPDLGDHJ; };
    ::System::UInt32 KAEGPDLGDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_KAEGPDLGDHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_KAEGPDLGDHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIPONHCLIJN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIPONHCLIJN { static constexpr ::std::uintptr_t rva = 0x1FF66130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPONHCLIJN"; using Fn = Fn_HIPONHCLIJN; };
    ::System::Void HIPONHCLIJN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_HIPONHCLIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_HIPONHCLIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOBCMEEBJNM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JOBCMEEBJNM { static constexpr ::std::uintptr_t rva = 0x1FF66140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOBCMEEBJNM"; using Fn = Fn_JOBCMEEBJNM; };
    ::System::UInt32 JOBCMEEBJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_JOBCMEEBJNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_JOBCMEEBJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGDAPIPKFHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGDAPIPKFHP { static constexpr ::std::uintptr_t rva = 0x1FF66150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDAPIPKFHP"; using Fn = Fn_AGDAPIPKFHP; };
    ::System::Void AGDAPIPKFHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_AGDAPIPKFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_AGDAPIPKFHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOBCIEECMIG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOBCIEECMIG { static constexpr ::std::uintptr_t rva = 0x1FF66160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBCIEECMIG"; using Fn = Fn_IOBCIEECMIG; };
    ::System::UInt32 IOBCIEECMIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_IOBCIEECMIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_IOBCIEECMIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCOHGMEMNCD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCOHGMEMNCD { static constexpr ::std::uintptr_t rva = 0x1FF66170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOHGMEMNCD"; using Fn = Fn_FCOHGMEMNCD; };
    ::System::Void FCOHGMEMNCD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_FCOHGMEMNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_FCOHGMEMNCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF66180u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF66200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OBEBKODGODB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OBEBKODGODB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF662D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF66300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF66360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF66490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF66620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OBEBKODGODB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OBEBKODGODB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF66670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEBKODGODB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEBKODGODB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBEBKODGODB) == 0x28, "OBEBKODGODB size mismatch");
static_assert(offsetof(OBEBKODGODB, DHHIJOGAOFI) == 0x10, "OBEBKODGODB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OBEBKODGODB, GPCHCBEIBDE) == 0x18, "OBEBKODGODB.GPCHCBEIBDE offset mismatch");
static_assert(offsetof(OBEBKODGODB, INCBAOBEALJ) == 0x1C, "OBEBKODGODB.INCBAOBEALJ offset mismatch");
static_assert(offsetof(OBEBKODGODB, AHMDPIJMMGH) == 0x20, "OBEBKODGODB.AHMDPIJMMGH offset mismatch");
UNITYSDK_DIAG_POP
