#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKFOIDMNDFG_CTOR_OFFSET UNITYSDK_OFFSET(0x20585960)
#define FKFOIDMNDFG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20585970)
#define FKFOIDMNDFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x205866D0)
#define FKFOIDMNDFG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205858F0)
#define FKFOIDMNDFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20585950)
#define FKFOIDMNDFG_CLONE_OFFSET UNITYSDK_OFFSET(0x20585AB0)
#define FKFOIDMNDFG_PMEPCDDBNMP_OFFSET UNITYSDK_OFFSET(0x20585B00)
#define FKFOIDMNDFG_CAHOOLNGNGC_OFFSET UNITYSDK_OFFSET(0x20585B10)
#define FKFOIDMNDFG_LIAOBOCBJEG_OFFSET UNITYSDK_OFFSET(0x20585B20)
#define FKFOIDMNDFG_PCHLPNFKCFH_OFFSET UNITYSDK_OFFSET(0x20585B30)
#define FKFOIDMNDFG_FEGBOFHADGK_OFFSET UNITYSDK_OFFSET(0x20585B40)
#define FKFOIDMNDFG_MEJMGIOEFDL_OFFSET UNITYSDK_OFFSET(0x20585B50)
#define FKFOIDMNDFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20585B60)
#define FKFOIDMNDFG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20585DC0)
#define FKFOIDMNDFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20586090)
#define FKFOIDMNDFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20586120)
#define FKFOIDMNDFG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20586180)
#define FKFOIDMNDFG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205862C0)
#define FKFOIDMNDFG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20586380)
#define FKFOIDMNDFG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205864E0)

namespace offsets {
struct FKFOIDMNDFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35196u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKCCHALJNAD = 0x10u;
    static constexpr ::std::size_t kField_MKJGCEEOAID = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_MKLAAPCMKFE = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x56100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20585960u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20585970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205866D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205858F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20585950u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20585AB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PMEPCDDBNMP = 0x20585B00u;
    static constexpr ::std::uintptr_t kRva_CAHOOLNGNGC = 0x20585B10u;
    static constexpr ::std::uintptr_t kRva_LIAOBOCBJEG = 0x20585B20u;
    static constexpr ::std::uintptr_t kRva_PCHLPNFKCFH = 0x20585B30u;
    static constexpr ::std::uintptr_t kRva_FEGBOFHADGK = 0x20585B40u;
    static constexpr ::std::uintptr_t kRva_MEJMGIOEFDL = 0x20585B50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20585B60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20585DC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20586090u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20586120u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20586180u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205862C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20586380u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205864E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFOIDMNDFG_TypeDefinitionIndex = 35196u;
#pragma pack(push, 1)
class FKFOIDMNDFG : public ::Il2CppObject {
public:
    using u_u_c = ::FKFOIDMNDFG__u_u_c;
    ::GCBCKOKEAJH* DKCCHALJNAD; // 0x10
    ::EJHDAJAGFIJ* MKJGCEEOAID; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::NOAKCDKAAFB* MKLAAPCMKFE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKFOIDMNDFG_TypeDefinitionIndex, 0x56100u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20585960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FKFOIDMNDFG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20585970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FKFOIDMNDFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKFOIDMNDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205866D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205858F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20585950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FKFOIDMNDFG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20585AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FKFOIDMNDFG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKFOIDMNDFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FKFOIDMNDFG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FKFOIDMNDFG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PMEPCDDBNMP = ::NOAKCDKAAFB* (*)(void*, const ::MethodInfo*);
    struct Hook_PMEPCDDBNMP { static constexpr ::std::uintptr_t rva = 0x20585B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEPCDDBNMP"; using Fn = Fn_PMEPCDDBNMP; };
    ::NOAKCDKAAFB* PMEPCDDBNMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_PMEPCDDBNMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOAKCDKAAFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_PMEPCDDBNMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAHOOLNGNGC = ::System::Void (*)(void*, ::NOAKCDKAAFB*, const ::MethodInfo*);
    struct Hook_CAHOOLNGNGC { static constexpr ::std::uintptr_t rva = 0x20585B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHOOLNGNGC"; using Fn = Fn_CAHOOLNGNGC; };
    ::System::Void CAHOOLNGNGC(::NOAKCDKAAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_CAHOOLNGNGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOAKCDKAAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_CAHOOLNGNGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIAOBOCBJEG = ::GCBCKOKEAJH* (*)(void*, const ::MethodInfo*);
    struct Hook_LIAOBOCBJEG { static constexpr ::std::uintptr_t rva = 0x20585B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIAOBOCBJEG"; using Fn = Fn_LIAOBOCBJEG; };
    ::GCBCKOKEAJH* LIAOBOCBJEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_LIAOBOCBJEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCBCKOKEAJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_LIAOBOCBJEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHLPNFKCFH = ::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*);
    struct Hook_PCHLPNFKCFH { static constexpr ::std::uintptr_t rva = 0x20585B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHLPNFKCFH"; using Fn = Fn_PCHLPNFKCFH; };
    ::System::Void PCHLPNFKCFH(::GCBCKOKEAJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_PCHLPNFKCFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_PCHLPNFKCFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEGBOFHADGK = ::EJHDAJAGFIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_FEGBOFHADGK { static constexpr ::std::uintptr_t rva = 0x20585B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGBOFHADGK"; using Fn = Fn_FEGBOFHADGK; };
    ::EJHDAJAGFIJ* FEGBOFHADGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_FEGBOFHADGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJHDAJAGFIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_FEGBOFHADGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJMGIOEFDL = ::System::Void (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*);
    struct Hook_MEJMGIOEFDL { static constexpr ::std::uintptr_t rva = 0x20585B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJMGIOEFDL"; using Fn = Fn_MEJMGIOEFDL; };
    ::System::Void MEJMGIOEFDL(::EJHDAJAGFIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_MEJMGIOEFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_MEJMGIOEFDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20585B60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FKFOIDMNDFG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20585DC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FKFOIDMNDFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKFOIDMNDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FKFOIDMNDFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20586090u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20586120u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20586180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205862C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FKFOIDMNDFG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20586380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FKFOIDMNDFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKFOIDMNDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FKFOIDMNDFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205864E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFOIDMNDFG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFOIDMNDFG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFOIDMNDFG) == 0x30, "FKFOIDMNDFG size mismatch");
static_assert(offsetof(FKFOIDMNDFG, DKCCHALJNAD) == 0x10, "FKFOIDMNDFG.DKCCHALJNAD offset mismatch");
static_assert(offsetof(FKFOIDMNDFG, MKJGCEEOAID) == 0x18, "FKFOIDMNDFG.MKJGCEEOAID offset mismatch");
static_assert(offsetof(FKFOIDMNDFG, DHHIJOGAOFI) == 0x20, "FKFOIDMNDFG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FKFOIDMNDFG, MKLAAPCMKFE) == 0x28, "FKFOIDMNDFG.MKLAAPCMKFE offset mismatch");
UNITYSDK_DIAG_POP
