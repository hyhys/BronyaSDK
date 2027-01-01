#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCKCHBDFGNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF7BDA0)
#define OCKCHBDFGNL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF7BDE0)
#define OCKCHBDFGNL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF7C740)
#define OCKCHBDFGNL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF7BD60)
#define OCKCHBDFGNL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF7BD90)
#define OCKCHBDFGNL_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF7BE80)
#define OCKCHBDFGNL_HEBKNMONLDM_OFFSET UNITYSDK_OFFSET(0x1FF7BEB0)
#define OCKCHBDFGNL_OLEJNDFFHPP_OFFSET UNITYSDK_OFFSET(0x1FF7BEC0)
#define OCKCHBDFGNL_KFFMBNFGJOB_OFFSET UNITYSDK_OFFSET(0x1FF7BED0)
#define OCKCHBDFGNL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF7BEE0)
#define OCKCHBDFGNL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF7C030)
#define OCKCHBDFGNL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF7C160)
#define OCKCHBDFGNL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF7C1E0)
#define OCKCHBDFGNL_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF7C240)
#define OCKCHBDFGNL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF7C350)
#define OCKCHBDFGNL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF7C4D0)
#define OCKCHBDFGNL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF7C580)

namespace offsets {
struct OCKCHBDFGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31760u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MAOHCPCFLFK = 0x18u;
    static constexpr ::std::size_t kField_HHCEMNIBHIE = 0x20u;
    static constexpr ::std::uint32_t kStatic_ECNJECDFPOL = 0x635A0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x635A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF7BDA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF7BDE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF7C740u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF7BD60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF7BD90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF7BE80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HEBKNMONLDM = 0x1FF7BEB0u;
    static constexpr ::std::uintptr_t kRva_OLEJNDFFHPP = 0x1FF7BEC0u;
    static constexpr ::std::uintptr_t kRva_KFFMBNFGJOB = 0x1FF7BED0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF7BEE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF7C030u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF7C160u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF7C1E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF7C240u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF7C350u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF7C4D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF7C580u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCKCHBDFGNL_TypeDefinitionIndex = 31760u;
#pragma pack(push, 1)
class OCKCHBDFGNL : public ::Il2CppObject {
public:
    using u_u_c = ::OCKCHBDFGNL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* MAOHCPCFLFK; // 0x18
    ::System::UInt64 HHCEMNIBHIE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ECNJECDFPOL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OCKCHBDFGNL_TypeDefinitionIndex, 0x635A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OCKCHBDFGNL_TypeDefinitionIndex, 0x635A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF7BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OCKCHBDFGNL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF7BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OCKCHBDFGNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCKCHBDFGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF7C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF7BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF7BD90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OCKCHBDFGNL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF7BE80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OCKCHBDFGNL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCKCHBDFGNL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OCKCHBDFGNL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OCKCHBDFGNL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HEBKNMONLDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HEBKNMONLDM { static constexpr ::std::uintptr_t rva = 0x1FF7BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBKNMONLDM"; using Fn = Fn_HEBKNMONLDM; };
    ::Il2CppObject* HEBKNMONLDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_HEBKNMONLDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_HEBKNMONLDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLEJNDFFHPP = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_OLEJNDFFHPP { static constexpr ::std::uintptr_t rva = 0x1FF7BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEJNDFFHPP"; using Fn = Fn_OLEJNDFFHPP; };
    ::System::UInt64 OLEJNDFFHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_OLEJNDFFHPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_OLEJNDFFHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFFMBNFGJOB = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_KFFMBNFGJOB { static constexpr ::std::uintptr_t rva = 0x1FF7BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFMBNFGJOB"; using Fn = Fn_KFFMBNFGJOB; };
    ::System::Void KFFMBNFGJOB(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_KFFMBNFGJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_KFFMBNFGJOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF7BEE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OCKCHBDFGNL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF7C030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OCKCHBDFGNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCHBDFGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OCKCHBDFGNL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF7C160u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF7C1E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF7C240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF7C350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OCKCHBDFGNL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF7C4D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OCKCHBDFGNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCKCHBDFGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OCKCHBDFGNL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF7C580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCHBDFGNL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCHBDFGNL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCKCHBDFGNL) == 0x28, "OCKCHBDFGNL size mismatch");
static_assert(offsetof(OCKCHBDFGNL, DHHIJOGAOFI) == 0x10, "OCKCHBDFGNL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OCKCHBDFGNL, MAOHCPCFLFK) == 0x18, "OCKCHBDFGNL.MAOHCPCFLFK offset mismatch");
static_assert(offsetof(OCKCHBDFGNL, HHCEMNIBHIE) == 0x20, "OCKCHBDFGNL.HHCEMNIBHIE offset mismatch");
UNITYSDK_DIAG_POP
