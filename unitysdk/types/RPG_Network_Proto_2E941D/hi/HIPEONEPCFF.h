#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/on/ONMMBJHCHIN.h"

#define HIPEONEPCFF_CTOR_OFFSET UNITYSDK_OFFSET(0x2076E880)
#define HIPEONEPCFF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2076E890)
#define HIPEONEPCFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2076F200)
#define HIPEONEPCFF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2076E840)
#define HIPEONEPCFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2076E870)
#define HIPEONEPCFF_CLONE_OFFSET UNITYSDK_OFFSET(0x2076E8E0)
#define HIPEONEPCFF_GFNBDKJJOCC_OFFSET UNITYSDK_OFFSET(0x2076E940)
#define HIPEONEPCFF_EIOGEBGMJEI_OFFSET UNITYSDK_OFFSET(0x2076E950)
#define HIPEONEPCFF_CBBOHNAEMBN_OFFSET UNITYSDK_OFFSET(0x2076E960)
#define HIPEONEPCFF_FMJFCDNCODB_OFFSET UNITYSDK_OFFSET(0x2076E970)
#define HIPEONEPCFF_LNAJIHJMOII_OFFSET UNITYSDK_OFFSET(0x2076E9C0)
#define HIPEONEPCFF_EOGAKLEODAP_OFFSET UNITYSDK_OFFSET(0x2076E9D0)
#define HIPEONEPCFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2076E9E0)
#define HIPEONEPCFF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2076EAF0)
#define HIPEONEPCFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2076EC00)
#define HIPEONEPCFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2076ECB0)
#define HIPEONEPCFF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2076ED10)
#define HIPEONEPCFF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2076EEB0)
#define HIPEONEPCFF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2076EFD0)
#define HIPEONEPCFF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2076F030)

namespace offsets {
struct HIPEONEPCFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_APJJPMIKPIK = 0x18u;
    static constexpr ::std::size_t kField_KANHAPIFLOM = 0x20u;
    static constexpr ::std::size_t kField_INJGECDAJIA = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1E6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2076E880u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2076E890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2076F200u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2076E840u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2076E870u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2076E8E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GFNBDKJJOCC = 0x2076E940u;
    static constexpr ::std::uintptr_t kRva_EIOGEBGMJEI = 0x2076E950u;
    static constexpr ::std::uintptr_t kRva_CBBOHNAEMBN = 0x2076E960u;
    static constexpr ::std::uintptr_t kRva_FMJFCDNCODB = 0x2076E970u;
    static constexpr ::std::uintptr_t kRva_LNAJIHJMOII = 0x2076E9C0u;
    static constexpr ::std::uintptr_t kRva_EOGAKLEODAP = 0x2076E9D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2076E9E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2076EAF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2076EC00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2076ECB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2076ED10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2076EEB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2076EFD0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2076F030u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIPEONEPCFF_TypeDefinitionIndex = 33751u;
#pragma pack(push, 1)
class HIPEONEPCFF : public ::Il2CppObject {
public:
    using u_u_c = ::HIPEONEPCFF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* APJJPMIKPIK; // 0x18
    ::System::Boolean KANHAPIFLOM; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::ONMMBJHCHIN INJGECDAJIA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HIPEONEPCFF_TypeDefinitionIndex, 0x1E6E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2076E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HIPEONEPCFF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2076E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HIPEONEPCFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIPEONEPCFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2076F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2076E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2076E870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HIPEONEPCFF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2076E8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HIPEONEPCFF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIPEONEPCFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HIPEONEPCFF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HIPEONEPCFF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GFNBDKJJOCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFNBDKJJOCC { static constexpr ::std::uintptr_t rva = 0x2076E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNBDKJJOCC"; using Fn = Fn_GFNBDKJJOCC; };
    ::System::Boolean GFNBDKJJOCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_GFNBDKJJOCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_GFNBDKJJOCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOGEBGMJEI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EIOGEBGMJEI { static constexpr ::std::uintptr_t rva = 0x2076E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOGEBGMJEI"; using Fn = Fn_EIOGEBGMJEI; };
    ::System::Void EIOGEBGMJEI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_EIOGEBGMJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_EIOGEBGMJEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBBOHNAEMBN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CBBOHNAEMBN { static constexpr ::std::uintptr_t rva = 0x2076E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBOHNAEMBN"; using Fn = Fn_CBBOHNAEMBN; };
    ::System::String* CBBOHNAEMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_CBBOHNAEMBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_CBBOHNAEMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMJFCDNCODB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FMJFCDNCODB { static constexpr ::std::uintptr_t rva = 0x2076E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJFCDNCODB"; using Fn = Fn_FMJFCDNCODB; };
    ::System::Void FMJFCDNCODB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_FMJFCDNCODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_FMJFCDNCODB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNAJIHJMOII = ::ONMMBJHCHIN (*)(void*, const ::MethodInfo*);
    struct Hook_LNAJIHJMOII { static constexpr ::std::uintptr_t rva = 0x2076E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAJIHJMOII"; using Fn = Fn_LNAJIHJMOII; };
    ::ONMMBJHCHIN LNAJIHJMOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_LNAJIHJMOII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ONMMBJHCHIN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_LNAJIHJMOII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOGAKLEODAP = ::System::Void (*)(void*, ::ONMMBJHCHIN, const ::MethodInfo*);
    struct Hook_EOGAKLEODAP { static constexpr ::std::uintptr_t rva = 0x2076E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGAKLEODAP"; using Fn = Fn_EOGAKLEODAP; };
    ::System::Void EOGAKLEODAP(::ONMMBJHCHIN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_EOGAKLEODAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONMMBJHCHIN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_EOGAKLEODAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2076E9E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HIPEONEPCFF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2076EAF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HIPEONEPCFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIPEONEPCFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HIPEONEPCFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2076EC00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2076ECB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2076ED10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2076EEB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HIPEONEPCFF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2076EFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HIPEONEPCFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIPEONEPCFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HIPEONEPCFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2076F030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPEONEPCFF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPEONEPCFF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIPEONEPCFF) == 0x28, "HIPEONEPCFF size mismatch");
static_assert(offsetof(HIPEONEPCFF, DHHIJOGAOFI) == 0x10, "HIPEONEPCFF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HIPEONEPCFF, APJJPMIKPIK) == 0x18, "HIPEONEPCFF.APJJPMIKPIK offset mismatch");
static_assert(offsetof(HIPEONEPCFF, KANHAPIFLOM) == 0x20, "HIPEONEPCFF.KANHAPIFLOM offset mismatch");
static_assert(offsetof(HIPEONEPCFF, INJGECDAJIA) == 0x24, "HIPEONEPCFF.INJGECDAJIA offset mismatch");
UNITYSDK_DIAG_POP
