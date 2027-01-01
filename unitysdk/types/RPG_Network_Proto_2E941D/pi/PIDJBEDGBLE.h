#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIDJBEDGBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x200DCE30)
#define PIDJBEDGBLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200DCE40)
#define PIDJBEDGBLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x200DD8A0)
#define PIDJBEDGBLE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200DCDC0)
#define PIDJBEDGBLE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200DCE20)
#define PIDJBEDGBLE_CLONE_OFFSET UNITYSDK_OFFSET(0x200DCED0)
#define PIDJBEDGBLE_EOIFAAMKMHC_OFFSET UNITYSDK_OFFSET(0x200DCFA0)
#define PIDJBEDGBLE_AJMNOIINAME_OFFSET UNITYSDK_OFFSET(0x200DCFB0)
#define PIDJBEDGBLE_CIBDMPPKPOB_OFFSET UNITYSDK_OFFSET(0x200DCFC0)
#define PIDJBEDGBLE_MIMHJBHMKGH_OFFSET UNITYSDK_OFFSET(0x200DCFD0)
#define PIDJBEDGBLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x200DCFE0)
#define PIDJBEDGBLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200DD190)
#define PIDJBEDGBLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200DD310)
#define PIDJBEDGBLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200DD3C0)
#define PIDJBEDGBLE_WRITETO_OFFSET UNITYSDK_OFFSET(0x200DD420)
#define PIDJBEDGBLE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200DD500)
#define PIDJBEDGBLE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200DD5D0)
#define PIDJBEDGBLE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200DD6B0)

namespace offsets {
struct PIDJBEDGBLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGJKNMJCENA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NMAMKMKIMPP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200DCE30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200DCE40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200DD8A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200DCDC0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200DCE20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200DCED0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EOIFAAMKMHC = 0x200DCFA0u;
    static constexpr ::std::uintptr_t kRva_AJMNOIINAME = 0x200DCFB0u;
    static constexpr ::std::uintptr_t kRva_CIBDMPPKPOB = 0x200DCFC0u;
    static constexpr ::std::uintptr_t kRva_MIMHJBHMKGH = 0x200DCFD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200DCFE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200DD190u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200DD310u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200DD3C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200DD420u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200DD500u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200DD5D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200DD6B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIDJBEDGBLE_TypeDefinitionIndex = 28084u;
#pragma pack(push, 1)
class PIDJBEDGBLE : public ::Il2CppObject {
public:
    using u_u_c = ::PIDJBEDGBLE__u_u_c;
    ::EIKPHEMHIOH* HGJKNMJCENA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NMAMKMKIMPP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIDJBEDGBLE_TypeDefinitionIndex, 0x1D780u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200DCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PIDJBEDGBLE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200DCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PIDJBEDGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIDJBEDGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200DD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200DCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200DCE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PIDJBEDGBLE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200DCED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PIDJBEDGBLE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIDJBEDGBLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIDJBEDGBLE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PIDJBEDGBLE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EOIFAAMKMHC = ::EIKPHEMHIOH* (*)(void*, const ::MethodInfo*);
    struct Hook_EOIFAAMKMHC { static constexpr ::std::uintptr_t rva = 0x200DCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIFAAMKMHC"; using Fn = Fn_EOIFAAMKMHC; };
    ::EIKPHEMHIOH* EOIFAAMKMHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_EOIFAAMKMHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIKPHEMHIOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_EOIFAAMKMHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJMNOIINAME = ::System::Void (*)(void*, ::EIKPHEMHIOH*, const ::MethodInfo*);
    struct Hook_AJMNOIINAME { static constexpr ::std::uintptr_t rva = 0x200DCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMNOIINAME"; using Fn = Fn_AJMNOIINAME; };
    ::System::Void AJMNOIINAME(::EIKPHEMHIOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_AJMNOIINAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIKPHEMHIOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_AJMNOIINAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIBDMPPKPOB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIBDMPPKPOB { static constexpr ::std::uintptr_t rva = 0x200DCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBDMPPKPOB"; using Fn = Fn_CIBDMPPKPOB; };
    ::System::UInt32 CIBDMPPKPOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_CIBDMPPKPOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_CIBDMPPKPOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIMHJBHMKGH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIMHJBHMKGH { static constexpr ::std::uintptr_t rva = 0x200DCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMHJBHMKGH"; using Fn = Fn_MIMHJBHMKGH; };
    ::System::Void MIMHJBHMKGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_MIMHJBHMKGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_MIMHJBHMKGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200DCFE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PIDJBEDGBLE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200DD190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PIDJBEDGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIDJBEDGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PIDJBEDGBLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200DD310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200DD3C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200DD420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200DD500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PIDJBEDGBLE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200DD5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PIDJBEDGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIDJBEDGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PIDJBEDGBLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200DD6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDJBEDGBLE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDJBEDGBLE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIDJBEDGBLE) == 0x28, "PIDJBEDGBLE size mismatch");
static_assert(offsetof(PIDJBEDGBLE, HGJKNMJCENA) == 0x10, "PIDJBEDGBLE.HGJKNMJCENA offset mismatch");
static_assert(offsetof(PIDJBEDGBLE, DHHIJOGAOFI) == 0x18, "PIDJBEDGBLE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PIDJBEDGBLE, NMAMKMKIMPP) == 0x20, "PIDJBEDGBLE.NMAMKMKIMPP offset mismatch");
UNITYSDK_DIAG_POP
