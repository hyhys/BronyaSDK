#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBOOPAPNFDC_CTOR_OFFSET UNITYSDK_OFFSET(0x208E2FE0)
#define JBOOPAPNFDC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208E3030)
#define JBOOPAPNFDC_CCTOR_OFFSET UNITYSDK_OFFSET(0x208E3810)
#define JBOOPAPNFDC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208E2FA0)
#define JBOOPAPNFDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208E2FD0)
#define JBOOPAPNFDC_CLONE_OFFSET UNITYSDK_OFFSET(0x208E30C0)
#define JBOOPAPNFDC_OMNBFAOENGA_OFFSET UNITYSDK_OFFSET(0x208E30F0)
#define JBOOPAPNFDC_NJKOHHELFIM_OFFSET UNITYSDK_OFFSET(0x208E3100)
#define JBOOPAPNFDC_FKIDBHCAJDO_OFFSET UNITYSDK_OFFSET(0x208E3110)
#define JBOOPAPNFDC_EQUALS_OFFSET UNITYSDK_OFFSET(0x208E3120)
#define JBOOPAPNFDC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208E3220)
#define JBOOPAPNFDC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208E3320)
#define JBOOPAPNFDC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208E3420)
#define JBOOPAPNFDC_WRITETO_OFFSET UNITYSDK_OFFSET(0x208E3480)
#define JBOOPAPNFDC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208E3590)
#define JBOOPAPNFDC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208E3600)
#define JBOOPAPNFDC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208E3650)

namespace offsets {
struct JBOOPAPNFDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30934u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MPNANOIBPJB = 0x18u;
    static constexpr ::std::size_t kField_EIAMPOIDJPM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CJICEMHMCNK = 0x43000u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x43008u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208E2FE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208E3030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208E3810u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208E2FA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208E2FD0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208E30C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OMNBFAOENGA = 0x208E30F0u;
    static constexpr ::std::uintptr_t kRva_NJKOHHELFIM = 0x208E3100u;
    static constexpr ::std::uintptr_t kRva_FKIDBHCAJDO = 0x208E3110u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208E3120u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208E3220u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208E3320u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208E3420u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208E3480u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208E3590u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208E3600u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208E3650u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBOOPAPNFDC_TypeDefinitionIndex = 30934u;
#pragma pack(push, 1)
class JBOOPAPNFDC : public ::Il2CppObject {
public:
    using u_u_c = ::JBOOPAPNFDC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* MPNANOIBPJB; // 0x18
    ::System::Boolean EIAMPOIDJPM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CJICEMHMCNK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBOOPAPNFDC_TypeDefinitionIndex, 0x43000u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBOOPAPNFDC_TypeDefinitionIndex, 0x43008u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208E2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JBOOPAPNFDC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208E3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JBOOPAPNFDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOOPAPNFDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208E3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208E2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208E2FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JBOOPAPNFDC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208E30C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JBOOPAPNFDC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBOOPAPNFDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JBOOPAPNFDC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JBOOPAPNFDC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OMNBFAOENGA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OMNBFAOENGA { static constexpr ::std::uintptr_t rva = 0x208E30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNBFAOENGA"; using Fn = Fn_OMNBFAOENGA; };
    ::Il2CppObject* OMNBFAOENGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_OMNBFAOENGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_OMNBFAOENGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJKOHHELFIM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJKOHHELFIM { static constexpr ::std::uintptr_t rva = 0x208E3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJKOHHELFIM"; using Fn = Fn_NJKOHHELFIM; };
    ::System::Boolean NJKOHHELFIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_NJKOHHELFIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_NJKOHHELFIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKIDBHCAJDO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKIDBHCAJDO { static constexpr ::std::uintptr_t rva = 0x208E3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIDBHCAJDO"; using Fn = Fn_FKIDBHCAJDO; };
    ::System::Void FKIDBHCAJDO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_FKIDBHCAJDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_FKIDBHCAJDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208E3120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JBOOPAPNFDC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208E3220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JBOOPAPNFDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBOOPAPNFDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JBOOPAPNFDC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208E3320u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208E3420u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208E3480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208E3590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JBOOPAPNFDC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208E3600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JBOOPAPNFDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOOPAPNFDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JBOOPAPNFDC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208E3650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOOPAPNFDC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOOPAPNFDC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBOOPAPNFDC) == 0x28, "JBOOPAPNFDC size mismatch");
static_assert(offsetof(JBOOPAPNFDC, DHHIJOGAOFI) == 0x10, "JBOOPAPNFDC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JBOOPAPNFDC, MPNANOIBPJB) == 0x18, "JBOOPAPNFDC.MPNANOIBPJB offset mismatch");
static_assert(offsetof(JBOOPAPNFDC, EIAMPOIDJPM) == 0x20, "JBOOPAPNFDC.EIAMPOIDJPM offset mismatch");
UNITYSDK_DIAG_POP
