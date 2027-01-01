#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDHIEONLIIL_CTOR_OFFSET UNITYSDK_OFFSET(0x203244A0)
#define DDHIEONLIIL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203244B0)
#define DDHIEONLIIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20324CA0)
#define DDHIEONLIIL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20324430)
#define DDHIEONLIIL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20324490)
#define DDHIEONLIIL_CLONE_OFFSET UNITYSDK_OFFSET(0x203244F0)
#define DDHIEONLIIL_NNAIDLADDIK_OFFSET UNITYSDK_OFFSET(0x20324570)
#define DDHIEONLIIL_ELCFANJKJIL_OFFSET UNITYSDK_OFFSET(0x20324580)
#define DDHIEONLIIL_EOCPEBJNPGB_OFFSET UNITYSDK_OFFSET(0x20324590)
#define DDHIEONLIIL_CJHDDIJGMCN_OFFSET UNITYSDK_OFFSET(0x203245A0)
#define DDHIEONLIIL_KHBGONMDCPI_OFFSET UNITYSDK_OFFSET(0x203245B0)
#define DDHIEONLIIL_LNCKJIDOBPA_OFFSET UNITYSDK_OFFSET(0x203245C0)
#define DDHIEONLIIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x203245D0)
#define DDHIEONLIIL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20324670)
#define DDHIEONLIIL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20324760)
#define DDHIEONLIIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203247B0)
#define DDHIEONLIIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20324810)
#define DDHIEONLIIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203249B0)
#define DDHIEONLIIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20324AB0)
#define DDHIEONLIIL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20324B00)

namespace offsets {
struct DDHIEONLIIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32673u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KIPJPMDOMPF = 0x18u;
    static constexpr ::std::size_t kField_FMOMGAKACID = 0x20u;
    static constexpr ::std::size_t kField_DHAHNCEMJJE = 0x21u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203244A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203244B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20324CA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20324430u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20324490u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203244F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NNAIDLADDIK = 0x20324570u;
    static constexpr ::std::uintptr_t kRva_ELCFANJKJIL = 0x20324580u;
    static constexpr ::std::uintptr_t kRva_EOCPEBJNPGB = 0x20324590u;
    static constexpr ::std::uintptr_t kRva_CJHDDIJGMCN = 0x203245A0u;
    static constexpr ::std::uintptr_t kRva_KHBGONMDCPI = 0x203245B0u;
    static constexpr ::std::uintptr_t kRva_LNCKJIDOBPA = 0x203245C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203245D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20324670u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20324760u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203247B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20324810u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203249B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20324AB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20324B00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHIEONLIIL_TypeDefinitionIndex = 32673u;
#pragma pack(push, 1)
class DDHIEONLIIL : public ::Il2CppObject {
public:
    using u_u_c = ::DDHIEONLIIL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt64 KIPJPMDOMPF; // 0x18
    ::System::Boolean FMOMGAKACID; // 0x20
    ::System::Boolean DHAHNCEMJJE; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DDHIEONLIIL_TypeDefinitionIndex, 0x12430u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203244A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DDHIEONLIIL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203244B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DDHIEONLIIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDHIEONLIIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20324CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20324430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20324490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DDHIEONLIIL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203244F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DDHIEONLIIL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDHIEONLIIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DDHIEONLIIL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DDHIEONLIIL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NNAIDLADDIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNAIDLADDIK { static constexpr ::std::uintptr_t rva = 0x20324570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNAIDLADDIK"; using Fn = Fn_NNAIDLADDIK; };
    ::System::Boolean NNAIDLADDIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_NNAIDLADDIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_NNAIDLADDIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELCFANJKJIL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELCFANJKJIL { static constexpr ::std::uintptr_t rva = 0x20324580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCFANJKJIL"; using Fn = Fn_ELCFANJKJIL; };
    ::System::Void ELCFANJKJIL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_ELCFANJKJIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_ELCFANJKJIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOCPEBJNPGB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_EOCPEBJNPGB { static constexpr ::std::uintptr_t rva = 0x20324590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCPEBJNPGB"; using Fn = Fn_EOCPEBJNPGB; };
    ::System::UInt64 EOCPEBJNPGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_EOCPEBJNPGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_EOCPEBJNPGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHDDIJGMCN = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CJHDDIJGMCN { static constexpr ::std::uintptr_t rva = 0x203245A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHDDIJGMCN"; using Fn = Fn_CJHDDIJGMCN; };
    ::System::Void CJHDDIJGMCN(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_CJHDDIJGMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_CJHDDIJGMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHBGONMDCPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHBGONMDCPI { static constexpr ::std::uintptr_t rva = 0x203245B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBGONMDCPI"; using Fn = Fn_KHBGONMDCPI; };
    ::System::Boolean KHBGONMDCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_KHBGONMDCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_KHBGONMDCPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNCKJIDOBPA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LNCKJIDOBPA { static constexpr ::std::uintptr_t rva = 0x203245C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCKJIDOBPA"; using Fn = Fn_LNCKJIDOBPA; };
    ::System::Void LNCKJIDOBPA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_LNCKJIDOBPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_LNCKJIDOBPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203245D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DDHIEONLIIL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20324670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DDHIEONLIIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DDHIEONLIIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DDHIEONLIIL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20324760u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203247B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20324810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203249B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DDHIEONLIIL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20324AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DDHIEONLIIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDHIEONLIIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DDHIEONLIIL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20324B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHIEONLIIL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHIEONLIIL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHIEONLIIL) == 0x28, "DDHIEONLIIL size mismatch");
static_assert(offsetof(DDHIEONLIIL, DHHIJOGAOFI) == 0x10, "DDHIEONLIIL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DDHIEONLIIL, KIPJPMDOMPF) == 0x18, "DDHIEONLIIL.KIPJPMDOMPF offset mismatch");
static_assert(offsetof(DDHIEONLIIL, FMOMGAKACID) == 0x20, "DDHIEONLIIL.FMOMGAKACID offset mismatch");
static_assert(offsetof(DDHIEONLIIL, DHAHNCEMJJE) == 0x21, "DDHIEONLIIL.DHAHNCEMJJE offset mismatch");
UNITYSDK_DIAG_POP
