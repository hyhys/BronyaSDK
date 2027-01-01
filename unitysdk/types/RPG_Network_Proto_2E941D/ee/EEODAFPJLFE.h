#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEODAFPJLFE_CTOR_OFFSET UNITYSDK_OFFSET(0x2043A490)
#define EEODAFPJLFE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2043A4E0)
#define EEODAFPJLFE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2043AD60)
#define EEODAFPJLFE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2043A420)
#define EEODAFPJLFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2043A480)
#define EEODAFPJLFE_CLONE_OFFSET UNITYSDK_OFFSET(0x2043A580)
#define EEODAFPJLFE_MNBHLAJGKOH_OFFSET UNITYSDK_OFFSET(0x2043A5D0)
#define EEODAFPJLFE_EMNEFBFCKDJ_OFFSET UNITYSDK_OFFSET(0x2043A5E0)
#define EEODAFPJLFE_HLAPJJNJCLC_OFFSET UNITYSDK_OFFSET(0x2043A5F0)
#define EEODAFPJLFE_BODJOHPCDJO_OFFSET UNITYSDK_OFFSET(0x2043A600)
#define EEODAFPJLFE_AFJGHICACON_OFFSET UNITYSDK_OFFSET(0x2043A610)
#define EEODAFPJLFE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2043A620)
#define EEODAFPJLFE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2043A6C0)
#define EEODAFPJLFE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2043A7C0)
#define EEODAFPJLFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2043A8C0)
#define EEODAFPJLFE_WRITETO_OFFSET UNITYSDK_OFFSET(0x2043A920)
#define EEODAFPJLFE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2043AA90)
#define EEODAFPJLFE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2043AC20)
#define EEODAFPJLFE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2043AC80)

namespace offsets {
struct EEODAFPJLFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HECPNLIJAFE = 0x18u;
    static constexpr ::std::size_t kField_MJIMFDKFGDE = 0x20u;
    static constexpr ::std::size_t kField_ODCKBAEKGJG = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x311D0u;
    static constexpr ::std::uint32_t kStatic_FMLCOCIKNIC = 0x311D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2043A490u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2043A4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2043AD60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2043A420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2043A480u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2043A580u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MNBHLAJGKOH = 0x2043A5D0u;
    static constexpr ::std::uintptr_t kRva_EMNEFBFCKDJ = 0x2043A5E0u;
    static constexpr ::std::uintptr_t kRva_HLAPJJNJCLC = 0x2043A5F0u;
    static constexpr ::std::uintptr_t kRva_BODJOHPCDJO = 0x2043A600u;
    static constexpr ::std::uintptr_t kRva_AFJGHICACON = 0x2043A610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2043A620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2043A6C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2043A7C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2043A8C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2043A920u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2043AA90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2043AC20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2043AC80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEODAFPJLFE_TypeDefinitionIndex = 30988u;
#pragma pack(push, 1)
class EEODAFPJLFE : public ::Il2CppObject {
public:
    using u_u_c = ::EEODAFPJLFE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* HECPNLIJAFE; // 0x18
    ::System::UInt32 MJIMFDKFGDE; // 0x20
    ::System::UInt32 ODCKBAEKGJG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EEODAFPJLFE_TypeDefinitionIndex, 0x311D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FMLCOCIKNIC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EEODAFPJLFE_TypeDefinitionIndex, 0x311D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2043A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EEODAFPJLFE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2043A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EEODAFPJLFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEODAFPJLFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2043AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2043A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2043A480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EEODAFPJLFE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2043A580u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EEODAFPJLFE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEODAFPJLFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEODAFPJLFE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EEODAFPJLFE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MNBHLAJGKOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNBHLAJGKOH { static constexpr ::std::uintptr_t rva = 0x2043A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBHLAJGKOH"; using Fn = Fn_MNBHLAJGKOH; };
    ::System::UInt32 MNBHLAJGKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_MNBHLAJGKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_MNBHLAJGKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMNEFBFCKDJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMNEFBFCKDJ { static constexpr ::std::uintptr_t rva = 0x2043A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNEFBFCKDJ"; using Fn = Fn_EMNEFBFCKDJ; };
    ::System::Void EMNEFBFCKDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_EMNEFBFCKDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_EMNEFBFCKDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLAPJJNJCLC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HLAPJJNJCLC { static constexpr ::std::uintptr_t rva = 0x2043A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAPJJNJCLC"; using Fn = Fn_HLAPJJNJCLC; };
    ::Il2CppObject* HLAPJJNJCLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_HLAPJJNJCLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_HLAPJJNJCLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BODJOHPCDJO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BODJOHPCDJO { static constexpr ::std::uintptr_t rva = 0x2043A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BODJOHPCDJO"; using Fn = Fn_BODJOHPCDJO; };
    ::System::UInt32 BODJOHPCDJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_BODJOHPCDJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_BODJOHPCDJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFJGHICACON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFJGHICACON { static constexpr ::std::uintptr_t rva = 0x2043A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJGHICACON"; using Fn = Fn_AFJGHICACON; };
    ::System::Void AFJGHICACON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_AFJGHICACON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_AFJGHICACON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2043A620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EEODAFPJLFE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2043A6C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EEODAFPJLFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EEODAFPJLFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EEODAFPJLFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2043A7C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2043A8C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2043A920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2043AA90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EEODAFPJLFE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2043AC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EEODAFPJLFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEODAFPJLFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EEODAFPJLFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2043AC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEODAFPJLFE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEODAFPJLFE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEODAFPJLFE) == 0x28, "EEODAFPJLFE size mismatch");
static_assert(offsetof(EEODAFPJLFE, DHHIJOGAOFI) == 0x10, "EEODAFPJLFE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EEODAFPJLFE, HECPNLIJAFE) == 0x18, "EEODAFPJLFE.HECPNLIJAFE offset mismatch");
static_assert(offsetof(EEODAFPJLFE, MJIMFDKFGDE) == 0x20, "EEODAFPJLFE.MJIMFDKFGDE offset mismatch");
static_assert(offsetof(EEODAFPJLFE, ODCKBAEKGJG) == 0x24, "EEODAFPJLFE.ODCKBAEKGJG offset mismatch");
UNITYSDK_DIAG_POP
