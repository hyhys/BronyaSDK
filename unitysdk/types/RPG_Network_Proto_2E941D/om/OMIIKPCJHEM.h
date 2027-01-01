#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMIIKPCJHEM_CTOR_OFFSET UNITYSDK_OFFSET(0x20044D40)
#define OMIIKPCJHEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20044DE0)
#define OMIIKPCJHEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20045C70)
#define OMIIKPCJHEM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20044CD0)
#define OMIIKPCJHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20044D30)
#define OMIIKPCJHEM_CLONE_OFFSET UNITYSDK_OFFSET(0x20044FA0)
#define OMIIKPCJHEM_PHLJKPKHKMA_OFFSET UNITYSDK_OFFSET(0x20044FF0)
#define OMIIKPCJHEM_APEJLLPFMNH_OFFSET UNITYSDK_OFFSET(0x20045000)
#define OMIIKPCJHEM_BPEDIHFPIIG_OFFSET UNITYSDK_OFFSET(0x20045050)
#define OMIIKPCJHEM_PDKBFMHNNJM_OFFSET UNITYSDK_OFFSET(0x20045060)
#define OMIIKPCJHEM_GOBPAKFKGPB_OFFSET UNITYSDK_OFFSET(0x20045070)
#define OMIIKPCJHEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20045080)
#define OMIIKPCJHEM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200450E0)
#define OMIIKPCJHEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200452F0)
#define OMIIKPCJHEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20045480)
#define OMIIKPCJHEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x200454E0)
#define OMIIKPCJHEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20045670)
#define OMIIKPCJHEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200457F0)
#define OMIIKPCJHEM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20045980)

namespace offsets {
struct OMIIKPCJHEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26451u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LOMMGGOBMJM = 0x18u;
    static constexpr ::std::size_t kField_GFDEIGAECCM = 0x20u;
    static constexpr ::std::size_t kField_KNJFIEMACBI = 0x28u;
    static constexpr ::std::uint32_t kStatic_ADJIPNLDLGJ = 0x6F80u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6F88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20044D40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20044DE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20045C70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20044CD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20044D30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20044FA0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PHLJKPKHKMA = 0x20044FF0u;
    static constexpr ::std::uintptr_t kRva_APEJLLPFMNH = 0x20045000u;
    static constexpr ::std::uintptr_t kRva_BPEDIHFPIIG = 0x20045050u;
    static constexpr ::std::uintptr_t kRva_PDKBFMHNNJM = 0x20045060u;
    static constexpr ::std::uintptr_t kRva_GOBPAKFKGPB = 0x20045070u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20045080u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200450E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200452F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20045480u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200454E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20045670u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200457F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20045980u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMIIKPCJHEM_TypeDefinitionIndex = 26451u;
#pragma pack(push, 1)
class OMIIKPCJHEM : public ::Il2CppObject {
public:
    using u_u_c = ::OMIIKPCJHEM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Google::Protobuf::ByteString* LOMMGGOBMJM; // 0x18
    ::LOKBAGIKJHB* GFDEIGAECCM; // 0x20
    ::Il2CppObject* KNJFIEMACBI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ADJIPNLDLGJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMIIKPCJHEM_TypeDefinitionIndex, 0x6F80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMIIKPCJHEM_TypeDefinitionIndex, 0x6F88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20044D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OMIIKPCJHEM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20044DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OMIIKPCJHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMIIKPCJHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20045C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20044CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20044D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OMIIKPCJHEM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20044FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OMIIKPCJHEM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMIIKPCJHEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OMIIKPCJHEM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OMIIKPCJHEM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PHLJKPKHKMA = ::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_PHLJKPKHKMA { static constexpr ::std::uintptr_t rva = 0x20044FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHLJKPKHKMA"; using Fn = Fn_PHLJKPKHKMA; };
    ::Google::Protobuf::ByteString* PHLJKPKHKMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_PHLJKPKHKMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_PHLJKPKHKMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APEJLLPFMNH = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_APEJLLPFMNH { static constexpr ::std::uintptr_t rva = 0x20045000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEJLLPFMNH"; using Fn = Fn_APEJLLPFMNH; };
    ::System::Void APEJLLPFMNH(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_APEJLLPFMNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_APEJLLPFMNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPEDIHFPIIG = ::LOKBAGIKJHB* (*)(void*, const ::MethodInfo*);
    struct Hook_BPEDIHFPIIG { static constexpr ::std::uintptr_t rva = 0x20045050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEDIHFPIIG"; using Fn = Fn_BPEDIHFPIIG; };
    ::LOKBAGIKJHB* BPEDIHFPIIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_BPEDIHFPIIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOKBAGIKJHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_BPEDIHFPIIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDKBFMHNNJM = ::System::Void (*)(void*, ::LOKBAGIKJHB*, const ::MethodInfo*);
    struct Hook_PDKBFMHNNJM { static constexpr ::std::uintptr_t rva = 0x20045060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKBFMHNNJM"; using Fn = Fn_PDKBFMHNNJM; };
    ::System::Void PDKBFMHNNJM(::LOKBAGIKJHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_PDKBFMHNNJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOKBAGIKJHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_PDKBFMHNNJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOBPAKFKGPB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GOBPAKFKGPB { static constexpr ::std::uintptr_t rva = 0x20045070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBPAKFKGPB"; using Fn = Fn_GOBPAKFKGPB; };
    ::Il2CppObject* GOBPAKFKGPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_GOBPAKFKGPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_GOBPAKFKGPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20045080u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OMIIKPCJHEM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200450E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OMIIKPCJHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OMIIKPCJHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OMIIKPCJHEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200452F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20045480u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200454E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20045670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OMIIKPCJHEM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200457F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OMIIKPCJHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMIIKPCJHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OMIIKPCJHEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20045980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIIKPCJHEM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIIKPCJHEM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMIIKPCJHEM) == 0x30, "OMIIKPCJHEM size mismatch");
static_assert(offsetof(OMIIKPCJHEM, DHHIJOGAOFI) == 0x10, "OMIIKPCJHEM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OMIIKPCJHEM, LOMMGGOBMJM) == 0x18, "OMIIKPCJHEM.LOMMGGOBMJM offset mismatch");
static_assert(offsetof(OMIIKPCJHEM, GFDEIGAECCM) == 0x20, "OMIIKPCJHEM.GFDEIGAECCM offset mismatch");
static_assert(offsetof(OMIIKPCJHEM, KNJFIEMACBI) == 0x28, "OMIIKPCJHEM.KNJFIEMACBI offset mismatch");
UNITYSDK_DIAG_POP
