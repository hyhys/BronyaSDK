#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPELDFBCCEK_CTOR_OFFSET UNITYSDK_OFFSET(0x204BE140)
#define EPELDFBCCEK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204BE150)
#define EPELDFBCCEK_CCTOR_OFFSET UNITYSDK_OFFSET(0x204BE850)
#define EPELDFBCCEK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204BE0D0)
#define EPELDFBCCEK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204BE130)
#define EPELDFBCCEK_CLONE_OFFSET UNITYSDK_OFFSET(0x204BE180)
#define EPELDFBCCEK_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x204BE1F0)
#define EPELDFBCCEK_PKFCDNFPPEK_OFFSET UNITYSDK_OFFSET(0x204BE200)
#define EPELDFBCCEK_KFCDHBIOAFD_OFFSET UNITYSDK_OFFSET(0x204BE210)
#define EPELDFBCCEK_EHFFEJPNIIH_OFFSET UNITYSDK_OFFSET(0x204BE220)
#define EPELDFBCCEK_EQUALS_OFFSET UNITYSDK_OFFSET(0x204BE230)
#define EPELDFBCCEK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204BE340)
#define EPELDFBCCEK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204BE410)
#define EPELDFBCCEK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204BE440)
#define EPELDFBCCEK_WRITETO_OFFSET UNITYSDK_OFFSET(0x204BE4A0)
#define EPELDFBCCEK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204BE580)
#define EPELDFBCCEK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204BE690)
#define EPELDFBCCEK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204BE6D0)

namespace offsets {
struct EPELDFBCCEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FFEOOHLDDAP = 0x18u;
    static constexpr ::std::size_t kField_LCOIIMGPOBE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204BE140u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204BE150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204BE850u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204BE0D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204BE130u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204BE180u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x204BE1F0u;
    static constexpr ::std::uintptr_t kRva_PKFCDNFPPEK = 0x204BE200u;
    static constexpr ::std::uintptr_t kRva_KFCDHBIOAFD = 0x204BE210u;
    static constexpr ::std::uintptr_t kRva_EHFFEJPNIIH = 0x204BE220u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204BE230u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204BE340u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204BE410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204BE440u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204BE4A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204BE580u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204BE690u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204BE6D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPELDFBCCEK_TypeDefinitionIndex = 31169u;
#pragma pack(push, 1)
class EPELDFBCCEK : public ::Il2CppObject {
public:
    using u_u_c = ::EPELDFBCCEK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FFEOOHLDDAP; // 0x18
    ::System::UInt32 LCOIIMGPOBE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EPELDFBCCEK_TypeDefinitionIndex, 0x29F10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204BE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EPELDFBCCEK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204BE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EPELDFBCCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPELDFBCCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204BE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204BE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204BE130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EPELDFBCCEK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204BE180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EPELDFBCCEK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPELDFBCCEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EPELDFBCCEK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EPELDFBCCEK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PLNCKLJOJME = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x204BE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::System::UInt32 PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKFCDNFPPEK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKFCDNFPPEK { static constexpr ::std::uintptr_t rva = 0x204BE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFCDNFPPEK"; using Fn = Fn_PKFCDNFPPEK; };
    ::System::Void PKFCDNFPPEK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_PKFCDNFPPEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_PKFCDNFPPEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFCDHBIOAFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFCDHBIOAFD { static constexpr ::std::uintptr_t rva = 0x204BE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCDHBIOAFD"; using Fn = Fn_KFCDHBIOAFD; };
    ::System::UInt32 KFCDHBIOAFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_KFCDHBIOAFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_KFCDHBIOAFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFFEJPNIIH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHFFEJPNIIH { static constexpr ::std::uintptr_t rva = 0x204BE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFFEJPNIIH"; using Fn = Fn_EHFFEJPNIIH; };
    ::System::Void EHFFEJPNIIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_EHFFEJPNIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_EHFFEJPNIIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204BE230u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EPELDFBCCEK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204BE340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EPELDFBCCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPELDFBCCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EPELDFBCCEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204BE410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204BE440u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204BE4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204BE580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EPELDFBCCEK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204BE690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EPELDFBCCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPELDFBCCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EPELDFBCCEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204BE6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDFBCCEK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDFBCCEK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPELDFBCCEK) == 0x20, "EPELDFBCCEK size mismatch");
static_assert(offsetof(EPELDFBCCEK, DHHIJOGAOFI) == 0x10, "EPELDFBCCEK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EPELDFBCCEK, FFEOOHLDDAP) == 0x18, "EPELDFBCCEK.FFEOOHLDDAP offset mismatch");
static_assert(offsetof(EPELDFBCCEK, LCOIIMGPOBE) == 0x1C, "EPELDFBCCEK.LCOIIMGPOBE offset mismatch");
UNITYSDK_DIAG_POP
