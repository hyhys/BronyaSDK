#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGHAADPCOAA_CTOR_OFFSET UNITYSDK_OFFSET(0x2063B410)
#define GGHAADPCOAA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2063B420)
#define GGHAADPCOAA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2063BB20)
#define GGHAADPCOAA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2063B3A0)
#define GGHAADPCOAA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2063B400)
#define GGHAADPCOAA_CLONE_OFFSET UNITYSDK_OFFSET(0x2063B450)
#define GGHAADPCOAA_IBFAPHKADID_OFFSET UNITYSDK_OFFSET(0x2063B4C0)
#define GGHAADPCOAA_DOALIBOHIJD_OFFSET UNITYSDK_OFFSET(0x2063B4D0)
#define GGHAADPCOAA_EJNHGMNLNHE_OFFSET UNITYSDK_OFFSET(0x2063B4E0)
#define GGHAADPCOAA_FJJMLFKCFAL_OFFSET UNITYSDK_OFFSET(0x2063B4F0)
#define GGHAADPCOAA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2063B500)
#define GGHAADPCOAA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2063B610)
#define GGHAADPCOAA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2063B6E0)
#define GGHAADPCOAA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2063B710)
#define GGHAADPCOAA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2063B770)
#define GGHAADPCOAA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2063B850)
#define GGHAADPCOAA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2063B960)
#define GGHAADPCOAA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2063B9A0)

namespace offsets {
struct GGHAADPCOAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BCFLLPFCKGI = 0x18u;
    static constexpr ::std::size_t kField_BOCGKJCPIDP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6A2A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2063B410u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2063B420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2063BB20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2063B3A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2063B400u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2063B450u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IBFAPHKADID = 0x2063B4C0u;
    static constexpr ::std::uintptr_t kRva_DOALIBOHIJD = 0x2063B4D0u;
    static constexpr ::std::uintptr_t kRva_EJNHGMNLNHE = 0x2063B4E0u;
    static constexpr ::std::uintptr_t kRva_FJJMLFKCFAL = 0x2063B4F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2063B500u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2063B610u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2063B6E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2063B710u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2063B770u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2063B850u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2063B960u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2063B9A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGHAADPCOAA_TypeDefinitionIndex = 30530u;
#pragma pack(push, 1)
class GGHAADPCOAA : public ::Il2CppObject {
public:
    using u_u_c = ::GGHAADPCOAA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BCFLLPFCKGI; // 0x18
    ::System::UInt32 BOCGKJCPIDP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GGHAADPCOAA_TypeDefinitionIndex, 0x6A2A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2063B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GGHAADPCOAA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2063B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GGHAADPCOAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGHAADPCOAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2063BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2063B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2063B400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GGHAADPCOAA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2063B450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GGHAADPCOAA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHAADPCOAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGHAADPCOAA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GGHAADPCOAA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IBFAPHKADID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IBFAPHKADID { static constexpr ::std::uintptr_t rva = 0x2063B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFAPHKADID"; using Fn = Fn_IBFAPHKADID; };
    ::System::UInt32 IBFAPHKADID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_IBFAPHKADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_IBFAPHKADID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOALIBOHIJD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOALIBOHIJD { static constexpr ::std::uintptr_t rva = 0x2063B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOALIBOHIJD"; using Fn = Fn_DOALIBOHIJD; };
    ::System::Void DOALIBOHIJD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_DOALIBOHIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_DOALIBOHIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJNHGMNLNHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJNHGMNLNHE { static constexpr ::std::uintptr_t rva = 0x2063B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJNHGMNLNHE"; using Fn = Fn_EJNHGMNLNHE; };
    ::System::UInt32 EJNHGMNLNHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_EJNHGMNLNHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_EJNHGMNLNHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJJMLFKCFAL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJJMLFKCFAL { static constexpr ::std::uintptr_t rva = 0x2063B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJMLFKCFAL"; using Fn = Fn_FJJMLFKCFAL; };
    ::System::Void FJJMLFKCFAL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_FJJMLFKCFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_FJJMLFKCFAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2063B500u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GGHAADPCOAA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2063B610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GGHAADPCOAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GGHAADPCOAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GGHAADPCOAA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2063B6E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2063B710u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2063B770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2063B850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GGHAADPCOAA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2063B960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GGHAADPCOAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGHAADPCOAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GGHAADPCOAA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2063B9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHAADPCOAA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHAADPCOAA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGHAADPCOAA) == 0x20, "GGHAADPCOAA size mismatch");
static_assert(offsetof(GGHAADPCOAA, DHHIJOGAOFI) == 0x10, "GGHAADPCOAA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GGHAADPCOAA, BCFLLPFCKGI) == 0x18, "GGHAADPCOAA.BCFLLPFCKGI offset mismatch");
static_assert(offsetof(GGHAADPCOAA, BOCGKJCPIDP) == 0x1C, "GGHAADPCOAA.BOCGKJCPIDP offset mismatch");
UNITYSDK_DIAG_POP
