#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCECJENGJLD_CTOR_OFFSET UNITYSDK_OFFSET(0x2030FBF0)
#define DCECJENGJLD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2030FC00)
#define DCECJENGJLD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20310300)
#define DCECJENGJLD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2030FB80)
#define DCECJENGJLD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2030FBE0)
#define DCECJENGJLD_CLONE_OFFSET UNITYSDK_OFFSET(0x2030FC30)
#define DCECJENGJLD_PNCKKMFFIAN_OFFSET UNITYSDK_OFFSET(0x2030FCA0)
#define DCECJENGJLD_PBBBCFCOJFN_OFFSET UNITYSDK_OFFSET(0x2030FCB0)
#define DCECJENGJLD_JLODNLHKNJL_OFFSET UNITYSDK_OFFSET(0x2030FCC0)
#define DCECJENGJLD_CKNMJPOOLCN_OFFSET UNITYSDK_OFFSET(0x2030FCD0)
#define DCECJENGJLD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2030FCE0)
#define DCECJENGJLD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2030FDF0)
#define DCECJENGJLD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2030FEC0)
#define DCECJENGJLD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2030FEF0)
#define DCECJENGJLD_WRITETO_OFFSET UNITYSDK_OFFSET(0x2030FF50)
#define DCECJENGJLD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20310030)
#define DCECJENGJLD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20310140)
#define DCECJENGJLD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20310180)

namespace offsets {
struct DCECJENGJLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26256u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KKMBEBBLHEL = 0x18u;
    static constexpr ::std::size_t kField_PHGOGHEFEKB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xF360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2030FBF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2030FC00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20310300u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2030FB80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2030FBE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2030FC30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PNCKKMFFIAN = 0x2030FCA0u;
    static constexpr ::std::uintptr_t kRva_PBBBCFCOJFN = 0x2030FCB0u;
    static constexpr ::std::uintptr_t kRva_JLODNLHKNJL = 0x2030FCC0u;
    static constexpr ::std::uintptr_t kRva_CKNMJPOOLCN = 0x2030FCD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2030FCE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2030FDF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2030FEC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2030FEF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2030FF50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20310030u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20310140u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20310180u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCECJENGJLD_TypeDefinitionIndex = 26256u;
#pragma pack(push, 1)
class DCECJENGJLD : public ::Il2CppObject {
public:
    using u_u_c = ::DCECJENGJLD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KKMBEBBLHEL; // 0x18
    ::System::UInt32 PHGOGHEFEKB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCECJENGJLD_TypeDefinitionIndex, 0xF360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2030FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DCECJENGJLD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2030FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DCECJENGJLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCECJENGJLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20310300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2030FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2030FBE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DCECJENGJLD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2030FC30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DCECJENGJLD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCECJENGJLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DCECJENGJLD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DCECJENGJLD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PNCKKMFFIAN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PNCKKMFFIAN { static constexpr ::std::uintptr_t rva = 0x2030FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCKKMFFIAN"; using Fn = Fn_PNCKKMFFIAN; };
    ::System::UInt32 PNCKKMFFIAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_PNCKKMFFIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_PNCKKMFFIAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBBBCFCOJFN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBBBCFCOJFN { static constexpr ::std::uintptr_t rva = 0x2030FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBBCFCOJFN"; using Fn = Fn_PBBBCFCOJFN; };
    ::System::Void PBBBCFCOJFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_PBBBCFCOJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_PBBBCFCOJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLODNLHKNJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JLODNLHKNJL { static constexpr ::std::uintptr_t rva = 0x2030FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLODNLHKNJL"; using Fn = Fn_JLODNLHKNJL; };
    ::System::UInt32 JLODNLHKNJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_JLODNLHKNJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_JLODNLHKNJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKNMJPOOLCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKNMJPOOLCN { static constexpr ::std::uintptr_t rva = 0x2030FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNMJPOOLCN"; using Fn = Fn_CKNMJPOOLCN; };
    ::System::Void CKNMJPOOLCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_CKNMJPOOLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_CKNMJPOOLCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2030FCE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DCECJENGJLD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2030FDF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DCECJENGJLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCECJENGJLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DCECJENGJLD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2030FEC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2030FEF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2030FF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20310030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DCECJENGJLD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20310140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DCECJENGJLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCECJENGJLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DCECJENGJLD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20310180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCECJENGJLD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCECJENGJLD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCECJENGJLD) == 0x20, "DCECJENGJLD size mismatch");
static_assert(offsetof(DCECJENGJLD, DHHIJOGAOFI) == 0x10, "DCECJENGJLD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DCECJENGJLD, KKMBEBBLHEL) == 0x18, "DCECJENGJLD.KKMBEBBLHEL offset mismatch");
static_assert(offsetof(DCECJENGJLD, PHGOGHEFEKB) == 0x1C, "DCECJENGJLD.PHGOGHEFEKB offset mismatch");
UNITYSDK_DIAG_POP
