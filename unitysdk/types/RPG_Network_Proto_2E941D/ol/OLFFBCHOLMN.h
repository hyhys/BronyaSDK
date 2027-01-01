#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLFFBCHOLMN_CTOR_OFFSET UNITYSDK_OFFSET(0x20035DF0)
#define OLFFBCHOLMN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20035E40)
#define OLFFBCHOLMN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20036600)
#define OLFFBCHOLMN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20035DB0)
#define OLFFBCHOLMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20035DE0)
#define OLFFBCHOLMN_CLONE_OFFSET UNITYSDK_OFFSET(0x20035ED0)
#define OLFFBCHOLMN_NHPINJIIEGK_OFFSET UNITYSDK_OFFSET(0x20035F00)
#define OLFFBCHOLMN_EILPOOIECLM_OFFSET UNITYSDK_OFFSET(0x20035F10)
#define OLFFBCHOLMN_FCCBPNELKAN_OFFSET UNITYSDK_OFFSET(0x20035F20)
#define OLFFBCHOLMN_NCBLPDPCKBI_OFFSET UNITYSDK_OFFSET(0x20035F30)
#define OLFFBCHOLMN_LNGEKHMJCHJ_OFFSET UNITYSDK_OFFSET(0x20035F40)
#define OLFFBCHOLMN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20035F50)
#define OLFFBCHOLMN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20035FD0)
#define OLFFBCHOLMN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200360D0)
#define OLFFBCHOLMN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200361D0)
#define OLFFBCHOLMN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20036230)
#define OLFFBCHOLMN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20036360)
#define OLFFBCHOLMN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200364D0)
#define OLFFBCHOLMN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20036530)

namespace offsets {
struct OLFFBCHOLMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33115u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CCDAAEAOHJJ = 0x18u;
    static constexpr ::std::size_t kField_IDKAAEKCFOG = 0x20u;
    static constexpr ::std::size_t kField_NIAOPCJHKCG = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x50C0u;
    static constexpr ::std::uint32_t kStatic_APNOCHBAAEF = 0x50C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20035DF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20035E40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20036600u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20035DB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20035DE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20035ED0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NHPINJIIEGK = 0x20035F00u;
    static constexpr ::std::uintptr_t kRva_EILPOOIECLM = 0x20035F10u;
    static constexpr ::std::uintptr_t kRva_FCCBPNELKAN = 0x20035F20u;
    static constexpr ::std::uintptr_t kRva_NCBLPDPCKBI = 0x20035F30u;
    static constexpr ::std::uintptr_t kRva_LNGEKHMJCHJ = 0x20035F40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20035F50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20035FD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200360D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200361D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20036230u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20036360u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200364D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20036530u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLFFBCHOLMN_TypeDefinitionIndex = 33115u;
#pragma pack(push, 1)
class OLFFBCHOLMN : public ::Il2CppObject {
public:
    using u_u_c = ::OLFFBCHOLMN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* CCDAAEAOHJJ; // 0x18
    ::System::UInt32 IDKAAEKCFOG; // 0x20
    ::System::UInt32 NIAOPCJHKCG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLFFBCHOLMN_TypeDefinitionIndex, 0x50C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_APNOCHBAAEF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLFFBCHOLMN_TypeDefinitionIndex, 0x50C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20035DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OLFFBCHOLMN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20035E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OLFFBCHOLMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLFFBCHOLMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20036600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20035DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20035DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OLFFBCHOLMN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20035ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OLFFBCHOLMN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLFFBCHOLMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OLFFBCHOLMN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OLFFBCHOLMN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHPINJIIEGK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NHPINJIIEGK { static constexpr ::std::uintptr_t rva = 0x20035F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPINJIIEGK"; using Fn = Fn_NHPINJIIEGK; };
    ::Il2CppObject* NHPINJIIEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_NHPINJIIEGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_NHPINJIIEGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EILPOOIECLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EILPOOIECLM { static constexpr ::std::uintptr_t rva = 0x20035F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILPOOIECLM"; using Fn = Fn_EILPOOIECLM; };
    ::System::UInt32 EILPOOIECLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_EILPOOIECLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_EILPOOIECLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCBPNELKAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCCBPNELKAN { static constexpr ::std::uintptr_t rva = 0x20035F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCBPNELKAN"; using Fn = Fn_FCCBPNELKAN; };
    ::System::Void FCCBPNELKAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_FCCBPNELKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_FCCBPNELKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCBLPDPCKBI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NCBLPDPCKBI { static constexpr ::std::uintptr_t rva = 0x20035F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBLPDPCKBI"; using Fn = Fn_NCBLPDPCKBI; };
    ::System::UInt32 NCBLPDPCKBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_NCBLPDPCKBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_NCBLPDPCKBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGEKHMJCHJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LNGEKHMJCHJ { static constexpr ::std::uintptr_t rva = 0x20035F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGEKHMJCHJ"; using Fn = Fn_LNGEKHMJCHJ; };
    ::System::Void LNGEKHMJCHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_LNGEKHMJCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_LNGEKHMJCHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20035F50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OLFFBCHOLMN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20035FD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OLFFBCHOLMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OLFFBCHOLMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OLFFBCHOLMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200360D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200361D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20036230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20036360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OLFFBCHOLMN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200364D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OLFFBCHOLMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLFFBCHOLMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OLFFBCHOLMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20036530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFFBCHOLMN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFFBCHOLMN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLFFBCHOLMN) == 0x28, "OLFFBCHOLMN size mismatch");
static_assert(offsetof(OLFFBCHOLMN, DHHIJOGAOFI) == 0x10, "OLFFBCHOLMN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OLFFBCHOLMN, CCDAAEAOHJJ) == 0x18, "OLFFBCHOLMN.CCDAAEAOHJJ offset mismatch");
static_assert(offsetof(OLFFBCHOLMN, IDKAAEKCFOG) == 0x20, "OLFFBCHOLMN.IDKAAEKCFOG offset mismatch");
static_assert(offsetof(OLFFBCHOLMN, NIAOPCJHKCG) == 0x24, "OLFFBCHOLMN.NIAOPCJHKCG offset mismatch");
UNITYSDK_DIAG_POP
