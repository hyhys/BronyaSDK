#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fn/FNCFIHAFGGN.h"

#define MNOOMFIAFPF_CTOR_OFFSET UNITYSDK_OFFSET(0x20CC1BA0)
#define MNOOMFIAFPF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CC1BB0)
#define MNOOMFIAFPF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CC2300)
#define MNOOMFIAFPF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CC1B30)
#define MNOOMFIAFPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CC1B90)
#define MNOOMFIAFPF_CLONE_OFFSET UNITYSDK_OFFSET(0x20CC1BE0)
#define MNOOMFIAFPF_LBFJLDGLNBI_OFFSET UNITYSDK_OFFSET(0x20CC1C50)
#define MNOOMFIAFPF_ANIKNPPGIDE_OFFSET UNITYSDK_OFFSET(0x20CC1C60)
#define MNOOMFIAFPF_EKNPJLIDPBC_OFFSET UNITYSDK_OFFSET(0x20CC1C70)
#define MNOOMFIAFPF_OHAOEDJCDAO_OFFSET UNITYSDK_OFFSET(0x20CC1C80)
#define MNOOMFIAFPF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CC1C90)
#define MNOOMFIAFPF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CC1DA0)
#define MNOOMFIAFPF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CC1E70)
#define MNOOMFIAFPF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CC1EA0)
#define MNOOMFIAFPF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CC1F00)
#define MNOOMFIAFPF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CC1FF0)
#define MNOOMFIAFPF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CC2140)
#define MNOOMFIAFPF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CC2180)

namespace offsets {
struct MNOOMFIAFPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LDEGHEPMAGD = 0x18u;
    static constexpr ::std::size_t kField_KLKLECBGCAD = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3FC10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CC1BA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CC1BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CC2300u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CC1B30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CC1B90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CC1BE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LBFJLDGLNBI = 0x20CC1C50u;
    static constexpr ::std::uintptr_t kRva_ANIKNPPGIDE = 0x20CC1C60u;
    static constexpr ::std::uintptr_t kRva_EKNPJLIDPBC = 0x20CC1C70u;
    static constexpr ::std::uintptr_t kRva_OHAOEDJCDAO = 0x20CC1C80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CC1C90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CC1DA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CC1E70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CC1EA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CC1F00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CC1FF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CC2140u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CC2180u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNOOMFIAFPF_TypeDefinitionIndex = 30120u;
#pragma pack(push, 1)
class MNOOMFIAFPF : public ::Il2CppObject {
public:
    using u_u_c = ::MNOOMFIAFPF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LDEGHEPMAGD; // 0x18
    ::FNCFIHAFGGN KLKLECBGCAD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MNOOMFIAFPF_TypeDefinitionIndex, 0x3FC10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CC1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MNOOMFIAFPF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CC1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MNOOMFIAFPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNOOMFIAFPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CC2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CC1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CC1B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MNOOMFIAFPF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CC1BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MNOOMFIAFPF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNOOMFIAFPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MNOOMFIAFPF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MNOOMFIAFPF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LBFJLDGLNBI = ::FNCFIHAFGGN (*)(void*, const ::MethodInfo*);
    struct Hook_LBFJLDGLNBI { static constexpr ::std::uintptr_t rva = 0x20CC1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFJLDGLNBI"; using Fn = Fn_LBFJLDGLNBI; };
    ::FNCFIHAFGGN LBFJLDGLNBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_LBFJLDGLNBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FNCFIHAFGGN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_LBFJLDGLNBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANIKNPPGIDE = ::System::Void (*)(void*, ::FNCFIHAFGGN, const ::MethodInfo*);
    struct Hook_ANIKNPPGIDE { static constexpr ::std::uintptr_t rva = 0x20CC1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIKNPPGIDE"; using Fn = Fn_ANIKNPPGIDE; };
    ::System::Void ANIKNPPGIDE(::FNCFIHAFGGN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_ANIKNPPGIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNCFIHAFGGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_ANIKNPPGIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKNPJLIDPBC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EKNPJLIDPBC { static constexpr ::std::uintptr_t rva = 0x20CC1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKNPJLIDPBC"; using Fn = Fn_EKNPJLIDPBC; };
    ::System::UInt32 EKNPJLIDPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_EKNPJLIDPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_EKNPJLIDPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHAOEDJCDAO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHAOEDJCDAO { static constexpr ::std::uintptr_t rva = 0x20CC1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHAOEDJCDAO"; using Fn = Fn_OHAOEDJCDAO; };
    ::System::Void OHAOEDJCDAO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_OHAOEDJCDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_OHAOEDJCDAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CC1C90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MNOOMFIAFPF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CC1DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MNOOMFIAFPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNOOMFIAFPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MNOOMFIAFPF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CC1E70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CC1EA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CC1F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CC1FF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MNOOMFIAFPF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CC2140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MNOOMFIAFPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNOOMFIAFPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MNOOMFIAFPF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CC2180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOOMFIAFPF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOOMFIAFPF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNOOMFIAFPF) == 0x20, "MNOOMFIAFPF size mismatch");
static_assert(offsetof(MNOOMFIAFPF, DHHIJOGAOFI) == 0x10, "MNOOMFIAFPF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MNOOMFIAFPF, LDEGHEPMAGD) == 0x18, "MNOOMFIAFPF.LDEGHEPMAGD offset mismatch");
static_assert(offsetof(MNOOMFIAFPF, KLKLECBGCAD) == 0x1C, "MNOOMFIAFPF.KLKLECBGCAD offset mismatch");
UNITYSDK_DIAG_POP
