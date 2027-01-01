#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLHPNBIMIOK_CTOR_OFFSET UNITYSDK_OFFSET(0x2011B5A0)
#define PLHPNBIMIOK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2011B5B0)
#define PLHPNBIMIOK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2011BCB0)
#define PLHPNBIMIOK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2011B530)
#define PLHPNBIMIOK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2011B590)
#define PLHPNBIMIOK_CLONE_OFFSET UNITYSDK_OFFSET(0x2011B5E0)
#define PLHPNBIMIOK_BPKBAJOMHDN_OFFSET UNITYSDK_OFFSET(0x2011B650)
#define PLHPNBIMIOK_FNCFPCHMKEN_OFFSET UNITYSDK_OFFSET(0x2011B660)
#define PLHPNBIMIOK_OLODHGKJKOD_OFFSET UNITYSDK_OFFSET(0x2011B670)
#define PLHPNBIMIOK_EOGADOLFGDG_OFFSET UNITYSDK_OFFSET(0x2011B680)
#define PLHPNBIMIOK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2011B690)
#define PLHPNBIMIOK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2011B7A0)
#define PLHPNBIMIOK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2011B870)
#define PLHPNBIMIOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2011B8A0)
#define PLHPNBIMIOK_WRITETO_OFFSET UNITYSDK_OFFSET(0x2011B900)
#define PLHPNBIMIOK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2011B9E0)
#define PLHPNBIMIOK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2011BAF0)
#define PLHPNBIMIOK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2011BB30)

namespace offsets {
struct PLHPNBIMIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26851u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IFDJOMHDIKL = 0x18u;
    static constexpr ::std::size_t kField_PHLBLOHJCPC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x245B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2011B5A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2011B5B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2011BCB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2011B530u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2011B590u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2011B5E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BPKBAJOMHDN = 0x2011B650u;
    static constexpr ::std::uintptr_t kRva_FNCFPCHMKEN = 0x2011B660u;
    static constexpr ::std::uintptr_t kRva_OLODHGKJKOD = 0x2011B670u;
    static constexpr ::std::uintptr_t kRva_EOGADOLFGDG = 0x2011B680u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2011B690u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2011B7A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2011B870u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2011B8A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2011B900u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2011B9E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2011BAF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2011BB30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLHPNBIMIOK_TypeDefinitionIndex = 26851u;
#pragma pack(push, 1)
class PLHPNBIMIOK : public ::Il2CppObject {
public:
    using u_u_c = ::PLHPNBIMIOK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 IFDJOMHDIKL; // 0x18
    ::System::UInt32 PHLBLOHJCPC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PLHPNBIMIOK_TypeDefinitionIndex, 0x245B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2011B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PLHPNBIMIOK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2011B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PLHPNBIMIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHPNBIMIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2011BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2011B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2011B590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PLHPNBIMIOK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2011B5E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PLHPNBIMIOK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLHPNBIMIOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PLHPNBIMIOK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PLHPNBIMIOK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BPKBAJOMHDN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKBAJOMHDN { static constexpr ::std::uintptr_t rva = 0x2011B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKBAJOMHDN"; using Fn = Fn_BPKBAJOMHDN; };
    ::System::UInt32 BPKBAJOMHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_BPKBAJOMHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_BPKBAJOMHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCFPCHMKEN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FNCFPCHMKEN { static constexpr ::std::uintptr_t rva = 0x2011B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCFPCHMKEN"; using Fn = Fn_FNCFPCHMKEN; };
    ::System::Void FNCFPCHMKEN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_FNCFPCHMKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_FNCFPCHMKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLODHGKJKOD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OLODHGKJKOD { static constexpr ::std::uintptr_t rva = 0x2011B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLODHGKJKOD"; using Fn = Fn_OLODHGKJKOD; };
    ::System::UInt32 OLODHGKJKOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_OLODHGKJKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_OLODHGKJKOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOGADOLFGDG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EOGADOLFGDG { static constexpr ::std::uintptr_t rva = 0x2011B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGADOLFGDG"; using Fn = Fn_EOGADOLFGDG; };
    ::System::Void EOGADOLFGDG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_EOGADOLFGDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_EOGADOLFGDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2011B690u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PLHPNBIMIOK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2011B7A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PLHPNBIMIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PLHPNBIMIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PLHPNBIMIOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2011B870u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2011B8A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2011B900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2011B9E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PLHPNBIMIOK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2011BAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PLHPNBIMIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHPNBIMIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PLHPNBIMIOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2011BB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHPNBIMIOK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHPNBIMIOK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLHPNBIMIOK) == 0x20, "PLHPNBIMIOK size mismatch");
static_assert(offsetof(PLHPNBIMIOK, DHHIJOGAOFI) == 0x10, "PLHPNBIMIOK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PLHPNBIMIOK, IFDJOMHDIKL) == 0x18, "PLHPNBIMIOK.IFDJOMHDIKL offset mismatch");
static_assert(offsetof(PLHPNBIMIOK, PHLBLOHJCPC) == 0x1C, "PLHPNBIMIOK.PHLBLOHJCPC offset mismatch");
UNITYSDK_DIAG_POP
