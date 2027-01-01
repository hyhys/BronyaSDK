#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEHMHNJPDGC_CTOR_OFFSET UNITYSDK_OFFSET(0x20226FD0)
#define CEHMHNJPDGC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20227020)
#define CEHMHNJPDGC_CCTOR_OFFSET UNITYSDK_OFFSET(0x202278A0)
#define CEHMHNJPDGC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20226F60)
#define CEHMHNJPDGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20226FC0)
#define CEHMHNJPDGC_CLONE_OFFSET UNITYSDK_OFFSET(0x202270B0)
#define CEHMHNJPDGC_HLAPJJNJCLC_OFFSET UNITYSDK_OFFSET(0x20227100)
#define CEHMHNJPDGC_BODJOHPCDJO_OFFSET UNITYSDK_OFFSET(0x20227110)
#define CEHMHNJPDGC_AFJGHICACON_OFFSET UNITYSDK_OFFSET(0x20227120)
#define CEHMHNJPDGC_MNBHLAJGKOH_OFFSET UNITYSDK_OFFSET(0x20227130)
#define CEHMHNJPDGC_EMNEFBFCKDJ_OFFSET UNITYSDK_OFFSET(0x20227140)
#define CEHMHNJPDGC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20227150)
#define CEHMHNJPDGC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202271F0)
#define CEHMHNJPDGC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202272F0)
#define CEHMHNJPDGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202273F0)
#define CEHMHNJPDGC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20227450)
#define CEHMHNJPDGC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202275C0)
#define CEHMHNJPDGC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20227760)
#define CEHMHNJPDGC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202277C0)

namespace offsets {
struct CEHMHNJPDGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30990u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HECPNLIJAFE = 0x18u;
    static constexpr ::std::size_t kField_ODCKBAEKGJG = 0x20u;
    static constexpr ::std::size_t kField_MJIMFDKFGDE = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x55D40u;
    static constexpr ::std::uint32_t kStatic_FMLCOCIKNIC = 0x55D48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20226FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20227020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202278A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20226F60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20226FC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202270B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HLAPJJNJCLC = 0x20227100u;
    static constexpr ::std::uintptr_t kRva_BODJOHPCDJO = 0x20227110u;
    static constexpr ::std::uintptr_t kRva_AFJGHICACON = 0x20227120u;
    static constexpr ::std::uintptr_t kRva_MNBHLAJGKOH = 0x20227130u;
    static constexpr ::std::uintptr_t kRva_EMNEFBFCKDJ = 0x20227140u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20227150u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202271F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202272F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202273F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20227450u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202275C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20227760u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202277C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEHMHNJPDGC_TypeDefinitionIndex = 30990u;
#pragma pack(push, 1)
class CEHMHNJPDGC : public ::Il2CppObject {
public:
    using u_u_c = ::CEHMHNJPDGC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* HECPNLIJAFE; // 0x18
    ::System::UInt32 ODCKBAEKGJG; // 0x20
    ::System::UInt32 MJIMFDKFGDE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CEHMHNJPDGC_TypeDefinitionIndex, 0x55D40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FMLCOCIKNIC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CEHMHNJPDGC_TypeDefinitionIndex, 0x55D48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20226FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CEHMHNJPDGC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20227020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CEHMHNJPDGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEHMHNJPDGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202278A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20226F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20226FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CEHMHNJPDGC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202270B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CEHMHNJPDGC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEHMHNJPDGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEHMHNJPDGC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CEHMHNJPDGC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HLAPJJNJCLC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HLAPJJNJCLC { static constexpr ::std::uintptr_t rva = 0x20227100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAPJJNJCLC"; using Fn = Fn_HLAPJJNJCLC; };
    ::Il2CppObject* HLAPJJNJCLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_HLAPJJNJCLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_HLAPJJNJCLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BODJOHPCDJO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BODJOHPCDJO { static constexpr ::std::uintptr_t rva = 0x20227110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BODJOHPCDJO"; using Fn = Fn_BODJOHPCDJO; };
    ::System::UInt32 BODJOHPCDJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_BODJOHPCDJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_BODJOHPCDJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFJGHICACON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFJGHICACON { static constexpr ::std::uintptr_t rva = 0x20227120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJGHICACON"; using Fn = Fn_AFJGHICACON; };
    ::System::Void AFJGHICACON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_AFJGHICACON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_AFJGHICACON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNBHLAJGKOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNBHLAJGKOH { static constexpr ::std::uintptr_t rva = 0x20227130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBHLAJGKOH"; using Fn = Fn_MNBHLAJGKOH; };
    ::System::UInt32 MNBHLAJGKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_MNBHLAJGKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_MNBHLAJGKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMNEFBFCKDJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMNEFBFCKDJ { static constexpr ::std::uintptr_t rva = 0x20227140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNEFBFCKDJ"; using Fn = Fn_EMNEFBFCKDJ; };
    ::System::Void EMNEFBFCKDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_EMNEFBFCKDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_EMNEFBFCKDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20227150u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CEHMHNJPDGC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202271F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CEHMHNJPDGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CEHMHNJPDGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CEHMHNJPDGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202272F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202273F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20227450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202275C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CEHMHNJPDGC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20227760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CEHMHNJPDGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEHMHNJPDGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CEHMHNJPDGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202277C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHMHNJPDGC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHMHNJPDGC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEHMHNJPDGC) == 0x28, "CEHMHNJPDGC size mismatch");
static_assert(offsetof(CEHMHNJPDGC, DHHIJOGAOFI) == 0x10, "CEHMHNJPDGC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CEHMHNJPDGC, HECPNLIJAFE) == 0x18, "CEHMHNJPDGC.HECPNLIJAFE offset mismatch");
static_assert(offsetof(CEHMHNJPDGC, ODCKBAEKGJG) == 0x20, "CEHMHNJPDGC.ODCKBAEKGJG offset mismatch");
static_assert(offsetof(CEHMHNJPDGC, MJIMFDKFGDE) == 0x24, "CEHMHNJPDGC.MJIMFDKFGDE offset mismatch");
UNITYSDK_DIAG_POP
