#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIEKJDGEGDN_CTOR_OFFSET UNITYSDK_OFFSET(0x20952A90)
#define JIEKJDGEGDN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20952AA0)
#define JIEKJDGEGDN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20953250)
#define JIEKJDGEGDN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20952A20)
#define JIEKJDGEGDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20952A80)
#define JIEKJDGEGDN_CLONE_OFFSET UNITYSDK_OFFSET(0x20952AE0)
#define JIEKJDGEGDN_KCMDHBMPNIB_OFFSET UNITYSDK_OFFSET(0x20952B60)
#define JIEKJDGEGDN_BAAPFDGIPOI_OFFSET UNITYSDK_OFFSET(0x20952B70)
#define JIEKJDGEGDN_ONFFNPDIBJK_OFFSET UNITYSDK_OFFSET(0x20952B80)
#define JIEKJDGEGDN_AENLLHJKJAJ_OFFSET UNITYSDK_OFFSET(0x20952B90)
#define JIEKJDGEGDN_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x20952BA0)
#define JIEKJDGEGDN_FDFPOIGEHGB_OFFSET UNITYSDK_OFFSET(0x20952BB0)
#define JIEKJDGEGDN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20952BC0)
#define JIEKJDGEGDN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20952C50)
#define JIEKJDGEGDN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20952D30)
#define JIEKJDGEGDN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20952D60)
#define JIEKJDGEGDN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20952DC0)
#define JIEKJDGEGDN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20952F30)
#define JIEKJDGEGDN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20953050)
#define JIEKJDGEGDN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209530A0)

namespace offsets {
struct JIEKJDGEGDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31596u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KJFDGOJFJLK = 0x18u;
    static constexpr ::std::size_t kField_IAFNGCHCFID = 0x1Cu;
    static constexpr ::std::size_t kField_NGACENAFGFA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4A880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20952A90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20952AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20953250u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20952A20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20952A80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20952AE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KCMDHBMPNIB = 0x20952B60u;
    static constexpr ::std::uintptr_t kRva_BAAPFDGIPOI = 0x20952B70u;
    static constexpr ::std::uintptr_t kRva_ONFFNPDIBJK = 0x20952B80u;
    static constexpr ::std::uintptr_t kRva_AENLLHJKJAJ = 0x20952B90u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x20952BA0u;
    static constexpr ::std::uintptr_t kRva_FDFPOIGEHGB = 0x20952BB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20952BC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20952C50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20952D30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20952D60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20952DC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20952F30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20953050u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209530A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIEKJDGEGDN_TypeDefinitionIndex = 31596u;
#pragma pack(push, 1)
class JIEKJDGEGDN : public ::Il2CppObject {
public:
    using u_u_c = ::JIEKJDGEGDN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean KJFDGOJFJLK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IAFNGCHCFID; // 0x1C
    ::System::UInt32 NGACENAFGFA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIEKJDGEGDN_TypeDefinitionIndex, 0x4A880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20952A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JIEKJDGEGDN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20952AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JIEKJDGEGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIEKJDGEGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20953250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20952A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20952A80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JIEKJDGEGDN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20952AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JIEKJDGEGDN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIEKJDGEGDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JIEKJDGEGDN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JIEKJDGEGDN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KCMDHBMPNIB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KCMDHBMPNIB { static constexpr ::std::uintptr_t rva = 0x20952B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMDHBMPNIB"; using Fn = Fn_KCMDHBMPNIB; };
    ::System::UInt32 KCMDHBMPNIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_KCMDHBMPNIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_KCMDHBMPNIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAAPFDGIPOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BAAPFDGIPOI { static constexpr ::std::uintptr_t rva = 0x20952B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAAPFDGIPOI"; using Fn = Fn_BAAPFDGIPOI; };
    ::System::Void BAAPFDGIPOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_BAAPFDGIPOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_BAAPFDGIPOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONFFNPDIBJK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ONFFNPDIBJK { static constexpr ::std::uintptr_t rva = 0x20952B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFFNPDIBJK"; using Fn = Fn_ONFFNPDIBJK; };
    ::System::UInt32 ONFFNPDIBJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_ONFFNPDIBJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_ONFFNPDIBJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AENLLHJKJAJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AENLLHJKJAJ { static constexpr ::std::uintptr_t rva = 0x20952B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLLHJKJAJ"; using Fn = Fn_AENLLHJKJAJ; };
    ::System::Void AENLLHJKJAJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_AENLLHJKJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_AENLLHJKJAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x20952BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDFPOIGEHGB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FDFPOIGEHGB { static constexpr ::std::uintptr_t rva = 0x20952BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFPOIGEHGB"; using Fn = Fn_FDFPOIGEHGB; };
    ::System::Void FDFPOIGEHGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_FDFPOIGEHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_FDFPOIGEHGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20952BC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JIEKJDGEGDN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20952C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JIEKJDGEGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JIEKJDGEGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JIEKJDGEGDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20952D30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20952D60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20952DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20952F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JIEKJDGEGDN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20953050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JIEKJDGEGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIEKJDGEGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JIEKJDGEGDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209530A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEKJDGEGDN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEKJDGEGDN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIEKJDGEGDN) == 0x28, "JIEKJDGEGDN size mismatch");
static_assert(offsetof(JIEKJDGEGDN, DHHIJOGAOFI) == 0x10, "JIEKJDGEGDN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JIEKJDGEGDN, KJFDGOJFJLK) == 0x18, "JIEKJDGEGDN.KJFDGOJFJLK offset mismatch");
static_assert(offsetof(JIEKJDGEGDN, IAFNGCHCFID) == 0x1C, "JIEKJDGEGDN.IAFNGCHCFID offset mismatch");
static_assert(offsetof(JIEKJDGEGDN, NGACENAFGFA) == 0x20, "JIEKJDGEGDN.NGACENAFGFA offset mismatch");
UNITYSDK_DIAG_POP
