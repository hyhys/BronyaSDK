#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPAJAECBCPA_CTOR_OFFSET UNITYSDK_OFFSET(0x203B6CF0)
#define DPAJAECBCPA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203B6DD0)
#define DPAJAECBCPA_CCTOR_OFFSET UNITYSDK_OFFSET(0x203B7760)
#define DPAJAECBCPA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203B6CB0)
#define DPAJAECBCPA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203B6CE0)
#define DPAJAECBCPA_CLONE_OFFSET UNITYSDK_OFFSET(0x203B6E80)
#define DPAJAECBCPA_ANLACKEGBOA_OFFSET UNITYSDK_OFFSET(0x203B6EB0)
#define DPAJAECBCPA_KCAALGGCMEB_OFFSET UNITYSDK_OFFSET(0x203B6EC0)
#define DPAJAECBCPA_MMCPFDOEACC_OFFSET UNITYSDK_OFFSET(0x203B6ED0)
#define DPAJAECBCPA_EQUALS_OFFSET UNITYSDK_OFFSET(0x203B6EE0)
#define DPAJAECBCPA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203B6F10)
#define DPAJAECBCPA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203B7080)
#define DPAJAECBCPA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203B7290)
#define DPAJAECBCPA_WRITETO_OFFSET UNITYSDK_OFFSET(0x203B72F0)
#define DPAJAECBCPA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203B7400)
#define DPAJAECBCPA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203B7510)
#define DPAJAECBCPA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203B75E0)

namespace offsets {
struct DPAJAECBCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31980u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GMKPIOLPIHF = 0x18u;
    static constexpr ::std::size_t kField_HBOIDHNNLKK = 0x20u;
    static constexpr ::std::size_t kField_IGKHJOLFMFM = 0x28u;
    static constexpr ::std::uint32_t kStatic_GFCJONOCGLD = 0x25CB0u;
    static constexpr ::std::uint32_t kStatic_CCAGOIGIDGG = 0x25CB8u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25CC0u;
    static constexpr ::std::uint32_t kStatic_AFAKJDNJAOB = 0x25CC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203B6CF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203B6DD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203B7760u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203B6CB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203B6CE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203B6E80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ANLACKEGBOA = 0x203B6EB0u;
    static constexpr ::std::uintptr_t kRva_KCAALGGCMEB = 0x203B6EC0u;
    static constexpr ::std::uintptr_t kRva_MMCPFDOEACC = 0x203B6ED0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203B6EE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203B6F10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203B7080u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203B7290u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203B72F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203B7400u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203B7510u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203B75E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPAJAECBCPA_TypeDefinitionIndex = 31980u;
#pragma pack(push, 1)
class DPAJAECBCPA : public ::Il2CppObject {
public:
    using u_u_c = ::DPAJAECBCPA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* GMKPIOLPIHF; // 0x18
    ::Il2CppObject* HBOIDHNNLKK; // 0x20
    ::Il2CppObject* IGKHJOLFMFM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GFCJONOCGLD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPAJAECBCPA_TypeDefinitionIndex, 0x25CB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CCAGOIGIDGG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPAJAECBCPA_TypeDefinitionIndex, 0x25CB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPAJAECBCPA_TypeDefinitionIndex, 0x25CC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_AFAKJDNJAOB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPAJAECBCPA_TypeDefinitionIndex, 0x25CC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203B6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DPAJAECBCPA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203B6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DPAJAECBCPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPAJAECBCPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203B7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203B6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203B6CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DPAJAECBCPA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203B6E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DPAJAECBCPA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPAJAECBCPA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DPAJAECBCPA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DPAJAECBCPA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ANLACKEGBOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANLACKEGBOA { static constexpr ::std::uintptr_t rva = 0x203B6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLACKEGBOA"; using Fn = Fn_ANLACKEGBOA; };
    ::Il2CppObject* ANLACKEGBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_ANLACKEGBOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_ANLACKEGBOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCAALGGCMEB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KCAALGGCMEB { static constexpr ::std::uintptr_t rva = 0x203B6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCAALGGCMEB"; using Fn = Fn_KCAALGGCMEB; };
    ::Il2CppObject* KCAALGGCMEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_KCAALGGCMEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_KCAALGGCMEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMCPFDOEACC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMCPFDOEACC { static constexpr ::std::uintptr_t rva = 0x203B6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCPFDOEACC"; using Fn = Fn_MMCPFDOEACC; };
    ::Il2CppObject* MMCPFDOEACC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_MMCPFDOEACC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_MMCPFDOEACC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203B6EE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DPAJAECBCPA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203B6F10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DPAJAECBCPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DPAJAECBCPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DPAJAECBCPA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203B7080u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203B7290u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203B72F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203B7400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DPAJAECBCPA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203B7510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DPAJAECBCPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPAJAECBCPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DPAJAECBCPA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203B75E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPAJAECBCPA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPAJAECBCPA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPAJAECBCPA) == 0x30, "DPAJAECBCPA size mismatch");
static_assert(offsetof(DPAJAECBCPA, DHHIJOGAOFI) == 0x10, "DPAJAECBCPA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DPAJAECBCPA, GMKPIOLPIHF) == 0x18, "DPAJAECBCPA.GMKPIOLPIHF offset mismatch");
static_assert(offsetof(DPAJAECBCPA, HBOIDHNNLKK) == 0x20, "DPAJAECBCPA.HBOIDHNNLKK offset mismatch");
static_assert(offsetof(DPAJAECBCPA, IGKHJOLFMFM) == 0x28, "DPAJAECBCPA.IGKHJOLFMFM offset mismatch");
UNITYSDK_DIAG_POP
