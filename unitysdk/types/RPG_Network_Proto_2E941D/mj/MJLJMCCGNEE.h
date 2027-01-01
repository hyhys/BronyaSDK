#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJLJMCCGNEE_CTOR_OFFSET UNITYSDK_OFFSET(0x20C7F490)
#define MJLJMCCGNEE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C7F4A0)
#define MJLJMCCGNEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C800D0)
#define MJLJMCCGNEE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C7F420)
#define MJLJMCCGNEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C7F480)
#define MJLJMCCGNEE_CLONE_OFFSET UNITYSDK_OFFSET(0x20C7F5A0)
#define MJLJMCCGNEE_NEOGPMLLBKB_OFFSET UNITYSDK_OFFSET(0x20C7F6F0)
#define MJLJMCCGNEE_PMNOBPADNKE_OFFSET UNITYSDK_OFFSET(0x20C7F700)
#define MJLJMCCGNEE_FHBNMMOFJFM_OFFSET UNITYSDK_OFFSET(0x20C7F710)
#define MJLJMCCGNEE_LOGMODHHBON_OFFSET UNITYSDK_OFFSET(0x20C7F720)
#define MJLJMCCGNEE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C7F730)
#define MJLJMCCGNEE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C7F980)
#define MJLJMCCGNEE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C7FBB0)
#define MJLJMCCGNEE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C7FC30)
#define MJLJMCCGNEE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C7FC90)
#define MJLJMCCGNEE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C7FD70)
#define MJLJMCCGNEE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C7FE00)
#define MJLJMCCGNEE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C7FF20)

namespace offsets {
struct MJLJMCCGNEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFEGAOEHAHA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_ONANDGLGBMI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x33D30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C7F490u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C7F4A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C800D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C7F420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C7F480u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C7F5A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NEOGPMLLBKB = 0x20C7F6F0u;
    static constexpr ::std::uintptr_t kRva_PMNOBPADNKE = 0x20C7F700u;
    static constexpr ::std::uintptr_t kRva_FHBNMMOFJFM = 0x20C7F710u;
    static constexpr ::std::uintptr_t kRva_LOGMODHHBON = 0x20C7F720u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C7F730u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C7F980u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C7FBB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C7FC30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C7FC90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C7FD70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C7FE00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C7FF20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJLJMCCGNEE_TypeDefinitionIndex = 29619u;
#pragma pack(push, 1)
class MJLJMCCGNEE : public ::Il2CppObject {
public:
    using u_u_c = ::MJLJMCCGNEE__u_u_c;
    ::CLNABFMHFFH* AFEGAOEHAHA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::CLNABFMHFFH* ONANDGLGBMI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJLJMCCGNEE_TypeDefinitionIndex, 0x33D30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C7F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MJLJMCCGNEE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C7F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MJLJMCCGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJLJMCCGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C800D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C7F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C7F480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MJLJMCCGNEE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C7F5A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MJLJMCCGNEE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJLJMCCGNEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MJLJMCCGNEE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MJLJMCCGNEE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NEOGPMLLBKB = ::CLNABFMHFFH* (*)(void*, const ::MethodInfo*);
    struct Hook_NEOGPMLLBKB { static constexpr ::std::uintptr_t rva = 0x20C7F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOGPMLLBKB"; using Fn = Fn_NEOGPMLLBKB; };
    ::CLNABFMHFFH* NEOGPMLLBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_NEOGPMLLBKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLNABFMHFFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_NEOGPMLLBKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMNOBPADNKE = ::System::Void (*)(void*, ::CLNABFMHFFH*, const ::MethodInfo*);
    struct Hook_PMNOBPADNKE { static constexpr ::std::uintptr_t rva = 0x20C7F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNOBPADNKE"; using Fn = Fn_PMNOBPADNKE; };
    ::System::Void PMNOBPADNKE(::CLNABFMHFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_PMNOBPADNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLNABFMHFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_PMNOBPADNKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHBNMMOFJFM = ::CLNABFMHFFH* (*)(void*, const ::MethodInfo*);
    struct Hook_FHBNMMOFJFM { static constexpr ::std::uintptr_t rva = 0x20C7F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBNMMOFJFM"; using Fn = Fn_FHBNMMOFJFM; };
    ::CLNABFMHFFH* FHBNMMOFJFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_FHBNMMOFJFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLNABFMHFFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_FHBNMMOFJFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOGMODHHBON = ::System::Void (*)(void*, ::CLNABFMHFFH*, const ::MethodInfo*);
    struct Hook_LOGMODHHBON { static constexpr ::std::uintptr_t rva = 0x20C7F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGMODHHBON"; using Fn = Fn_LOGMODHHBON; };
    ::System::Void LOGMODHHBON(::CLNABFMHFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_LOGMODHHBON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLNABFMHFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_LOGMODHHBON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C7F730u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MJLJMCCGNEE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C7F980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MJLJMCCGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJLJMCCGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MJLJMCCGNEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C7FBB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C7FC30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C7FC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C7FD70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MJLJMCCGNEE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C7FE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MJLJMCCGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJLJMCCGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MJLJMCCGNEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C7FF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJLJMCCGNEE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJLJMCCGNEE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJLJMCCGNEE) == 0x28, "MJLJMCCGNEE size mismatch");
static_assert(offsetof(MJLJMCCGNEE, AFEGAOEHAHA) == 0x10, "MJLJMCCGNEE.AFEGAOEHAHA offset mismatch");
static_assert(offsetof(MJLJMCCGNEE, DHHIJOGAOFI) == 0x18, "MJLJMCCGNEE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MJLJMCCGNEE, ONANDGLGBMI) == 0x20, "MJLJMCCGNEE.ONANDGLGBMI offset mismatch");
UNITYSDK_DIAG_POP
