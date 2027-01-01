#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPLHHLEGGCD_CTOR_OFFSET UNITYSDK_OFFSET(0x20AD7B90)
#define KPLHHLEGGCD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AD7BA0)
#define KPLHHLEGGCD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AD82A0)
#define KPLHHLEGGCD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AD7B20)
#define KPLHHLEGGCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AD7B80)
#define KPLHHLEGGCD_CLONE_OFFSET UNITYSDK_OFFSET(0x20AD7BD0)
#define KPLHHLEGGCD_JGLKJJBBBIF_OFFSET UNITYSDK_OFFSET(0x20AD7C40)
#define KPLHHLEGGCD_FHEIFCBDCFB_OFFSET UNITYSDK_OFFSET(0x20AD7C50)
#define KPLHHLEGGCD_JGKCDIFEMPL_OFFSET UNITYSDK_OFFSET(0x20AD7C60)
#define KPLHHLEGGCD_IGHHFLHPCDN_OFFSET UNITYSDK_OFFSET(0x20AD7C70)
#define KPLHHLEGGCD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AD7C80)
#define KPLHHLEGGCD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AD7D90)
#define KPLHHLEGGCD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AD7E60)
#define KPLHHLEGGCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AD7E90)
#define KPLHHLEGGCD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AD7EF0)
#define KPLHHLEGGCD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AD7FD0)
#define KPLHHLEGGCD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AD80E0)
#define KPLHHLEGGCD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AD8120)

namespace offsets {
struct KPLHHLEGGCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EHCFPHJABDL = 0x18u;
    static constexpr ::std::size_t kField_AJPNGCJCMEB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x9040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AD7B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AD7BA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AD82A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AD7B20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AD7B80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AD7BD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JGLKJJBBBIF = 0x20AD7C40u;
    static constexpr ::std::uintptr_t kRva_FHEIFCBDCFB = 0x20AD7C50u;
    static constexpr ::std::uintptr_t kRva_JGKCDIFEMPL = 0x20AD7C60u;
    static constexpr ::std::uintptr_t kRva_IGHHFLHPCDN = 0x20AD7C70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AD7C80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AD7D90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AD7E60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AD7E90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AD7EF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AD7FD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AD80E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AD8120u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPLHHLEGGCD_TypeDefinitionIndex = 29384u;
#pragma pack(push, 1)
class KPLHHLEGGCD : public ::Il2CppObject {
public:
    using u_u_c = ::KPLHHLEGGCD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EHCFPHJABDL; // 0x18
    ::System::UInt32 AJPNGCJCMEB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPLHHLEGGCD_TypeDefinitionIndex, 0x9040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AD7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KPLHHLEGGCD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AD7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KPLHHLEGGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPLHHLEGGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AD82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AD7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AD7B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KPLHHLEGGCD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AD7BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KPLHHLEGGCD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPLHHLEGGCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KPLHHLEGGCD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KPLHHLEGGCD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JGLKJJBBBIF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGLKJJBBBIF { static constexpr ::std::uintptr_t rva = 0x20AD7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLKJJBBBIF"; using Fn = Fn_JGLKJJBBBIF; };
    ::System::UInt32 JGLKJJBBBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_JGLKJJBBBIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_JGLKJJBBBIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHEIFCBDCFB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHEIFCBDCFB { static constexpr ::std::uintptr_t rva = 0x20AD7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEIFCBDCFB"; using Fn = Fn_FHEIFCBDCFB; };
    ::System::Void FHEIFCBDCFB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_FHEIFCBDCFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_FHEIFCBDCFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGKCDIFEMPL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGKCDIFEMPL { static constexpr ::std::uintptr_t rva = 0x20AD7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKCDIFEMPL"; using Fn = Fn_JGKCDIFEMPL; };
    ::System::UInt32 JGKCDIFEMPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_JGKCDIFEMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_JGKCDIFEMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHHFLHPCDN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGHHFLHPCDN { static constexpr ::std::uintptr_t rva = 0x20AD7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHHFLHPCDN"; using Fn = Fn_IGHHFLHPCDN; };
    ::System::Void IGHHFLHPCDN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_IGHHFLHPCDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_IGHHFLHPCDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AD7C80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KPLHHLEGGCD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AD7D90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KPLHHLEGGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KPLHHLEGGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KPLHHLEGGCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AD7E60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AD7E90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AD7EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AD7FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KPLHHLEGGCD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AD80E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KPLHHLEGGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPLHHLEGGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KPLHHLEGGCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AD8120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPLHHLEGGCD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPLHHLEGGCD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPLHHLEGGCD) == 0x20, "KPLHHLEGGCD size mismatch");
static_assert(offsetof(KPLHHLEGGCD, DHHIJOGAOFI) == 0x10, "KPLHHLEGGCD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KPLHHLEGGCD, EHCFPHJABDL) == 0x18, "KPLHHLEGGCD.EHCFPHJABDL offset mismatch");
static_assert(offsetof(KPLHHLEGGCD, AJPNGCJCMEB) == 0x1C, "KPLHHLEGGCD.AJPNGCJCMEB offset mismatch");
UNITYSDK_DIAG_POP
