#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDCEDOGDNDC_CTOR_OFFSET UNITYSDK_OFFSET(0x20B0F830)
#define LDCEDOGDNDC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B0F840)
#define LDCEDOGDNDC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B0FEF0)
#define LDCEDOGDNDC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B0F7F0)
#define LDCEDOGDNDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B0F820)
#define LDCEDOGDNDC_CLONE_OFFSET UNITYSDK_OFFSET(0x20B0F870)
#define LDCEDOGDNDC_PHCMBNJGBGB_OFFSET UNITYSDK_OFFSET(0x20B0F8C0)
#define LDCEDOGDNDC_HPNGDONMAPF_OFFSET UNITYSDK_OFFSET(0x20B0F8D0)
#define LDCEDOGDNDC_JHBKBFPJGPB_OFFSET UNITYSDK_OFFSET(0x20B0F8E0)
#define LDCEDOGDNDC_CDHEPOFDMPP_OFFSET UNITYSDK_OFFSET(0x20B0F8F0)
#define LDCEDOGDNDC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B0F900)
#define LDCEDOGDNDC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B0F9E0)
#define LDCEDOGDNDC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B0FAB0)
#define LDCEDOGDNDC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B0FAE0)
#define LDCEDOGDNDC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B0FB40)
#define LDCEDOGDNDC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B0FC20)
#define LDCEDOGDNDC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B0FD30)
#define LDCEDOGDNDC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B0FD70)

namespace offsets {
struct LDCEDOGDNDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31943u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FACHANGNFIN = 0x18u;
    static constexpr ::std::size_t kField_OGCMNCBOEJG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x107E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B0F830u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B0F840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B0FEF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B0F7F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B0F820u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B0F870u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PHCMBNJGBGB = 0x20B0F8C0u;
    static constexpr ::std::uintptr_t kRva_HPNGDONMAPF = 0x20B0F8D0u;
    static constexpr ::std::uintptr_t kRva_JHBKBFPJGPB = 0x20B0F8E0u;
    static constexpr ::std::uintptr_t kRva_CDHEPOFDMPP = 0x20B0F8F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B0F900u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B0F9E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B0FAB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B0FAE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B0FB40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B0FC20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B0FD30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B0FD70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDCEDOGDNDC_TypeDefinitionIndex = 31943u;
#pragma pack(push, 1)
class LDCEDOGDNDC : public ::Il2CppObject {
public:
    using u_u_c = ::LDCEDOGDNDC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FACHANGNFIN; // 0x18
    ::System::UInt32 OGCMNCBOEJG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDCEDOGDNDC_TypeDefinitionIndex, 0x107E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B0F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LDCEDOGDNDC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B0F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LDCEDOGDNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDCEDOGDNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B0FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B0F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B0F820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LDCEDOGDNDC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B0F870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LDCEDOGDNDC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDCEDOGDNDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LDCEDOGDNDC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LDCEDOGDNDC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PHCMBNJGBGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHCMBNJGBGB { static constexpr ::std::uintptr_t rva = 0x20B0F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCMBNJGBGB"; using Fn = Fn_PHCMBNJGBGB; };
    ::System::UInt32 PHCMBNJGBGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_PHCMBNJGBGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_PHCMBNJGBGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNGDONMAPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPNGDONMAPF { static constexpr ::std::uintptr_t rva = 0x20B0F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNGDONMAPF"; using Fn = Fn_HPNGDONMAPF; };
    ::System::Void HPNGDONMAPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_HPNGDONMAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_HPNGDONMAPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHBKBFPJGPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHBKBFPJGPB { static constexpr ::std::uintptr_t rva = 0x20B0F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBKBFPJGPB"; using Fn = Fn_JHBKBFPJGPB; };
    ::System::UInt32 JHBKBFPJGPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_JHBKBFPJGPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_JHBKBFPJGPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDHEPOFDMPP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CDHEPOFDMPP { static constexpr ::std::uintptr_t rva = 0x20B0F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDHEPOFDMPP"; using Fn = Fn_CDHEPOFDMPP; };
    ::System::Void CDHEPOFDMPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_CDHEPOFDMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_CDHEPOFDMPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B0F900u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LDCEDOGDNDC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B0F9E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LDCEDOGDNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDCEDOGDNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LDCEDOGDNDC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B0FAB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B0FAE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B0FB40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B0FC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LDCEDOGDNDC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B0FD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LDCEDOGDNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDCEDOGDNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LDCEDOGDNDC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B0FD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEDOGDNDC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEDOGDNDC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDCEDOGDNDC) == 0x20, "LDCEDOGDNDC size mismatch");
static_assert(offsetof(LDCEDOGDNDC, DHHIJOGAOFI) == 0x10, "LDCEDOGDNDC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LDCEDOGDNDC, FACHANGNFIN) == 0x18, "LDCEDOGDNDC.FACHANGNFIN offset mismatch");
static_assert(offsetof(LDCEDOGDNDC, OGCMNCBOEJG) == 0x1C, "LDCEDOGDNDC.OGCMNCBOEJG offset mismatch");
UNITYSDK_DIAG_POP
