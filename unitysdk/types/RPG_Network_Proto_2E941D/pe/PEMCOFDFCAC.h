#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEMCOFDFCAC_CTOR_OFFSET UNITYSDK_OFFSET(0x200B1810)
#define PEMCOFDFCAC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200B1820)
#define PEMCOFDFCAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x200B2370)
#define PEMCOFDFCAC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200B17A0)
#define PEMCOFDFCAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200B1800)
#define PEMCOFDFCAC_CLONE_OFFSET UNITYSDK_OFFSET(0x200B18B0)
#define PEMCOFDFCAC_NPFOKEKJFKA_OFFSET UNITYSDK_OFFSET(0x200B1980)
#define PEMCOFDFCAC_MEKGFPFIKOG_OFFSET UNITYSDK_OFFSET(0x200B1990)
#define PEMCOFDFCAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x200B19A0)
#define PEMCOFDFCAC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200B1B40)
#define PEMCOFDFCAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200B1E10)
#define PEMCOFDFCAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200B1F50)
#define PEMCOFDFCAC_WRITETO_OFFSET UNITYSDK_OFFSET(0x200B1FB0)
#define PEMCOFDFCAC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200B2040)
#define PEMCOFDFCAC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200B20A0)
#define PEMCOFDFCAC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200B21A0)

namespace offsets {
struct PEMCOFDFCAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MKGGEAGDOHE = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x18AD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200B1810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200B1820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200B2370u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200B17A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200B1800u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200B18B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NPFOKEKJFKA = 0x200B1980u;
    static constexpr ::std::uintptr_t kRva_MEKGFPFIKOG = 0x200B1990u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200B19A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200B1B40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200B1E10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200B1F50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200B1FB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200B2040u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200B20A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200B21A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEMCOFDFCAC_TypeDefinitionIndex = 33477u;
#pragma pack(push, 1)
class PEMCOFDFCAC : public ::Il2CppObject {
public:
    using u_u_c = ::PEMCOFDFCAC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NCFKHDIKCNI* MKGGEAGDOHE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PEMCOFDFCAC_TypeDefinitionIndex, 0x18AD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200B1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PEMCOFDFCAC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200B1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PEMCOFDFCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEMCOFDFCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200B2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200B17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200B1800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PEMCOFDFCAC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200B18B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PEMCOFDFCAC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEMCOFDFCAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PEMCOFDFCAC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PEMCOFDFCAC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NPFOKEKJFKA = ::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*);
    struct Hook_NPFOKEKJFKA { static constexpr ::std::uintptr_t rva = 0x200B1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFOKEKJFKA"; using Fn = Fn_NPFOKEKJFKA; };
    ::NCFKHDIKCNI* NPFOKEKJFKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_NPFOKEKJFKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_NPFOKEKJFKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEKGFPFIKOG = ::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_MEKGFPFIKOG { static constexpr ::std::uintptr_t rva = 0x200B1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEKGFPFIKOG"; using Fn = Fn_MEKGFPFIKOG; };
    ::System::Void MEKGFPFIKOG(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_MEKGFPFIKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_MEKGFPFIKOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200B19A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PEMCOFDFCAC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200B1B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PEMCOFDFCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PEMCOFDFCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PEMCOFDFCAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200B1E10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200B1F50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200B1FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200B2040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PEMCOFDFCAC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200B20A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PEMCOFDFCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEMCOFDFCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PEMCOFDFCAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200B21A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMCOFDFCAC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMCOFDFCAC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEMCOFDFCAC) == 0x20, "PEMCOFDFCAC size mismatch");
static_assert(offsetof(PEMCOFDFCAC, DHHIJOGAOFI) == 0x10, "PEMCOFDFCAC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PEMCOFDFCAC, MKGGEAGDOHE) == 0x18, "PEMCOFDFCAC.MKGGEAGDOHE offset mismatch");
UNITYSDK_DIAG_POP
