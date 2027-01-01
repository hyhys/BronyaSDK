#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHMNLHLADJO_CTOR_OFFSET UNITYSDK_OFFSET(0x205665E0)
#define FHMNLHLADJO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205665F0)
#define FHMNLHLADJO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20566CF0)
#define FHMNLHLADJO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20566570)
#define FHMNLHLADJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205665D0)
#define FHMNLHLADJO_CLONE_OFFSET UNITYSDK_OFFSET(0x20566620)
#define FHMNLHLADJO_OMAMLKNGNHH_OFFSET UNITYSDK_OFFSET(0x20566690)
#define FHMNLHLADJO_ENJGPNBMMLC_OFFSET UNITYSDK_OFFSET(0x205666A0)
#define FHMNLHLADJO_BIJMNLIEJAP_OFFSET UNITYSDK_OFFSET(0x205666B0)
#define FHMNLHLADJO_KEOKDNEOAKJ_OFFSET UNITYSDK_OFFSET(0x205666C0)
#define FHMNLHLADJO_EQUALS_OFFSET UNITYSDK_OFFSET(0x205666D0)
#define FHMNLHLADJO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205667E0)
#define FHMNLHLADJO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205668B0)
#define FHMNLHLADJO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205668E0)
#define FHMNLHLADJO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20566940)
#define FHMNLHLADJO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20566A20)
#define FHMNLHLADJO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20566B30)
#define FHMNLHLADJO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20566B70)

namespace offsets {
struct FHMNLHLADJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MFAOBJJMBEA = 0x18u;
    static constexpr ::std::size_t kField_BDHLLBIDDLI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x50730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205665E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205665F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20566CF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20566570u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205665D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20566620u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OMAMLKNGNHH = 0x20566690u;
    static constexpr ::std::uintptr_t kRva_ENJGPNBMMLC = 0x205666A0u;
    static constexpr ::std::uintptr_t kRva_BIJMNLIEJAP = 0x205666B0u;
    static constexpr ::std::uintptr_t kRva_KEOKDNEOAKJ = 0x205666C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205666D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205667E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205668B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205668E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20566940u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20566A20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20566B30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20566B70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHMNLHLADJO_TypeDefinitionIndex = 31680u;
#pragma pack(push, 1)
class FHMNLHLADJO : public ::Il2CppObject {
public:
    using u_u_c = ::FHMNLHLADJO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MFAOBJJMBEA; // 0x18
    ::System::UInt32 BDHLLBIDDLI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FHMNLHLADJO_TypeDefinitionIndex, 0x50730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205665E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FHMNLHLADJO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205665F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FHMNLHLADJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHMNLHLADJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20566CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20566570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205665D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FHMNLHLADJO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20566620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FHMNLHLADJO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHMNLHLADJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FHMNLHLADJO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FHMNLHLADJO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OMAMLKNGNHH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OMAMLKNGNHH { static constexpr ::std::uintptr_t rva = 0x20566690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAMLKNGNHH"; using Fn = Fn_OMAMLKNGNHH; };
    ::System::UInt32 OMAMLKNGNHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_OMAMLKNGNHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_OMAMLKNGNHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJGPNBMMLC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ENJGPNBMMLC { static constexpr ::std::uintptr_t rva = 0x205666A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJGPNBMMLC"; using Fn = Fn_ENJGPNBMMLC; };
    ::System::Void ENJGPNBMMLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_ENJGPNBMMLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_ENJGPNBMMLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIJMNLIEJAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIJMNLIEJAP { static constexpr ::std::uintptr_t rva = 0x205666B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIJMNLIEJAP"; using Fn = Fn_BIJMNLIEJAP; };
    ::System::UInt32 BIJMNLIEJAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_BIJMNLIEJAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_BIJMNLIEJAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEOKDNEOAKJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEOKDNEOAKJ { static constexpr ::std::uintptr_t rva = 0x205666C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEOKDNEOAKJ"; using Fn = Fn_KEOKDNEOAKJ; };
    ::System::Void KEOKDNEOAKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_KEOKDNEOAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_KEOKDNEOAKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205666D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FHMNLHLADJO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205667E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FHMNLHLADJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FHMNLHLADJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FHMNLHLADJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205668B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205668E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20566940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20566A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FHMNLHLADJO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20566B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FHMNLHLADJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHMNLHLADJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FHMNLHLADJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20566B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMNLHLADJO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMNLHLADJO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHMNLHLADJO) == 0x20, "FHMNLHLADJO size mismatch");
static_assert(offsetof(FHMNLHLADJO, DHHIJOGAOFI) == 0x10, "FHMNLHLADJO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FHMNLHLADJO, MFAOBJJMBEA) == 0x18, "FHMNLHLADJO.MFAOBJJMBEA offset mismatch");
static_assert(offsetof(FHMNLHLADJO, BDHLLBIDDLI) == 0x1C, "FHMNLHLADJO.BDHLLBIDDLI offset mismatch");
UNITYSDK_DIAG_POP
