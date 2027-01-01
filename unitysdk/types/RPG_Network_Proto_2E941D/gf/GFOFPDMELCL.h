#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFOFPDMELCL_CTOR_OFFSET UNITYSDK_OFFSET(0x20633E50)
#define GFOFPDMELCL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20633E60)
#define GFOFPDMELCL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20634760)
#define GFOFPDMELCL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20633E10)
#define GFOFPDMELCL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20633E40)
#define GFOFPDMELCL_CLONE_OFFSET UNITYSDK_OFFSET(0x20633EB0)
#define GFOFPDMELCL_DJMOOLAIGEO_OFFSET UNITYSDK_OFFSET(0x20633F10)
#define GFOFPDMELCL_EKMNONOLBPG_OFFSET UNITYSDK_OFFSET(0x20633F20)
#define GFOFPDMELCL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20633F30)
#define GFOFPDMELCL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206340A0)
#define GFOFPDMELCL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20634370)
#define GFOFPDMELCL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206343F0)
#define GFOFPDMELCL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20634450)
#define GFOFPDMELCL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206344E0)
#define GFOFPDMELCL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20634540)
#define GFOFPDMELCL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206345D0)

namespace offsets {
struct GFOFPDMELCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34206u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNPIJDDLCFJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x69B30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20633E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20633E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20634760u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20633E10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20633E40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20633EB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DJMOOLAIGEO = 0x20633F10u;
    static constexpr ::std::uintptr_t kRva_EKMNONOLBPG = 0x20633F20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20633F30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206340A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20634370u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206343F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20634450u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206344E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20634540u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206345D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFOFPDMELCL_TypeDefinitionIndex = 34206u;
#pragma pack(push, 1)
class GFOFPDMELCL : public ::Il2CppObject {
public:
    using u_u_c = ::GFOFPDMELCL__u_u_c;
    ::HGABLJFOKDG* PNPIJDDLCFJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFOFPDMELCL_TypeDefinitionIndex, 0x69B30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20633E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFOFPDMELCL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20633E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFOFPDMELCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFOFPDMELCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20634760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20633E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20633E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFOFPDMELCL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20633EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFOFPDMELCL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFOFPDMELCL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFOFPDMELCL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFOFPDMELCL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DJMOOLAIGEO = ::HGABLJFOKDG* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMOOLAIGEO { static constexpr ::std::uintptr_t rva = 0x20633F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMOOLAIGEO"; using Fn = Fn_DJMOOLAIGEO; };
    ::HGABLJFOKDG* DJMOOLAIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_DJMOOLAIGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGABLJFOKDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_DJMOOLAIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMNONOLBPG = ::System::Void (*)(void*, ::HGABLJFOKDG*, const ::MethodInfo*);
    struct Hook_EKMNONOLBPG { static constexpr ::std::uintptr_t rva = 0x20633F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMNONOLBPG"; using Fn = Fn_EKMNONOLBPG; };
    ::System::Void EKMNONOLBPG(::HGABLJFOKDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_EKMNONOLBPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGABLJFOKDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_EKMNONOLBPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20633F30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFOFPDMELCL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206340A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFOFPDMELCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFOFPDMELCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFOFPDMELCL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20634370u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206343F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20634450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206344E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFOFPDMELCL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20634540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFOFPDMELCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFOFPDMELCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFOFPDMELCL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206345D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOFPDMELCL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOFPDMELCL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFOFPDMELCL) == 0x20, "GFOFPDMELCL size mismatch");
static_assert(offsetof(GFOFPDMELCL, PNPIJDDLCFJ) == 0x10, "GFOFPDMELCL.PNPIJDDLCFJ offset mismatch");
static_assert(offsetof(GFOFPDMELCL, DHHIJOGAOFI) == 0x18, "GFOFPDMELCL.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
