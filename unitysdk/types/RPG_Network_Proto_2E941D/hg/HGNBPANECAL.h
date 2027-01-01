#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGNBPANECAL_CTOR_OFFSET UNITYSDK_OFFSET(0x20752410)
#define HGNBPANECAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20752450)
#define HGNBPANECAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20752D10)
#define HGNBPANECAL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207523D0)
#define HGNBPANECAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20752400)
#define HGNBPANECAL_CLONE_OFFSET UNITYSDK_OFFSET(0x207524E0)
#define HGNBPANECAL_KLKAIAKLHMF_OFFSET UNITYSDK_OFFSET(0x20752510)
#define HGNBPANECAL_JNFBHFOFHFO_OFFSET UNITYSDK_OFFSET(0x20752520)
#define HGNBPANECAL_JHEFPOGNBND_OFFSET UNITYSDK_OFFSET(0x20752530)
#define HGNBPANECAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20752540)
#define HGNBPANECAL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20752690)
#define HGNBPANECAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207527C0)
#define HGNBPANECAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20752830)
#define HGNBPANECAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20752890)
#define HGNBPANECAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207529A0)
#define HGNBPANECAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20752AB0)
#define HGNBPANECAL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20752B50)

namespace offsets {
struct HGNBPANECAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLFDMJMJDND = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AMOPIFLCGOO = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1B100u;
    static constexpr ::std::uint32_t kStatic_JKBHDLODNOE = 0x1B108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20752410u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20752450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20752D10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207523D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20752400u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207524E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KLKAIAKLHMF = 0x20752510u;
    static constexpr ::std::uintptr_t kRva_JNFBHFOFHFO = 0x20752520u;
    static constexpr ::std::uintptr_t kRva_JHEFPOGNBND = 0x20752530u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20752540u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20752690u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207527C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20752830u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20752890u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207529A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20752AB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20752B50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGNBPANECAL_TypeDefinitionIndex = 35617u;
#pragma pack(push, 1)
class HGNBPANECAL : public ::Il2CppObject {
public:
    using u_u_c = ::HGNBPANECAL__u_u_c;
    ::Il2CppObject* JLFDMJMJDND; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AMOPIFLCGOO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HGNBPANECAL_TypeDefinitionIndex, 0x1B100u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JKBHDLODNOE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HGNBPANECAL_TypeDefinitionIndex, 0x1B108u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20752410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HGNBPANECAL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20752450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HGNBPANECAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGNBPANECAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20752D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207523D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20752400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HGNBPANECAL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207524E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HGNBPANECAL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGNBPANECAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGNBPANECAL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HGNBPANECAL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KLKAIAKLHMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLKAIAKLHMF { static constexpr ::std::uintptr_t rva = 0x20752510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLKAIAKLHMF"; using Fn = Fn_KLKAIAKLHMF; };
    ::System::UInt32 KLKAIAKLHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_KLKAIAKLHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_KLKAIAKLHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNFBHFOFHFO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNFBHFOFHFO { static constexpr ::std::uintptr_t rva = 0x20752520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFBHFOFHFO"; using Fn = Fn_JNFBHFOFHFO; };
    ::System::Void JNFBHFOFHFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_JNFBHFOFHFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_JNFBHFOFHFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHEFPOGNBND = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JHEFPOGNBND { static constexpr ::std::uintptr_t rva = 0x20752530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEFPOGNBND"; using Fn = Fn_JHEFPOGNBND; };
    ::Il2CppObject* JHEFPOGNBND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_JHEFPOGNBND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_JHEFPOGNBND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20752540u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HGNBPANECAL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20752690u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HGNBPANECAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGNBPANECAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HGNBPANECAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207527C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20752830u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20752890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207529A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HGNBPANECAL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20752AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HGNBPANECAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGNBPANECAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HGNBPANECAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20752B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBPANECAL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBPANECAL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGNBPANECAL) == 0x28, "HGNBPANECAL size mismatch");
static_assert(offsetof(HGNBPANECAL, JLFDMJMJDND) == 0x10, "HGNBPANECAL.JLFDMJMJDND offset mismatch");
static_assert(offsetof(HGNBPANECAL, DHHIJOGAOFI) == 0x18, "HGNBPANECAL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HGNBPANECAL, AMOPIFLCGOO) == 0x20, "HGNBPANECAL.AMOPIFLCGOO offset mismatch");
UNITYSDK_DIAG_POP
