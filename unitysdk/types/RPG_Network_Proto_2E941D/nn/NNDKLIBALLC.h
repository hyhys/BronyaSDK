#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNDKLIBALLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF36360)
#define NNDKLIBALLC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF36370)
#define NNDKLIBALLC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF36A70)
#define NNDKLIBALLC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF362F0)
#define NNDKLIBALLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF36350)
#define NNDKLIBALLC_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF363A0)
#define NNDKLIBALLC_PLJJMLKIJPA_OFFSET UNITYSDK_OFFSET(0x1FF36410)
#define NNDKLIBALLC_GHBBCPIBEPG_OFFSET UNITYSDK_OFFSET(0x1FF36420)
#define NNDKLIBALLC_MFKBCBOKOCH_OFFSET UNITYSDK_OFFSET(0x1FF36430)
#define NNDKLIBALLC_DCBGNHEKEHL_OFFSET UNITYSDK_OFFSET(0x1FF36440)
#define NNDKLIBALLC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF36450)
#define NNDKLIBALLC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF36560)
#define NNDKLIBALLC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF36630)
#define NNDKLIBALLC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF36660)
#define NNDKLIBALLC_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF366C0)
#define NNDKLIBALLC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF367A0)
#define NNDKLIBALLC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF368B0)
#define NNDKLIBALLC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF368F0)

namespace offsets {
struct NNDKLIBALLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ADKJHHDHJLB = 0x18u;
    static constexpr ::std::size_t kField_OJJIEKJCHMD = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF36360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF36370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF36A70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF362F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF36350u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF363A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PLJJMLKIJPA = 0x1FF36410u;
    static constexpr ::std::uintptr_t kRva_GHBBCPIBEPG = 0x1FF36420u;
    static constexpr ::std::uintptr_t kRva_MFKBCBOKOCH = 0x1FF36430u;
    static constexpr ::std::uintptr_t kRva_DCBGNHEKEHL = 0x1FF36440u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF36450u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF36560u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF36630u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF36660u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF366C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF367A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF368B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF368F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNDKLIBALLC_TypeDefinitionIndex = 32812u;
#pragma pack(push, 1)
class NNDKLIBALLC : public ::Il2CppObject {
public:
    using u_u_c = ::NNDKLIBALLC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ADKJHHDHJLB; // 0x18
    ::System::UInt32 OJJIEKJCHMD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNDKLIBALLC_TypeDefinitionIndex, 0x12380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF36360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NNDKLIBALLC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF36370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NNDKLIBALLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNDKLIBALLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF36A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF362F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF36350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NNDKLIBALLC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF363A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NNDKLIBALLC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNDKLIBALLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NNDKLIBALLC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NNDKLIBALLC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PLJJMLKIJPA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLJJMLKIJPA { static constexpr ::std::uintptr_t rva = 0x1FF36410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJJMLKIJPA"; using Fn = Fn_PLJJMLKIJPA; };
    ::System::UInt32 PLJJMLKIJPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_PLJJMLKIJPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_PLJJMLKIJPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHBBCPIBEPG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHBBCPIBEPG { static constexpr ::std::uintptr_t rva = 0x1FF36420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBBCPIBEPG"; using Fn = Fn_GHBBCPIBEPG; };
    ::System::Void GHBBCPIBEPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_GHBBCPIBEPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_GHBBCPIBEPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFKBCBOKOCH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MFKBCBOKOCH { static constexpr ::std::uintptr_t rva = 0x1FF36430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFKBCBOKOCH"; using Fn = Fn_MFKBCBOKOCH; };
    ::System::UInt32 MFKBCBOKOCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_MFKBCBOKOCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_MFKBCBOKOCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCBGNHEKEHL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCBGNHEKEHL { static constexpr ::std::uintptr_t rva = 0x1FF36440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBGNHEKEHL"; using Fn = Fn_DCBGNHEKEHL; };
    ::System::Void DCBGNHEKEHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_DCBGNHEKEHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_DCBGNHEKEHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF36450u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NNDKLIBALLC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF36560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NNDKLIBALLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NNDKLIBALLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NNDKLIBALLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF36630u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF36660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF366C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF367A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NNDKLIBALLC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF368B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NNDKLIBALLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNDKLIBALLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NNDKLIBALLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF368F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDKLIBALLC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDKLIBALLC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNDKLIBALLC) == 0x20, "NNDKLIBALLC size mismatch");
static_assert(offsetof(NNDKLIBALLC, DHHIJOGAOFI) == 0x10, "NNDKLIBALLC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NNDKLIBALLC, ADKJHHDHJLB) == 0x18, "NNDKLIBALLC.ADKJHHDHJLB offset mismatch");
static_assert(offsetof(NNDKLIBALLC, OJJIEKJCHMD) == 0x1C, "NNDKLIBALLC.OJJIEKJCHMD offset mismatch");
UNITYSDK_DIAG_POP
