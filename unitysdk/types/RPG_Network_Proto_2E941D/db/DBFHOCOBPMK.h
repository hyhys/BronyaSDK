#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBFHOCOBPMK_CTOR_OFFSET UNITYSDK_OFFSET(0x20300E50)
#define DBFHOCOBPMK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20300EA0)
#define DBFHOCOBPMK_CCTOR_OFFSET UNITYSDK_OFFSET(0x203019C0)
#define DBFHOCOBPMK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20300DE0)
#define DBFHOCOBPMK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20300E40)
#define DBFHOCOBPMK_CLONE_OFFSET UNITYSDK_OFFSET(0x20300FC0)
#define DBFHOCOBPMK_ELJGHDACIOA_OFFSET UNITYSDK_OFFSET(0x20301010)
#define DBFHOCOBPMK_EJKLCCIOMDH_OFFSET UNITYSDK_OFFSET(0x20301020)
#define DBFHOCOBPMK_OAMFFKDDCON_OFFSET UNITYSDK_OFFSET(0x20301030)
#define DBFHOCOBPMK_MHMIDNIGIDL_OFFSET UNITYSDK_OFFSET(0x20301040)
#define DBFHOCOBPMK_LLGMBJPEMEL_OFFSET UNITYSDK_OFFSET(0x20301050)
#define DBFHOCOBPMK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20301060)
#define DBFHOCOBPMK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203010C0)
#define DBFHOCOBPMK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203012A0)
#define DBFHOCOBPMK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20301320)
#define DBFHOCOBPMK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20301380)
#define DBFHOCOBPMK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203014E0)
#define DBFHOCOBPMK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20301640)
#define DBFHOCOBPMK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20301770)

namespace offsets {
struct DBFHOCOBPMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30272u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MOOPIPEJPOO = 0x18u;
    static constexpr ::std::size_t kField_LJNOAFHDFJE = 0x20u;
    static constexpr ::std::size_t kField_FLBKCMIIFFP = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xD8C0u;
    static constexpr ::std::uint32_t kStatic_DGOEMHLCABA = 0xD8C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20300E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20300EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203019C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20300DE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20300E40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20300FC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ELJGHDACIOA = 0x20301010u;
    static constexpr ::std::uintptr_t kRva_EJKLCCIOMDH = 0x20301020u;
    static constexpr ::std::uintptr_t kRva_OAMFFKDDCON = 0x20301030u;
    static constexpr ::std::uintptr_t kRva_MHMIDNIGIDL = 0x20301040u;
    static constexpr ::std::uintptr_t kRva_LLGMBJPEMEL = 0x20301050u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20301060u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203010C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203012A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20301320u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20301380u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203014E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20301640u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20301770u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBFHOCOBPMK_TypeDefinitionIndex = 30272u;
#pragma pack(push, 1)
class DBFHOCOBPMK : public ::Il2CppObject {
public:
    using u_u_c = ::DBFHOCOBPMK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NIFNAMDEPIL* MOOPIPEJPOO; // 0x18
    ::Il2CppObject* LJNOAFHDFJE; // 0x20
    ::System::UInt32 FLBKCMIIFFP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBFHOCOBPMK_TypeDefinitionIndex, 0xD8C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DGOEMHLCABA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBFHOCOBPMK_TypeDefinitionIndex, 0xD8C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20300E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20300EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DBFHOCOBPMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20300DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20300E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DBFHOCOBPMK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20300FC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DBFHOCOBPMK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBFHOCOBPMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DBFHOCOBPMK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DBFHOCOBPMK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ELJGHDACIOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ELJGHDACIOA { static constexpr ::std::uintptr_t rva = 0x20301010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJGHDACIOA"; using Fn = Fn_ELJGHDACIOA; };
    ::Il2CppObject* ELJGHDACIOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_ELJGHDACIOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_ELJGHDACIOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJKLCCIOMDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJKLCCIOMDH { static constexpr ::std::uintptr_t rva = 0x20301020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLCCIOMDH"; using Fn = Fn_EJKLCCIOMDH; };
    ::System::UInt32 EJKLCCIOMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_EJKLCCIOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_EJKLCCIOMDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMFFKDDCON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAMFFKDDCON { static constexpr ::std::uintptr_t rva = 0x20301030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMFFKDDCON"; using Fn = Fn_OAMFFKDDCON; };
    ::System::Void OAMFFKDDCON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_OAMFFKDDCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_OAMFFKDDCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHMIDNIGIDL = ::NIFNAMDEPIL* (*)(void*, const ::MethodInfo*);
    struct Hook_MHMIDNIGIDL { static constexpr ::std::uintptr_t rva = 0x20301040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMIDNIGIDL"; using Fn = Fn_MHMIDNIGIDL; };
    ::NIFNAMDEPIL* MHMIDNIGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_MHMIDNIGIDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIFNAMDEPIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_MHMIDNIGIDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLGMBJPEMEL = ::System::Void (*)(void*, ::NIFNAMDEPIL*, const ::MethodInfo*);
    struct Hook_LLGMBJPEMEL { static constexpr ::std::uintptr_t rva = 0x20301050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGMBJPEMEL"; using Fn = Fn_LLGMBJPEMEL; };
    ::System::Void LLGMBJPEMEL(::NIFNAMDEPIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_LLGMBJPEMEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIFNAMDEPIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_LLGMBJPEMEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20301060u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203010C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DBFHOCOBPMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DBFHOCOBPMK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203012A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20301320u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20301380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203014E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20301640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DBFHOCOBPMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DBFHOCOBPMK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20301770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFHOCOBPMK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFHOCOBPMK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBFHOCOBPMK) == 0x30, "DBFHOCOBPMK size mismatch");
static_assert(offsetof(DBFHOCOBPMK, DHHIJOGAOFI) == 0x10, "DBFHOCOBPMK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DBFHOCOBPMK, MOOPIPEJPOO) == 0x18, "DBFHOCOBPMK.MOOPIPEJPOO offset mismatch");
static_assert(offsetof(DBFHOCOBPMK, LJNOAFHDFJE) == 0x20, "DBFHOCOBPMK.LJNOAFHDFJE offset mismatch");
static_assert(offsetof(DBFHOCOBPMK, FLBKCMIIFFP) == 0x28, "DBFHOCOBPMK.FLBKCMIIFFP offset mismatch");
UNITYSDK_DIAG_POP
