#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMBCOANODNA_CTOR_OFFSET UNITYSDK_OFFSET(0x2079B970)
#define HMBCOANODNA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2079B980)
#define HMBCOANODNA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2079C030)
#define HMBCOANODNA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2079B930)
#define HMBCOANODNA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2079B960)
#define HMBCOANODNA_CLONE_OFFSET UNITYSDK_OFFSET(0x2079B9B0)
#define HMBCOANODNA_IFKMKEMMBKA_OFFSET UNITYSDK_OFFSET(0x2079BA00)
#define HMBCOANODNA_GOIHGMPNMEG_OFFSET UNITYSDK_OFFSET(0x2079BA10)
#define HMBCOANODNA_OPFINOFMACO_OFFSET UNITYSDK_OFFSET(0x2079BA20)
#define HMBCOANODNA_OIFCKGODKON_OFFSET UNITYSDK_OFFSET(0x2079BA30)
#define HMBCOANODNA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2079BA40)
#define HMBCOANODNA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2079BB20)
#define HMBCOANODNA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2079BBF0)
#define HMBCOANODNA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2079BC20)
#define HMBCOANODNA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2079BC80)
#define HMBCOANODNA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2079BD60)
#define HMBCOANODNA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2079BE70)
#define HMBCOANODNA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2079BEB0)

namespace offsets {
struct HMBCOANODNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EECMDDNONFM = 0x18u;
    static constexpr ::std::size_t kField_MIJMCFOKJCH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x236E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2079B970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2079B980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2079C030u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2079B930u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2079B960u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2079B9B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IFKMKEMMBKA = 0x2079BA00u;
    static constexpr ::std::uintptr_t kRva_GOIHGMPNMEG = 0x2079BA10u;
    static constexpr ::std::uintptr_t kRva_OPFINOFMACO = 0x2079BA20u;
    static constexpr ::std::uintptr_t kRva_OIFCKGODKON = 0x2079BA30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2079BA40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2079BB20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2079BBF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2079BC20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2079BC80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2079BD60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2079BE70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2079BEB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBCOANODNA_TypeDefinitionIndex = 35812u;
#pragma pack(push, 1)
class HMBCOANODNA : public ::Il2CppObject {
public:
    using u_u_c = ::HMBCOANODNA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EECMDDNONFM; // 0x18
    ::System::UInt32 MIJMCFOKJCH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HMBCOANODNA_TypeDefinitionIndex, 0x236E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2079B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HMBCOANODNA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2079B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HMBCOANODNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMBCOANODNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2079C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2079B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2079B960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HMBCOANODNA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2079B9B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HMBCOANODNA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMBCOANODNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HMBCOANODNA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HMBCOANODNA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IFKMKEMMBKA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFKMKEMMBKA { static constexpr ::std::uintptr_t rva = 0x2079BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKMKEMMBKA"; using Fn = Fn_IFKMKEMMBKA; };
    ::System::UInt32 IFKMKEMMBKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_IFKMKEMMBKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_IFKMKEMMBKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIHGMPNMEG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOIHGMPNMEG { static constexpr ::std::uintptr_t rva = 0x2079BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIHGMPNMEG"; using Fn = Fn_GOIHGMPNMEG; };
    ::System::Void GOIHGMPNMEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_GOIHGMPNMEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_GOIHGMPNMEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPFINOFMACO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPFINOFMACO { static constexpr ::std::uintptr_t rva = 0x2079BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFINOFMACO"; using Fn = Fn_OPFINOFMACO; };
    ::System::UInt32 OPFINOFMACO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_OPFINOFMACO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_OPFINOFMACO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIFCKGODKON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIFCKGODKON { static constexpr ::std::uintptr_t rva = 0x2079BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFCKGODKON"; using Fn = Fn_OIFCKGODKON; };
    ::System::Void OIFCKGODKON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_OIFCKGODKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_OIFCKGODKON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2079BA40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HMBCOANODNA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2079BB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HMBCOANODNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HMBCOANODNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HMBCOANODNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2079BBF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2079BC20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2079BC80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2079BD60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HMBCOANODNA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2079BE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HMBCOANODNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMBCOANODNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HMBCOANODNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2079BEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCOANODNA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCOANODNA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBCOANODNA) == 0x20, "HMBCOANODNA size mismatch");
static_assert(offsetof(HMBCOANODNA, DHHIJOGAOFI) == 0x10, "HMBCOANODNA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HMBCOANODNA, EECMDDNONFM) == 0x18, "HMBCOANODNA.EECMDDNONFM offset mismatch");
static_assert(offsetof(HMBCOANODNA, MIJMCFOKJCH) == 0x1C, "HMBCOANODNA.MIJMCFOKJCH offset mismatch");
UNITYSDK_DIAG_POP
