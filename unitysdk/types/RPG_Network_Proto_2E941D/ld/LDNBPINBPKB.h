#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDNBPINBPKB_CTOR_OFFSET UNITYSDK_OFFSET(0x20B1B260)
#define LDNBPINBPKB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B1B270)
#define LDNBPINBPKB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B1BBD0)
#define LDNBPINBPKB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B1B1F0)
#define LDNBPINBPKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B1B250)
#define LDNBPINBPKB_CLONE_OFFSET UNITYSDK_OFFSET(0x20B1B2F0)
#define LDNBPINBPKB_HBHDCFJDMKO_OFFSET UNITYSDK_OFFSET(0x20B1B3B0)
#define LDNBPINBPKB_OIHBCJCCKCD_OFFSET UNITYSDK_OFFSET(0x20B1B3C0)
#define LDNBPINBPKB_HIKKDELOFGN_OFFSET UNITYSDK_OFFSET(0x20B1B3D0)
#define LDNBPINBPKB_LBEILIKMOOF_OFFSET UNITYSDK_OFFSET(0x20B1B3E0)
#define LDNBPINBPKB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B1B3F0)
#define LDNBPINBPKB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B1B5A0)
#define LDNBPINBPKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B1B720)
#define LDNBPINBPKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B1B760)
#define LDNBPINBPKB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B1B7C0)
#define LDNBPINBPKB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B1B8A0)
#define LDNBPINBPKB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B1B970)
#define LDNBPINBPKB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B1BA10)

namespace offsets {
struct LDNBPINBPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29912u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CIHFNBINNFJ = 0x18u;
    static constexpr ::std::size_t kField_PFCFDMBEDKE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x121D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B1B260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B1B270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B1BBD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B1B1F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B1B250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B1B2F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HBHDCFJDMKO = 0x20B1B3B0u;
    static constexpr ::std::uintptr_t kRva_OIHBCJCCKCD = 0x20B1B3C0u;
    static constexpr ::std::uintptr_t kRva_HIKKDELOFGN = 0x20B1B3D0u;
    static constexpr ::std::uintptr_t kRva_LBEILIKMOOF = 0x20B1B3E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B1B3F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B1B5A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B1B720u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B1B760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B1B7C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B1B8A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B1B970u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B1BA10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDNBPINBPKB_TypeDefinitionIndex = 29912u;
#pragma pack(push, 1)
class LDNBPINBPKB : public ::Il2CppObject {
public:
    using u_u_c = ::LDNBPINBPKB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::PCBNCBNOAAE* CIHFNBINNFJ; // 0x18
    ::System::UInt32 PFCFDMBEDKE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDNBPINBPKB_TypeDefinitionIndex, 0x121D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B1B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LDNBPINBPKB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B1B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LDNBPINBPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDNBPINBPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B1BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B1B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B1B250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LDNBPINBPKB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B1B2F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LDNBPINBPKB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDNBPINBPKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LDNBPINBPKB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LDNBPINBPKB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HBHDCFJDMKO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HBHDCFJDMKO { static constexpr ::std::uintptr_t rva = 0x20B1B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHDCFJDMKO"; using Fn = Fn_HBHDCFJDMKO; };
    ::System::UInt32 HBHDCFJDMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_HBHDCFJDMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_HBHDCFJDMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIHBCJCCKCD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIHBCJCCKCD { static constexpr ::std::uintptr_t rva = 0x20B1B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIHBCJCCKCD"; using Fn = Fn_OIHBCJCCKCD; };
    ::System::Void OIHBCJCCKCD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_OIHBCJCCKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_OIHBCJCCKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIKKDELOFGN = ::PCBNCBNOAAE* (*)(void*, const ::MethodInfo*);
    struct Hook_HIKKDELOFGN { static constexpr ::std::uintptr_t rva = 0x20B1B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKKDELOFGN"; using Fn = Fn_HIKKDELOFGN; };
    ::PCBNCBNOAAE* HIKKDELOFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_HIKKDELOFGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCBNCBNOAAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_HIKKDELOFGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBEILIKMOOF = ::System::Void (*)(void*, ::PCBNCBNOAAE*, const ::MethodInfo*);
    struct Hook_LBEILIKMOOF { static constexpr ::std::uintptr_t rva = 0x20B1B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEILIKMOOF"; using Fn = Fn_LBEILIKMOOF; };
    ::System::Void LBEILIKMOOF(::PCBNCBNOAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_LBEILIKMOOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBNCBNOAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_LBEILIKMOOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B1B3F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LDNBPINBPKB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B1B5A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LDNBPINBPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDNBPINBPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LDNBPINBPKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B1B720u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B1B760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B1B7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B1B8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LDNBPINBPKB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B1B970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LDNBPINBPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDNBPINBPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LDNBPINBPKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B1BA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBPINBPKB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBPINBPKB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDNBPINBPKB) == 0x28, "LDNBPINBPKB size mismatch");
static_assert(offsetof(LDNBPINBPKB, DHHIJOGAOFI) == 0x10, "LDNBPINBPKB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LDNBPINBPKB, CIHFNBINNFJ) == 0x18, "LDNBPINBPKB.CIHFNBINNFJ offset mismatch");
static_assert(offsetof(LDNBPINBPKB, PFCFDMBEDKE) == 0x20, "LDNBPINBPKB.PFCFDMBEDKE offset mismatch");
UNITYSDK_DIAG_POP
