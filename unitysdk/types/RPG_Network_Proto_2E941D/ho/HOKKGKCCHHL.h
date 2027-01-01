#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOKKGKCCHHL_CTOR_OFFSET UNITYSDK_OFFSET(0x207BD780)
#define HOKKGKCCHHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207BD790)
#define HOKKGKCCHHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x207BDE40)
#define HOKKGKCCHHL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207BD740)
#define HOKKGKCCHHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207BD770)
#define HOKKGKCCHHL_CLONE_OFFSET UNITYSDK_OFFSET(0x207BD7C0)
#define HOKKGKCCHHL_JHBCBOKDPFC_OFFSET UNITYSDK_OFFSET(0x207BD810)
#define HOKKGKCCHHL_BFFPNBLKBFP_OFFSET UNITYSDK_OFFSET(0x207BD820)
#define HOKKGKCCHHL_HPJEOCBLCHK_OFFSET UNITYSDK_OFFSET(0x207BD830)
#define HOKKGKCCHHL_EJLDPPKHLME_OFFSET UNITYSDK_OFFSET(0x207BD840)
#define HOKKGKCCHHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x207BD850)
#define HOKKGKCCHHL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207BD930)
#define HOKKGKCCHHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207BDA00)
#define HOKKGKCCHHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207BDA30)
#define HOKKGKCCHHL_WRITETO_OFFSET UNITYSDK_OFFSET(0x207BDA90)
#define HOKKGKCCHHL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207BDB70)
#define HOKKGKCCHHL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207BDC80)
#define HOKKGKCCHHL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207BDCC0)

namespace offsets {
struct HOKKGKCCHHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MEOFFJNMDAG = 0x18u;
    static constexpr ::std::size_t kField_KNBMMJEOOBM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x26DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207BD780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207BD790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207BDE40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207BD740u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207BD770u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207BD7C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JHBCBOKDPFC = 0x207BD810u;
    static constexpr ::std::uintptr_t kRva_BFFPNBLKBFP = 0x207BD820u;
    static constexpr ::std::uintptr_t kRva_HPJEOCBLCHK = 0x207BD830u;
    static constexpr ::std::uintptr_t kRva_EJLDPPKHLME = 0x207BD840u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207BD850u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207BD930u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207BDA00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207BDA30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207BDA90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207BDB70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207BDC80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207BDCC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOKKGKCCHHL_TypeDefinitionIndex = 32146u;
#pragma pack(push, 1)
class HOKKGKCCHHL : public ::Il2CppObject {
public:
    using u_u_c = ::HOKKGKCCHHL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MEOFFJNMDAG; // 0x18
    ::System::UInt32 KNBMMJEOOBM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HOKKGKCCHHL_TypeDefinitionIndex, 0x26DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207BD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HOKKGKCCHHL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207BD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HOKKGKCCHHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOKKGKCCHHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207BDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207BD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207BD770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HOKKGKCCHHL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207BD7C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HOKKGKCCHHL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOKKGKCCHHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOKKGKCCHHL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HOKKGKCCHHL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JHBCBOKDPFC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHBCBOKDPFC { static constexpr ::std::uintptr_t rva = 0x207BD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBCBOKDPFC"; using Fn = Fn_JHBCBOKDPFC; };
    ::System::UInt32 JHBCBOKDPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_JHBCBOKDPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_JHBCBOKDPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFPNBLKBFP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFFPNBLKBFP { static constexpr ::std::uintptr_t rva = 0x207BD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFPNBLKBFP"; using Fn = Fn_BFFPNBLKBFP; };
    ::System::Void BFFPNBLKBFP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_BFFPNBLKBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_BFFPNBLKBFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPJEOCBLCHK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPJEOCBLCHK { static constexpr ::std::uintptr_t rva = 0x207BD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPJEOCBLCHK"; using Fn = Fn_HPJEOCBLCHK; };
    ::System::UInt32 HPJEOCBLCHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_HPJEOCBLCHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_HPJEOCBLCHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJLDPPKHLME = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJLDPPKHLME { static constexpr ::std::uintptr_t rva = 0x207BD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLDPPKHLME"; using Fn = Fn_EJLDPPKHLME; };
    ::System::Void EJLDPPKHLME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_EJLDPPKHLME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_EJLDPPKHLME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207BD850u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HOKKGKCCHHL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207BD930u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HOKKGKCCHHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HOKKGKCCHHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HOKKGKCCHHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207BDA00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207BDA30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207BDA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207BDB70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HOKKGKCCHHL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207BDC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HOKKGKCCHHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOKKGKCCHHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HOKKGKCCHHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207BDCC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKKGKCCHHL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKKGKCCHHL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOKKGKCCHHL) == 0x20, "HOKKGKCCHHL size mismatch");
static_assert(offsetof(HOKKGKCCHHL, DHHIJOGAOFI) == 0x10, "HOKKGKCCHHL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HOKKGKCCHHL, MEOFFJNMDAG) == 0x18, "HOKKGKCCHHL.MEOFFJNMDAG offset mismatch");
static_assert(offsetof(HOKKGKCCHHL, KNBMMJEOOBM) == 0x1C, "HOKKGKCCHHL.KNBMMJEOOBM offset mismatch");
UNITYSDK_DIAG_POP
