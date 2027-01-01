#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKBLHJNNPEF_CTOR_OFFSET UNITYSDK_OFFSET(0x20C87010)
#define MKBLHJNNPEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C87020)
#define MKBLHJNNPEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C87890)
#define MKBLHJNNPEF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C86FD0)
#define MKBLHJNNPEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C87000)
#define MKBLHJNNPEF_CLONE_OFFSET UNITYSDK_OFFSET(0x20C87060)
#define MKBLHJNNPEF_LDBCEEPAELL_OFFSET UNITYSDK_OFFSET(0x20C870B0)
#define MKBLHJNNPEF_IPFBNDCHFEF_OFFSET UNITYSDK_OFFSET(0x20C870C0)
#define MKBLHJNNPEF_CLDEFLODPJB_OFFSET UNITYSDK_OFFSET(0x20C870D0)
#define MKBLHJNNPEF_KFJNDBECJDM_OFFSET UNITYSDK_OFFSET(0x20C870E0)
#define MKBLHJNNPEF_GEIDADIACKB_OFFSET UNITYSDK_OFFSET(0x20C870F0)
#define MKBLHJNNPEF_MDBKBBMLMNI_OFFSET UNITYSDK_OFFSET(0x20C87100)
#define MKBLHJNNPEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C87110)
#define MKBLHJNNPEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C871F0)
#define MKBLHJNNPEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C872D0)
#define MKBLHJNNPEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C87310)
#define MKBLHJNNPEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C87370)
#define MKBLHJNNPEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C874B0)
#define MKBLHJNNPEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C87690)
#define MKBLHJNNPEF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C876E0)

namespace offsets {
struct MKBLHJNNPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31752u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NAJINDCEHMM = 0x18u;
    static constexpr ::std::size_t kField_BOHLIADLMJN = 0x1Cu;
    static constexpr ::std::size_t kField_IBBEMJHHPNG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x39F40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C87010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C87020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C87890u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C86FD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C87000u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C87060u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LDBCEEPAELL = 0x20C870B0u;
    static constexpr ::std::uintptr_t kRva_IPFBNDCHFEF = 0x20C870C0u;
    static constexpr ::std::uintptr_t kRva_CLDEFLODPJB = 0x20C870D0u;
    static constexpr ::std::uintptr_t kRva_KFJNDBECJDM = 0x20C870E0u;
    static constexpr ::std::uintptr_t kRva_GEIDADIACKB = 0x20C870F0u;
    static constexpr ::std::uintptr_t kRva_MDBKBBMLMNI = 0x20C87100u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C87110u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C871F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C872D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C87310u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C87370u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C874B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C87690u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C876E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBLHJNNPEF_TypeDefinitionIndex = 31752u;
#pragma pack(push, 1)
class MKBLHJNNPEF : public ::Il2CppObject {
public:
    using u_u_c = ::MKBLHJNNPEF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NAJINDCEHMM; // 0x18
    ::System::UInt32 BOHLIADLMJN; // 0x1C
    ::System::UInt64 IBBEMJHHPNG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKBLHJNNPEF_TypeDefinitionIndex, 0x39F40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C87010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C87020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MKBLHJNNPEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C87890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C86FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C87000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MKBLHJNNPEF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C87060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MKBLHJNNPEF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKBLHJNNPEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKBLHJNNPEF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MKBLHJNNPEF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LDBCEEPAELL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LDBCEEPAELL { static constexpr ::std::uintptr_t rva = 0x20C870B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBCEEPAELL"; using Fn = Fn_LDBCEEPAELL; };
    ::System::UInt32 LDBCEEPAELL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_LDBCEEPAELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_LDBCEEPAELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFBNDCHFEF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPFBNDCHFEF { static constexpr ::std::uintptr_t rva = 0x20C870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFBNDCHFEF"; using Fn = Fn_IPFBNDCHFEF; };
    ::System::Void IPFBNDCHFEF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_IPFBNDCHFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_IPFBNDCHFEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLDEFLODPJB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_CLDEFLODPJB { static constexpr ::std::uintptr_t rva = 0x20C870D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDEFLODPJB"; using Fn = Fn_CLDEFLODPJB; };
    ::System::UInt64 CLDEFLODPJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_CLDEFLODPJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_CLDEFLODPJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFJNDBECJDM = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_KFJNDBECJDM { static constexpr ::std::uintptr_t rva = 0x20C870E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJNDBECJDM"; using Fn = Fn_KFJNDBECJDM; };
    ::System::Void KFJNDBECJDM(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_KFJNDBECJDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_KFJNDBECJDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEIDADIACKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEIDADIACKB { static constexpr ::std::uintptr_t rva = 0x20C870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIDADIACKB"; using Fn = Fn_GEIDADIACKB; };
    ::System::UInt32 GEIDADIACKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_GEIDADIACKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_GEIDADIACKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBKBBMLMNI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDBKBBMLMNI { static constexpr ::std::uintptr_t rva = 0x20C87100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBKBBMLMNI"; using Fn = Fn_MDBKBBMLMNI; };
    ::System::Void MDBKBBMLMNI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_MDBKBBMLMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_MDBKBBMLMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C87110u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C871F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MKBLHJNNPEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MKBLHJNNPEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C872D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C87310u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C87370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C874B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C87690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MKBLHJNNPEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MKBLHJNNPEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C876E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBLHJNNPEF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBLHJNNPEF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBLHJNNPEF) == 0x28, "MKBLHJNNPEF size mismatch");
static_assert(offsetof(MKBLHJNNPEF, DHHIJOGAOFI) == 0x10, "MKBLHJNNPEF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MKBLHJNNPEF, NAJINDCEHMM) == 0x18, "MKBLHJNNPEF.NAJINDCEHMM offset mismatch");
static_assert(offsetof(MKBLHJNNPEF, BOHLIADLMJN) == 0x1C, "MKBLHJNNPEF.BOHLIADLMJN offset mismatch");
static_assert(offsetof(MKBLHJNNPEF, IBBEMJHHPNG) == 0x20, "MKBLHJNNPEF.IBBEMJHHPNG offset mismatch");
UNITYSDK_DIAG_POP
