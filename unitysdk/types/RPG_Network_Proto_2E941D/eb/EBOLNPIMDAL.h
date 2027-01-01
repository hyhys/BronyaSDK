#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBOLNPIMDAL_CTOR_OFFSET UNITYSDK_OFFSET(0x204129C0)
#define EBOLNPIMDAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204129F0)
#define EBOLNPIMDAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x204132C0)
#define EBOLNPIMDAL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20412950)
#define EBOLNPIMDAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204129B0)
#define EBOLNPIMDAL_CLONE_OFFSET UNITYSDK_OFFSET(0x20412A60)
#define EBOLNPIMDAL_LDHFLPOIGGN_OFFSET UNITYSDK_OFFSET(0x20412B00)
#define EBOLNPIMDAL_OGGIEJLNGHO_OFFSET UNITYSDK_OFFSET(0x20412B10)
#define EBOLNPIMDAL_LHOPHLMOHMJ_OFFSET UNITYSDK_OFFSET(0x20412B20)
#define EBOLNPIMDAL_GEFKFCHHKII_OFFSET UNITYSDK_OFFSET(0x20412B30)
#define EBOLNPIMDAL_BAODMKIEFJB_OFFSET UNITYSDK_OFFSET(0x20412B40)
#define EBOLNPIMDAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20412B50)
#define EBOLNPIMDAL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20412C00)
#define EBOLNPIMDAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20412D10)
#define EBOLNPIMDAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20412D60)
#define EBOLNPIMDAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20412DC0)
#define EBOLNPIMDAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20412F50)
#define EBOLNPIMDAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20413080)
#define EBOLNPIMDAL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204130E0)

namespace offsets {
struct EBOLNPIMDAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCCEBNMGAEL = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BBJIDLMAPDF = 0x20u;
    static constexpr ::std::size_t kField_IOBJJKGNBLF = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2BD40u;
    static constexpr ::std::uint32_t kStatic_IDFDCOMPPGL = 0x2BD48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204129C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204129F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204132C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20412950u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204129B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20412A60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LDHFLPOIGGN = 0x20412B00u;
    static constexpr ::std::uintptr_t kRva_OGGIEJLNGHO = 0x20412B10u;
    static constexpr ::std::uintptr_t kRva_LHOPHLMOHMJ = 0x20412B20u;
    static constexpr ::std::uintptr_t kRva_GEFKFCHHKII = 0x20412B30u;
    static constexpr ::std::uintptr_t kRva_BAODMKIEFJB = 0x20412B40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20412B50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20412C00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20412D10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20412D60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20412DC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20412F50u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20413080u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204130E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBOLNPIMDAL_TypeDefinitionIndex = 34790u;
#pragma pack(push, 1)
class EBOLNPIMDAL : public ::Il2CppObject {
public:
    using u_u_c = ::EBOLNPIMDAL__u_u_c;
    ::Il2CppObject* PCCEBNMGAEL; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean BBJIDLMAPDF; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 IOBJJKGNBLF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EBOLNPIMDAL_TypeDefinitionIndex, 0x2BD40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IDFDCOMPPGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EBOLNPIMDAL_TypeDefinitionIndex, 0x2BD48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EBOLNPIMDAL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204129F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EBOLNPIMDAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBOLNPIMDAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20412950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204129B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EBOLNPIMDAL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20412A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EBOLNPIMDAL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBOLNPIMDAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EBOLNPIMDAL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EBOLNPIMDAL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LDHFLPOIGGN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDHFLPOIGGN { static constexpr ::std::uintptr_t rva = 0x20412B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHFLPOIGGN"; using Fn = Fn_LDHFLPOIGGN; };
    ::Il2CppObject* LDHFLPOIGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_LDHFLPOIGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_LDHFLPOIGGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGGIEJLNGHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGGIEJLNGHO { static constexpr ::std::uintptr_t rva = 0x20412B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGIEJLNGHO"; using Fn = Fn_OGGIEJLNGHO; };
    ::System::Boolean OGGIEJLNGHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_OGGIEJLNGHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_OGGIEJLNGHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHOPHLMOHMJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHOPHLMOHMJ { static constexpr ::std::uintptr_t rva = 0x20412B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOPHLMOHMJ"; using Fn = Fn_LHOPHLMOHMJ; };
    ::System::Void LHOPHLMOHMJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_LHOPHLMOHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_LHOPHLMOHMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEFKFCHHKII = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEFKFCHHKII { static constexpr ::std::uintptr_t rva = 0x20412B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFKFCHHKII"; using Fn = Fn_GEFKFCHHKII; };
    ::System::UInt32 GEFKFCHHKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_GEFKFCHHKII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_GEFKFCHHKII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAODMKIEFJB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BAODMKIEFJB { static constexpr ::std::uintptr_t rva = 0x20412B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAODMKIEFJB"; using Fn = Fn_BAODMKIEFJB; };
    ::System::Void BAODMKIEFJB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_BAODMKIEFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_BAODMKIEFJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20412B50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EBOLNPIMDAL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20412C00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EBOLNPIMDAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBOLNPIMDAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EBOLNPIMDAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20412D10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20412D60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20412DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20412F50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EBOLNPIMDAL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20413080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EBOLNPIMDAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBOLNPIMDAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EBOLNPIMDAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204130E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLNPIMDAL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLNPIMDAL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBOLNPIMDAL) == 0x28, "EBOLNPIMDAL size mismatch");
static_assert(offsetof(EBOLNPIMDAL, PCCEBNMGAEL) == 0x10, "EBOLNPIMDAL.PCCEBNMGAEL offset mismatch");
static_assert(offsetof(EBOLNPIMDAL, DHHIJOGAOFI) == 0x18, "EBOLNPIMDAL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EBOLNPIMDAL, BBJIDLMAPDF) == 0x20, "EBOLNPIMDAL.BBJIDLMAPDF offset mismatch");
static_assert(offsetof(EBOLNPIMDAL, IOBJJKGNBLF) == 0x24, "EBOLNPIMDAL.IOBJJKGNBLF offset mismatch");
UNITYSDK_DIAG_POP
