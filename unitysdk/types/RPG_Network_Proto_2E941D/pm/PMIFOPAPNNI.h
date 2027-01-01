#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMIFOPAPNNI_CTOR_OFFSET UNITYSDK_OFFSET(0x20125A40)
#define PMIFOPAPNNI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20125A50)
#define PMIFOPAPNNI_CCTOR_OFFSET UNITYSDK_OFFSET(0x201260E0)
#define PMIFOPAPNNI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20125A00)
#define PMIFOPAPNNI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20125A30)
#define PMIFOPAPNNI_CLONE_OFFSET UNITYSDK_OFFSET(0x20125A90)
#define PMIFOPAPNNI_NOHEIINLGMA_OFFSET UNITYSDK_OFFSET(0x20125AE0)
#define PMIFOPAPNNI_MFDGNAJMGLB_OFFSET UNITYSDK_OFFSET(0x20125AF0)
#define PMIFOPAPNNI_KAPAPCJDGCK_OFFSET UNITYSDK_OFFSET(0x20125B00)
#define PMIFOPAPNNI_AHENLDGEOHF_OFFSET UNITYSDK_OFFSET(0x20125B10)
#define PMIFOPAPNNI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20125B20)
#define PMIFOPAPNNI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20125C00)
#define PMIFOPAPNNI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20125CE0)
#define PMIFOPAPNNI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20125D10)
#define PMIFOPAPNNI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20125D70)
#define PMIFOPAPNNI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20125E80)
#define PMIFOPAPNNI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20125F20)
#define PMIFOPAPNNI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20125F60)

namespace offsets {
struct PMIFOPAPNNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ABPDPMHFFNN = 0x18u;
    static constexpr ::std::size_t kField_JKDNNGJGOOP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25C10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20125A40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20125A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201260E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20125A00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20125A30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20125A90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NOHEIINLGMA = 0x20125AE0u;
    static constexpr ::std::uintptr_t kRva_MFDGNAJMGLB = 0x20125AF0u;
    static constexpr ::std::uintptr_t kRva_KAPAPCJDGCK = 0x20125B00u;
    static constexpr ::std::uintptr_t kRva_AHENLDGEOHF = 0x20125B10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20125B20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20125C00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20125CE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20125D10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20125D70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20125E80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20125F20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20125F60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMIFOPAPNNI_TypeDefinitionIndex = 27968u;
#pragma pack(push, 1)
class PMIFOPAPNNI : public ::Il2CppObject {
public:
    using u_u_c = ::PMIFOPAPNNI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ABPDPMHFFNN; // 0x18
    ::System::Boolean JKDNNGJGOOP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PMIFOPAPNNI_TypeDefinitionIndex, 0x25C10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20125A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PMIFOPAPNNI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20125A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PMIFOPAPNNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMIFOPAPNNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20125A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20125A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PMIFOPAPNNI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20125A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PMIFOPAPNNI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMIFOPAPNNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PMIFOPAPNNI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PMIFOPAPNNI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NOHEIINLGMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NOHEIINLGMA { static constexpr ::std::uintptr_t rva = 0x20125AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHEIINLGMA"; using Fn = Fn_NOHEIINLGMA; };
    ::System::UInt32 NOHEIINLGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_NOHEIINLGMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_NOHEIINLGMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFDGNAJMGLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MFDGNAJMGLB { static constexpr ::std::uintptr_t rva = 0x20125AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDGNAJMGLB"; using Fn = Fn_MFDGNAJMGLB; };
    ::System::Void MFDGNAJMGLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_MFDGNAJMGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_MFDGNAJMGLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAPAPCJDGCK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAPAPCJDGCK { static constexpr ::std::uintptr_t rva = 0x20125B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAPAPCJDGCK"; using Fn = Fn_KAPAPCJDGCK; };
    ::System::Boolean KAPAPCJDGCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_KAPAPCJDGCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_KAPAPCJDGCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHENLDGEOHF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AHENLDGEOHF { static constexpr ::std::uintptr_t rva = 0x20125B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHENLDGEOHF"; using Fn = Fn_AHENLDGEOHF; };
    ::System::Void AHENLDGEOHF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_AHENLDGEOHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_AHENLDGEOHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20125B20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PMIFOPAPNNI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20125C00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PMIFOPAPNNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PMIFOPAPNNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PMIFOPAPNNI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20125CE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20125D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20125D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20125E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PMIFOPAPNNI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20125F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PMIFOPAPNNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMIFOPAPNNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PMIFOPAPNNI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20125F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIFOPAPNNI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIFOPAPNNI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMIFOPAPNNI) == 0x20, "PMIFOPAPNNI size mismatch");
static_assert(offsetof(PMIFOPAPNNI, DHHIJOGAOFI) == 0x10, "PMIFOPAPNNI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PMIFOPAPNNI, ABPDPMHFFNN) == 0x18, "PMIFOPAPNNI.ABPDPMHFFNN offset mismatch");
static_assert(offsetof(PMIFOPAPNNI, JKDNNGJGOOP) == 0x1C, "PMIFOPAPNNI.JKDNNGJGOOP offset mismatch");
UNITYSDK_DIAG_POP
