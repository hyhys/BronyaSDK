#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLOPNJFNAOG_CTOR_OFFSET UNITYSDK_OFFSET(0x20599970)
#define FLOPNJFNAOG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20599980)
#define FLOPNJFNAOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x2059A320)
#define FLOPNJFNAOG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20599900)
#define FLOPNJFNAOG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20599960)
#define FLOPNJFNAOG_CLONE_OFFSET UNITYSDK_OFFSET(0x20599A00)
#define FLOPNJFNAOG_DENONFMPGCP_OFFSET UNITYSDK_OFFSET(0x20599AB0)
#define FLOPNJFNAOG_JEEADKJKEFI_OFFSET UNITYSDK_OFFSET(0x20599AC0)
#define FLOPNJFNAOG_OOCMOJDIONB_OFFSET UNITYSDK_OFFSET(0x20599AD0)
#define FLOPNJFNAOG_NKMCAGDHPDF_OFFSET UNITYSDK_OFFSET(0x20599AE0)
#define FLOPNJFNAOG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20599AF0)
#define FLOPNJFNAOG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20599CB0)
#define FLOPNJFNAOG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20599E30)
#define FLOPNJFNAOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20599E70)
#define FLOPNJFNAOG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20599ED0)
#define FLOPNJFNAOG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20599FE0)
#define FLOPNJFNAOG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2059A040)
#define FLOPNJFNAOG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2059A120)

namespace offsets {
struct FLOPNJFNAOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28881u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DENODEMLGKN = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OONKIPFBOIF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x58210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20599970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20599980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2059A320u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20599900u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20599960u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20599A00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DENONFMPGCP = 0x20599AB0u;
    static constexpr ::std::uintptr_t kRva_JEEADKJKEFI = 0x20599AC0u;
    static constexpr ::std::uintptr_t kRva_OOCMOJDIONB = 0x20599AD0u;
    static constexpr ::std::uintptr_t kRva_NKMCAGDHPDF = 0x20599AE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20599AF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20599CB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20599E30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20599E70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20599ED0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20599FE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2059A040u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2059A120u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLOPNJFNAOG_TypeDefinitionIndex = 28881u;
#pragma pack(push, 1)
class FLOPNJFNAOG : public ::Il2CppObject {
public:
    using u_u_c = ::FLOPNJFNAOG__u_u_c;
    ::POACIACEJJN* DENODEMLGKN; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean OONKIPFBOIF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLOPNJFNAOG_TypeDefinitionIndex, 0x58210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20599970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20599980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FLOPNJFNAOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2059A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20599900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20599960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FLOPNJFNAOG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20599A00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FLOPNJFNAOG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLOPNJFNAOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FLOPNJFNAOG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FLOPNJFNAOG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DENONFMPGCP = ::POACIACEJJN* (*)(void*, const ::MethodInfo*);
    struct Hook_DENONFMPGCP { static constexpr ::std::uintptr_t rva = 0x20599AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENONFMPGCP"; using Fn = Fn_DENONFMPGCP; };
    ::POACIACEJJN* DENONFMPGCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_DENONFMPGCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POACIACEJJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_DENONFMPGCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEEADKJKEFI = ::System::Void (*)(void*, ::POACIACEJJN*, const ::MethodInfo*);
    struct Hook_JEEADKJKEFI { static constexpr ::std::uintptr_t rva = 0x20599AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEADKJKEFI"; using Fn = Fn_JEEADKJKEFI; };
    ::System::Void JEEADKJKEFI(::POACIACEJJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_JEEADKJKEFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POACIACEJJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_JEEADKJKEFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCMOJDIONB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOCMOJDIONB { static constexpr ::std::uintptr_t rva = 0x20599AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCMOJDIONB"; using Fn = Fn_OOCMOJDIONB; };
    ::System::Boolean OOCMOJDIONB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_OOCMOJDIONB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_OOCMOJDIONB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKMCAGDHPDF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKMCAGDHPDF { static constexpr ::std::uintptr_t rva = 0x20599AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMCAGDHPDF"; using Fn = Fn_NKMCAGDHPDF; };
    ::System::Void NKMCAGDHPDF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_NKMCAGDHPDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_NKMCAGDHPDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20599AF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20599CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FLOPNJFNAOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FLOPNJFNAOG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20599E30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20599E70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20599ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20599FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2059A040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FLOPNJFNAOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FLOPNJFNAOG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2059A120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOPNJFNAOG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOPNJFNAOG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLOPNJFNAOG) == 0x28, "FLOPNJFNAOG size mismatch");
static_assert(offsetof(FLOPNJFNAOG, DENODEMLGKN) == 0x10, "FLOPNJFNAOG.DENODEMLGKN offset mismatch");
static_assert(offsetof(FLOPNJFNAOG, DHHIJOGAOFI) == 0x18, "FLOPNJFNAOG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FLOPNJFNAOG, OONKIPFBOIF) == 0x20, "FLOPNJFNAOG.OONKIPFBOIF offset mismatch");
UNITYSDK_DIAG_POP
