#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMGDLEHEDFB_CTOR_OFFSET UNITYSDK_OFFSET(0x20398020)
#define DMGDLEHEDFB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20398030)
#define DMGDLEHEDFB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20398820)
#define DMGDLEHEDFB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20397FE0)
#define DMGDLEHEDFB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20398010)
#define DMGDLEHEDFB_CLONE_OFFSET UNITYSDK_OFFSET(0x20398070)
#define DMGDLEHEDFB_OFHACMMAGAP_OFFSET UNITYSDK_OFFSET(0x203980C0)
#define DMGDLEHEDFB_CPMJDMDPFHO_OFFSET UNITYSDK_OFFSET(0x203980D0)
#define DMGDLEHEDFB_GEIDADIACKB_OFFSET UNITYSDK_OFFSET(0x203980E0)
#define DMGDLEHEDFB_MDBKBBMLMNI_OFFSET UNITYSDK_OFFSET(0x203980F0)
#define DMGDLEHEDFB_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x20398100)
#define DMGDLEHEDFB_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x20398110)
#define DMGDLEHEDFB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20398120)
#define DMGDLEHEDFB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20398200)
#define DMGDLEHEDFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203982D0)
#define DMGDLEHEDFB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20398300)
#define DMGDLEHEDFB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20398360)
#define DMGDLEHEDFB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20398490)
#define DMGDLEHEDFB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20398620)
#define DMGDLEHEDFB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20398670)

namespace offsets {
struct DMGDLEHEDFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27282u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PPIPLFDBIDH = 0x18u;
    static constexpr ::std::size_t kField_BOHLIADLMJN = 0x1Cu;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20398020u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20398030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20398820u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20397FE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20398010u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20398070u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OFHACMMAGAP = 0x203980C0u;
    static constexpr ::std::uintptr_t kRva_CPMJDMDPFHO = 0x203980D0u;
    static constexpr ::std::uintptr_t kRva_GEIDADIACKB = 0x203980E0u;
    static constexpr ::std::uintptr_t kRva_MDBKBBMLMNI = 0x203980F0u;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x20398100u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x20398110u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20398120u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20398200u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203982D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20398300u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20398360u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20398490u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20398620u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20398670u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMGDLEHEDFB_TypeDefinitionIndex = 27282u;
#pragma pack(push, 1)
class DMGDLEHEDFB : public ::Il2CppObject {
public:
    using u_u_c = ::DMGDLEHEDFB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PPIPLFDBIDH; // 0x18
    ::System::UInt32 BOHLIADLMJN; // 0x1C
    ::System::UInt32 KJAENGKDFJD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMGDLEHEDFB_TypeDefinitionIndex, 0x22060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20398020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DMGDLEHEDFB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20398030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DMGDLEHEDFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMGDLEHEDFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20398820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20397FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20398010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DMGDLEHEDFB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20398070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DMGDLEHEDFB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMGDLEHEDFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMGDLEHEDFB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DMGDLEHEDFB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OFHACMMAGAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OFHACMMAGAP { static constexpr ::std::uintptr_t rva = 0x203980C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFHACMMAGAP"; using Fn = Fn_OFHACMMAGAP; };
    ::System::UInt32 OFHACMMAGAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_OFHACMMAGAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_OFHACMMAGAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPMJDMDPFHO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CPMJDMDPFHO { static constexpr ::std::uintptr_t rva = 0x203980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMJDMDPFHO"; using Fn = Fn_CPMJDMDPFHO; };
    ::System::Void CPMJDMDPFHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CPMJDMDPFHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CPMJDMDPFHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEIDADIACKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEIDADIACKB { static constexpr ::std::uintptr_t rva = 0x203980E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIDADIACKB"; using Fn = Fn_GEIDADIACKB; };
    ::System::UInt32 GEIDADIACKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_GEIDADIACKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_GEIDADIACKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBKBBMLMNI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDBKBBMLMNI { static constexpr ::std::uintptr_t rva = 0x203980F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBKBBMLMNI"; using Fn = Fn_MDBKBBMLMNI; };
    ::System::Void MDBKBBMLMNI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_MDBKBBMLMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_MDBKBBMLMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x20398100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x20398110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20398120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DMGDLEHEDFB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20398200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DMGDLEHEDFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMGDLEHEDFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DMGDLEHEDFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203982D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20398300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20398360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20398490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DMGDLEHEDFB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20398620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DMGDLEHEDFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMGDLEHEDFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DMGDLEHEDFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20398670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGDLEHEDFB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGDLEHEDFB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMGDLEHEDFB) == 0x28, "DMGDLEHEDFB size mismatch");
static_assert(offsetof(DMGDLEHEDFB, DHHIJOGAOFI) == 0x10, "DMGDLEHEDFB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DMGDLEHEDFB, PPIPLFDBIDH) == 0x18, "DMGDLEHEDFB.PPIPLFDBIDH offset mismatch");
static_assert(offsetof(DMGDLEHEDFB, BOHLIADLMJN) == 0x1C, "DMGDLEHEDFB.BOHLIADLMJN offset mismatch");
static_assert(offsetof(DMGDLEHEDFB, KJAENGKDFJD) == 0x20, "DMGDLEHEDFB.KJAENGKDFJD offset mismatch");
UNITYSDK_DIAG_POP
