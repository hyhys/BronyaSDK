#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGNAHGDKAFC_CTOR_OFFSET UNITYSDK_OFFSET(0x2024C4A0)
#define CGNAHGDKAFC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2024C4F0)
#define CGNAHGDKAFC_CCTOR_OFFSET UNITYSDK_OFFSET(0x2024CF50)
#define CGNAHGDKAFC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2024C430)
#define CGNAHGDKAFC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2024C490)
#define CGNAHGDKAFC_CLONE_OFFSET UNITYSDK_OFFSET(0x2024C5B0)
#define CGNAHGDKAFC_NHODFKHEPCO_OFFSET UNITYSDK_OFFSET(0x2024C600)
#define CGNAHGDKAFC_NKEKGHGHPBE_OFFSET UNITYSDK_OFFSET(0x2024C610)
#define CGNAHGDKAFC_JFJGNLBKIJF_OFFSET UNITYSDK_OFFSET(0x2024C620)
#define CGNAHGDKAFC_ONDKPPDALMP_OFFSET UNITYSDK_OFFSET(0x2024C630)
#define CGNAHGDKAFC_DKGIDIJJKKH_OFFSET UNITYSDK_OFFSET(0x2024C640)
#define CGNAHGDKAFC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2024C650)
#define CGNAHGDKAFC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2024C7F0)
#define CGNAHGDKAFC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2024C930)
#define CGNAHGDKAFC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2024C9A0)
#define CGNAHGDKAFC_WRITETO_OFFSET UNITYSDK_OFFSET(0x2024CA00)
#define CGNAHGDKAFC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2024CBA0)
#define CGNAHGDKAFC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2024CCB0)
#define CGNAHGDKAFC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2024CD60)

namespace offsets {
struct CGNAHGDKAFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30528u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANMEKHCCDAA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_FAMINGFDGLK = 0x20u;
    static constexpr ::std::size_t kField_BKMMMLDLBJI = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x59CF0u;
    static constexpr ::std::uint32_t kStatic_CNDLIJHLHFD = 0x59CF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2024C4A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2024C4F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2024CF50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2024C430u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2024C490u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2024C5B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NHODFKHEPCO = 0x2024C600u;
    static constexpr ::std::uintptr_t kRva_NKEKGHGHPBE = 0x2024C610u;
    static constexpr ::std::uintptr_t kRva_JFJGNLBKIJF = 0x2024C620u;
    static constexpr ::std::uintptr_t kRva_ONDKPPDALMP = 0x2024C630u;
    static constexpr ::std::uintptr_t kRva_DKGIDIJJKKH = 0x2024C640u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2024C650u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2024C7F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2024C930u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2024C9A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2024CA00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2024CBA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2024CCB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2024CD60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGNAHGDKAFC_TypeDefinitionIndex = 30528u;
#pragma pack(push, 1)
class CGNAHGDKAFC : public ::Il2CppObject {
public:
    using u_u_c = ::CGNAHGDKAFC__u_u_c;
    ::Il2CppObject* ANMEKHCCDAA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean FAMINGFDGLK; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 BKMMMLDLBJI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CGNAHGDKAFC_TypeDefinitionIndex, 0x59CF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CNDLIJHLHFD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CGNAHGDKAFC_TypeDefinitionIndex, 0x59CF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2024C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CGNAHGDKAFC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2024C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CGNAHGDKAFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGNAHGDKAFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2024CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2024C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2024C490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CGNAHGDKAFC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2024C5B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CGNAHGDKAFC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGNAHGDKAFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CGNAHGDKAFC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CGNAHGDKAFC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHODFKHEPCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHODFKHEPCO { static constexpr ::std::uintptr_t rva = 0x2024C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHODFKHEPCO"; using Fn = Fn_NHODFKHEPCO; };
    ::System::Boolean NHODFKHEPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_NHODFKHEPCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_NHODFKHEPCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKEKGHGHPBE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKEKGHGHPBE { static constexpr ::std::uintptr_t rva = 0x2024C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEKGHGHPBE"; using Fn = Fn_NKEKGHGHPBE; };
    ::System::Void NKEKGHGHPBE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_NKEKGHGHPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_NKEKGHGHPBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFJGNLBKIJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFJGNLBKIJF { static constexpr ::std::uintptr_t rva = 0x2024C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJGNLBKIJF"; using Fn = Fn_JFJGNLBKIJF; };
    ::System::UInt32 JFJGNLBKIJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_JFJGNLBKIJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_JFJGNLBKIJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONDKPPDALMP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONDKPPDALMP { static constexpr ::std::uintptr_t rva = 0x2024C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDKPPDALMP"; using Fn = Fn_ONDKPPDALMP; };
    ::System::Void ONDKPPDALMP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_ONDKPPDALMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_ONDKPPDALMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKGIDIJJKKH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DKGIDIJJKKH { static constexpr ::std::uintptr_t rva = 0x2024C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGIDIJJKKH"; using Fn = Fn_DKGIDIJJKKH; };
    ::Il2CppObject* DKGIDIJJKKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_DKGIDIJJKKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_DKGIDIJJKKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2024C650u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CGNAHGDKAFC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2024C7F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CGNAHGDKAFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CGNAHGDKAFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CGNAHGDKAFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2024C930u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2024C9A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2024CA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2024CBA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CGNAHGDKAFC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2024CCB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CGNAHGDKAFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGNAHGDKAFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CGNAHGDKAFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2024CD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNAHGDKAFC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNAHGDKAFC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGNAHGDKAFC) == 0x28, "CGNAHGDKAFC size mismatch");
static_assert(offsetof(CGNAHGDKAFC, ANMEKHCCDAA) == 0x10, "CGNAHGDKAFC.ANMEKHCCDAA offset mismatch");
static_assert(offsetof(CGNAHGDKAFC, DHHIJOGAOFI) == 0x18, "CGNAHGDKAFC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CGNAHGDKAFC, FAMINGFDGLK) == 0x20, "CGNAHGDKAFC.FAMINGFDGLK offset mismatch");
static_assert(offsetof(CGNAHGDKAFC, BKMMMLDLBJI) == 0x24, "CGNAHGDKAFC.BKMMMLDLBJI offset mismatch");
UNITYSDK_DIAG_POP
