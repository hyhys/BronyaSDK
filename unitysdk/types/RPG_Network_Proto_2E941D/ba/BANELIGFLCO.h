#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANELIGFLCO_CTOR_OFFSET UNITYSDK_OFFSET(0x20943F20)
#define BANELIGFLCO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20943F30)
#define BANELIGFLCO_CCTOR_OFFSET UNITYSDK_OFFSET(0x209446E0)
#define BANELIGFLCO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20943EB0)
#define BANELIGFLCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20943F10)
#define BANELIGFLCO_CLONE_OFFSET UNITYSDK_OFFSET(0x20943F70)
#define BANELIGFLCO_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x20943FF0)
#define BANELIGFLCO_MEIGHCDGBDI_OFFSET UNITYSDK_OFFSET(0x20944000)
#define BANELIGFLCO_BGLOFFIMEGN_OFFSET UNITYSDK_OFFSET(0x20944010)
#define BANELIGFLCO_GMDLFJKOPAL_OFFSET UNITYSDK_OFFSET(0x20944020)
#define BANELIGFLCO_LCNGCANAPPJ_OFFSET UNITYSDK_OFFSET(0x20944030)
#define BANELIGFLCO_JJCBOFBONPO_OFFSET UNITYSDK_OFFSET(0x20944040)
#define BANELIGFLCO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20944050)
#define BANELIGFLCO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209440D0)
#define BANELIGFLCO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209441A0)
#define BANELIGFLCO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209441D0)
#define BANELIGFLCO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20944230)
#define BANELIGFLCO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20944360)
#define BANELIGFLCO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209444F0)
#define BANELIGFLCO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20944540)

namespace offsets {
struct BANELIGFLCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LMBGHCAGODP = 0x18u;
    static constexpr ::std::size_t kField_KDKCDDFJMGA = 0x1Cu;
    static constexpr ::std::size_t kField_DNKADAFBILN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20943F20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20943F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209446E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20943EB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20943F10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20943F70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0x20943FF0u;
    static constexpr ::std::uintptr_t kRva_MEIGHCDGBDI = 0x20944000u;
    static constexpr ::std::uintptr_t kRva_BGLOFFIMEGN = 0x20944010u;
    static constexpr ::std::uintptr_t kRva_GMDLFJKOPAL = 0x20944020u;
    static constexpr ::std::uintptr_t kRva_LCNGCANAPPJ = 0x20944030u;
    static constexpr ::std::uintptr_t kRva_JJCBOFBONPO = 0x20944040u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20944050u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209440D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209441A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209441D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20944230u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20944360u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209444F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20944540u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANELIGFLCO_TypeDefinitionIndex = 32838u;
#pragma pack(push, 1)
class BANELIGFLCO : public ::Il2CppObject {
public:
    using u_u_c = ::BANELIGFLCO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LMBGHCAGODP; // 0x18
    ::System::UInt32 KDKCDDFJMGA; // 0x1C
    ::System::UInt32 DNKADAFBILN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BANELIGFLCO_TypeDefinitionIndex, 0x12A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20943F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20943F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BANELIGFLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209446E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20943EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20943F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BANELIGFLCO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20943F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BANELIGFLCO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BANELIGFLCO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BANELIGFLCO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BANELIGFLCO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0x20943FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIGHCDGBDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEIGHCDGBDI { static constexpr ::std::uintptr_t rva = 0x20944000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIGHCDGBDI"; using Fn = Fn_MEIGHCDGBDI; };
    ::System::Void MEIGHCDGBDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_MEIGHCDGBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_MEIGHCDGBDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGLOFFIMEGN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BGLOFFIMEGN { static constexpr ::std::uintptr_t rva = 0x20944010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLOFFIMEGN"; using Fn = Fn_BGLOFFIMEGN; };
    ::System::UInt32 BGLOFFIMEGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_BGLOFFIMEGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_BGLOFFIMEGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMDLFJKOPAL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMDLFJKOPAL { static constexpr ::std::uintptr_t rva = 0x20944020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMDLFJKOPAL"; using Fn = Fn_GMDLFJKOPAL; };
    ::System::Void GMDLFJKOPAL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_GMDLFJKOPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_GMDLFJKOPAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCNGCANAPPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LCNGCANAPPJ { static constexpr ::std::uintptr_t rva = 0x20944030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNGCANAPPJ"; using Fn = Fn_LCNGCANAPPJ; };
    ::System::UInt32 LCNGCANAPPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_LCNGCANAPPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_LCNGCANAPPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJCBOFBONPO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJCBOFBONPO { static constexpr ::std::uintptr_t rva = 0x20944040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCBOFBONPO"; using Fn = Fn_JJCBOFBONPO; };
    ::System::Void JJCBOFBONPO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_JJCBOFBONPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_JJCBOFBONPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20944050u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209440D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BANELIGFLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BANELIGFLCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209441A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209441D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20944230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20944360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209444F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BANELIGFLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BANELIGFLCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20944540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANELIGFLCO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANELIGFLCO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANELIGFLCO) == 0x28, "BANELIGFLCO size mismatch");
static_assert(offsetof(BANELIGFLCO, DHHIJOGAOFI) == 0x10, "BANELIGFLCO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BANELIGFLCO, LMBGHCAGODP) == 0x18, "BANELIGFLCO.LMBGHCAGODP offset mismatch");
static_assert(offsetof(BANELIGFLCO, KDKCDDFJMGA) == 0x1C, "BANELIGFLCO.KDKCDDFJMGA offset mismatch");
static_assert(offsetof(BANELIGFLCO, DNKADAFBILN) == 0x20, "BANELIGFLCO.DNKADAFBILN offset mismatch");
UNITYSDK_DIAG_POP
