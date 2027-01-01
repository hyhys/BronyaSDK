#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIKOJGLGJFE_CTOR_OFFSET UNITYSDK_OFFSET(0x20A57BE0)
#define KIKOJGLGJFE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A57BF0)
#define KIKOJGLGJFE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A58280)
#define KIKOJGLGJFE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A57BA0)
#define KIKOJGLGJFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A57BD0)
#define KIKOJGLGJFE_CLONE_OFFSET UNITYSDK_OFFSET(0x20A57C30)
#define KIKOJGLGJFE_KMGGNNGDLCO_OFFSET UNITYSDK_OFFSET(0x20A57C80)
#define KIKOJGLGJFE_FMMFNNOAAEK_OFFSET UNITYSDK_OFFSET(0x20A57C90)
#define KIKOJGLGJFE_BIOOHPIHADO_OFFSET UNITYSDK_OFFSET(0x20A57CA0)
#define KIKOJGLGJFE_CLCNPIJOIBL_OFFSET UNITYSDK_OFFSET(0x20A57CB0)
#define KIKOJGLGJFE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A57CC0)
#define KIKOJGLGJFE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A57DA0)
#define KIKOJGLGJFE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A57E80)
#define KIKOJGLGJFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A57EB0)
#define KIKOJGLGJFE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A57F10)
#define KIKOJGLGJFE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A58020)
#define KIKOJGLGJFE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A580C0)
#define KIKOJGLGJFE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A58100)

namespace offsets {
struct KIKOJGLGJFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MGPCOLIAECE = 0x18u;
    static constexpr ::std::size_t kField_CCNIHPKICOK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x69D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A57BE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A57BF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A58280u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A57BA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A57BD0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A57C30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KMGGNNGDLCO = 0x20A57C80u;
    static constexpr ::std::uintptr_t kRva_FMMFNNOAAEK = 0x20A57C90u;
    static constexpr ::std::uintptr_t kRva_BIOOHPIHADO = 0x20A57CA0u;
    static constexpr ::std::uintptr_t kRva_CLCNPIJOIBL = 0x20A57CB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A57CC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A57DA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A57E80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A57EB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A57F10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A58020u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A580C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A58100u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIKOJGLGJFE_TypeDefinitionIndex = 34047u;
#pragma pack(push, 1)
class KIKOJGLGJFE : public ::Il2CppObject {
public:
    using u_u_c = ::KIKOJGLGJFE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MGPCOLIAECE; // 0x18
    ::System::Boolean CCNIHPKICOK; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KIKOJGLGJFE_TypeDefinitionIndex, 0x69D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A57BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KIKOJGLGJFE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A57BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KIKOJGLGJFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIKOJGLGJFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A58280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A57BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A57BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KIKOJGLGJFE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A57C30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KIKOJGLGJFE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIKOJGLGJFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KIKOJGLGJFE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KIKOJGLGJFE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KMGGNNGDLCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMGGNNGDLCO { static constexpr ::std::uintptr_t rva = 0x20A57C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGGNNGDLCO"; using Fn = Fn_KMGGNNGDLCO; };
    ::System::Boolean KMGGNNGDLCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_KMGGNNGDLCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_KMGGNNGDLCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMMFNNOAAEK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMMFNNOAAEK { static constexpr ::std::uintptr_t rva = 0x20A57C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMFNNOAAEK"; using Fn = Fn_FMMFNNOAAEK; };
    ::System::Void FMMFNNOAAEK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_FMMFNNOAAEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_FMMFNNOAAEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOOHPIHADO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIOOHPIHADO { static constexpr ::std::uintptr_t rva = 0x20A57CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOOHPIHADO"; using Fn = Fn_BIOOHPIHADO; };
    ::System::UInt32 BIOOHPIHADO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_BIOOHPIHADO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_BIOOHPIHADO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLCNPIJOIBL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLCNPIJOIBL { static constexpr ::std::uintptr_t rva = 0x20A57CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLCNPIJOIBL"; using Fn = Fn_CLCNPIJOIBL; };
    ::System::Void CLCNPIJOIBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_CLCNPIJOIBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_CLCNPIJOIBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A57CC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KIKOJGLGJFE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A57DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KIKOJGLGJFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KIKOJGLGJFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KIKOJGLGJFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A57E80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A57EB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A57F10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A58020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KIKOJGLGJFE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A580C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KIKOJGLGJFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIKOJGLGJFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KIKOJGLGJFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A58100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIKOJGLGJFE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIKOJGLGJFE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIKOJGLGJFE) == 0x20, "KIKOJGLGJFE size mismatch");
static_assert(offsetof(KIKOJGLGJFE, DHHIJOGAOFI) == 0x10, "KIKOJGLGJFE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KIKOJGLGJFE, MGPCOLIAECE) == 0x18, "KIKOJGLGJFE.MGPCOLIAECE offset mismatch");
static_assert(offsetof(KIKOJGLGJFE, CCNIHPKICOK) == 0x1C, "KIKOJGLGJFE.CCNIHPKICOK offset mismatch");
UNITYSDK_DIAG_POP
