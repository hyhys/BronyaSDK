#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BACHHBGNENA_CTOR_OFFSET UNITYSDK_OFFSET(0x20936660)
#define BACHHBGNENA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20936670)
#define BACHHBGNENA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20937080)
#define BACHHBGNENA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209365F0)
#define BACHHBGNENA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20936650)
#define BACHHBGNENA_CLONE_OFFSET UNITYSDK_OFFSET(0x20936700)
#define BACHHBGNENA_NEHAFDOAFIL_OFFSET UNITYSDK_OFFSET(0x209367C0)
#define BACHHBGNENA_DBJPBEJHKFF_OFFSET UNITYSDK_OFFSET(0x209367D0)
#define BACHHBGNENA_BGHKDLONBOD_OFFSET UNITYSDK_OFFSET(0x209367E0)
#define BACHHBGNENA_IBAGHDNPGCO_OFFSET UNITYSDK_OFFSET(0x209367F0)
#define BACHHBGNENA_MCKAAMENFCE_OFFSET UNITYSDK_OFFSET(0x20936800)
#define BACHHBGNENA_LOOMPBFMBCN_OFFSET UNITYSDK_OFFSET(0x20936810)
#define BACHHBGNENA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20936820)
#define BACHHBGNENA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20936950)
#define BACHHBGNENA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20936AE0)
#define BACHHBGNENA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20936B20)
#define BACHHBGNENA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20936B80)
#define BACHHBGNENA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20936CC0)
#define BACHHBGNENA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20936E10)
#define BACHHBGNENA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20936EB0)

namespace offsets {
struct BACHHBGNENA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33542u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JIHIDBNIKAG = 0x18u;
    static constexpr ::std::size_t kField_CPHKLPMPADB = 0x20u;
    static constexpr ::std::size_t kField_BDHFEEHNNDD = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x35D30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20936660u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20936670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20937080u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209365F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20936650u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20936700u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NEHAFDOAFIL = 0x209367C0u;
    static constexpr ::std::uintptr_t kRva_DBJPBEJHKFF = 0x209367D0u;
    static constexpr ::std::uintptr_t kRva_BGHKDLONBOD = 0x209367E0u;
    static constexpr ::std::uintptr_t kRva_IBAGHDNPGCO = 0x209367F0u;
    static constexpr ::std::uintptr_t kRva_MCKAAMENFCE = 0x20936800u;
    static constexpr ::std::uintptr_t kRva_LOOMPBFMBCN = 0x20936810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20936820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20936950u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20936AE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20936B20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20936B80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20936CC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20936E10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20936EB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BACHHBGNENA_TypeDefinitionIndex = 33542u;
#pragma pack(push, 1)
class BACHHBGNENA : public ::Il2CppObject {
public:
    using u_u_c = ::BACHHBGNENA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::PGPHEKKPBLD* JIHIDBNIKAG; // 0x18
    ::System::UInt32 CPHKLPMPADB; // 0x20
    ::System::UInt32 BDHFEEHNNDD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BACHHBGNENA_TypeDefinitionIndex, 0x35D30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20936660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20936670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BACHHBGNENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20937080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20936650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BACHHBGNENA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20936700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BACHHBGNENA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BACHHBGNENA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BACHHBGNENA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BACHHBGNENA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NEHAFDOAFIL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEHAFDOAFIL { static constexpr ::std::uintptr_t rva = 0x209367C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEHAFDOAFIL"; using Fn = Fn_NEHAFDOAFIL; };
    ::System::UInt32 NEHAFDOAFIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_NEHAFDOAFIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_NEHAFDOAFIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBJPBEJHKFF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBJPBEJHKFF { static constexpr ::std::uintptr_t rva = 0x209367D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJPBEJHKFF"; using Fn = Fn_DBJPBEJHKFF; };
    ::System::Void DBJPBEJHKFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_DBJPBEJHKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_DBJPBEJHKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGHKDLONBOD = ::PGPHEKKPBLD* (*)(void*, const ::MethodInfo*);
    struct Hook_BGHKDLONBOD { static constexpr ::std::uintptr_t rva = 0x209367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGHKDLONBOD"; using Fn = Fn_BGHKDLONBOD; };
    ::PGPHEKKPBLD* BGHKDLONBOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_BGHKDLONBOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGPHEKKPBLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_BGHKDLONBOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBAGHDNPGCO = ::System::Void (*)(void*, ::PGPHEKKPBLD*, const ::MethodInfo*);
    struct Hook_IBAGHDNPGCO { static constexpr ::std::uintptr_t rva = 0x209367F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBAGHDNPGCO"; using Fn = Fn_IBAGHDNPGCO; };
    ::System::Void IBAGHDNPGCO(::PGPHEKKPBLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_IBAGHDNPGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGPHEKKPBLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_IBAGHDNPGCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCKAAMENFCE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MCKAAMENFCE { static constexpr ::std::uintptr_t rva = 0x20936800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCKAAMENFCE"; using Fn = Fn_MCKAAMENFCE; };
    ::System::UInt32 MCKAAMENFCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_MCKAAMENFCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_MCKAAMENFCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOOMPBFMBCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LOOMPBFMBCN { static constexpr ::std::uintptr_t rva = 0x20936810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOMPBFMBCN"; using Fn = Fn_LOOMPBFMBCN; };
    ::System::Void LOOMPBFMBCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_LOOMPBFMBCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_LOOMPBFMBCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20936820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20936950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BACHHBGNENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BACHHBGNENA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20936AE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20936B20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20936B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20936CC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20936E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BACHHBGNENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BACHHBGNENA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20936EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACHHBGNENA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACHHBGNENA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BACHHBGNENA) == 0x28, "BACHHBGNENA size mismatch");
static_assert(offsetof(BACHHBGNENA, DHHIJOGAOFI) == 0x10, "BACHHBGNENA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BACHHBGNENA, JIHIDBNIKAG) == 0x18, "BACHHBGNENA.JIHIDBNIKAG offset mismatch");
static_assert(offsetof(BACHHBGNENA, CPHKLPMPADB) == 0x20, "BACHHBGNENA.CPHKLPMPADB offset mismatch");
static_assert(offsetof(BACHHBGNENA, BDHFEEHNNDD) == 0x24, "BACHHBGNENA.BDHFEEHNNDD offset mismatch");
UNITYSDK_DIAG_POP
