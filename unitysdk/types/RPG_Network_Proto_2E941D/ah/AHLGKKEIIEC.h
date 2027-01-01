#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHLGKKEIIEC_CTOR_OFFSET UNITYSDK_OFFSET(0x203F57E0)
#define AHLGKKEIIEC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203F57F0)
#define AHLGKKEIIEC_CCTOR_OFFSET UNITYSDK_OFFSET(0x203F5EF0)
#define AHLGKKEIIEC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203F5770)
#define AHLGKKEIIEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203F57D0)
#define AHLGKKEIIEC_CLONE_OFFSET UNITYSDK_OFFSET(0x203F5820)
#define AHLGKKEIIEC_MIHKIHAFJMF_OFFSET UNITYSDK_OFFSET(0x203F5890)
#define AHLGKKEIIEC_IIKLOMKIKCB_OFFSET UNITYSDK_OFFSET(0x203F58A0)
#define AHLGKKEIIEC_LGMFLDGHGDP_OFFSET UNITYSDK_OFFSET(0x203F58B0)
#define AHLGKKEIIEC_HKFDABMCMLO_OFFSET UNITYSDK_OFFSET(0x203F58C0)
#define AHLGKKEIIEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x203F58D0)
#define AHLGKKEIIEC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203F59E0)
#define AHLGKKEIIEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203F5AB0)
#define AHLGKKEIIEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203F5AE0)
#define AHLGKKEIIEC_WRITETO_OFFSET UNITYSDK_OFFSET(0x203F5B40)
#define AHLGKKEIIEC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203F5C20)
#define AHLGKKEIIEC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203F5D30)
#define AHLGKKEIIEC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203F5D70)

namespace offsets {
struct AHLGKKEIIEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35094u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EIJPIIHHHIF = 0x18u;
    static constexpr ::std::size_t kField_FDBNELCHBJA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A3B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203F57E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203F57F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203F5EF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203F5770u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203F57D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203F5820u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MIHKIHAFJMF = 0x203F5890u;
    static constexpr ::std::uintptr_t kRva_IIKLOMKIKCB = 0x203F58A0u;
    static constexpr ::std::uintptr_t kRva_LGMFLDGHGDP = 0x203F58B0u;
    static constexpr ::std::uintptr_t kRva_HKFDABMCMLO = 0x203F58C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203F58D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203F59E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203F5AB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203F5AE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203F5B40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203F5C20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203F5D30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203F5D70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLGKKEIIEC_TypeDefinitionIndex = 35094u;
#pragma pack(push, 1)
class AHLGKKEIIEC : public ::Il2CppObject {
public:
    using u_u_c = ::AHLGKKEIIEC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EIJPIIHHHIF; // 0x18
    ::System::UInt32 FDBNELCHBJA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHLGKKEIIEC_TypeDefinitionIndex, 0x2A3B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203F57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AHLGKKEIIEC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203F57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AHLGKKEIIEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHLGKKEIIEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203F5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203F5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203F57D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AHLGKKEIIEC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203F5820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AHLGKKEIIEC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHLGKKEIIEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHLGKKEIIEC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AHLGKKEIIEC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MIHKIHAFJMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIHKIHAFJMF { static constexpr ::std::uintptr_t rva = 0x203F5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHKIHAFJMF"; using Fn = Fn_MIHKIHAFJMF; };
    ::System::UInt32 MIHKIHAFJMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_MIHKIHAFJMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_MIHKIHAFJMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIKLOMKIKCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IIKLOMKIKCB { static constexpr ::std::uintptr_t rva = 0x203F58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKLOMKIKCB"; using Fn = Fn_IIKLOMKIKCB; };
    ::System::Void IIKLOMKIKCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_IIKLOMKIKCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_IIKLOMKIKCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGMFLDGHGDP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LGMFLDGHGDP { static constexpr ::std::uintptr_t rva = 0x203F58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMFLDGHGDP"; using Fn = Fn_LGMFLDGHGDP; };
    ::System::UInt32 LGMFLDGHGDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_LGMFLDGHGDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_LGMFLDGHGDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKFDABMCMLO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKFDABMCMLO { static constexpr ::std::uintptr_t rva = 0x203F58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKFDABMCMLO"; using Fn = Fn_HKFDABMCMLO; };
    ::System::Void HKFDABMCMLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_HKFDABMCMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_HKFDABMCMLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203F58D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AHLGKKEIIEC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203F59E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AHLGKKEIIEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHLGKKEIIEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AHLGKKEIIEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203F5AB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203F5AE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203F5B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203F5C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AHLGKKEIIEC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203F5D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AHLGKKEIIEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHLGKKEIIEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AHLGKKEIIEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203F5D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLGKKEIIEC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLGKKEIIEC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLGKKEIIEC) == 0x20, "AHLGKKEIIEC size mismatch");
static_assert(offsetof(AHLGKKEIIEC, DHHIJOGAOFI) == 0x10, "AHLGKKEIIEC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AHLGKKEIIEC, EIJPIIHHHIF) == 0x18, "AHLGKKEIIEC.EIJPIIHHHIF offset mismatch");
static_assert(offsetof(AHLGKKEIIEC, FDBNELCHBJA) == 0x1C, "AHLGKKEIIEC.FDBNELCHBJA offset mismatch");
UNITYSDK_DIAG_POP
