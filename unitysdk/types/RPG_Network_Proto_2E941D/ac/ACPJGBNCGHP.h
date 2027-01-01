#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACPJGBNCGHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE8AFC0)
#define ACPJGBNCGHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE8AFF0)
#define ACPJGBNCGHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE8B840)
#define ACPJGBNCGHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE8AF50)
#define ACPJGBNCGHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE8AFB0)
#define ACPJGBNCGHP_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE8B060)
#define ACPJGBNCGHP_KKGOFMBMMAC_OFFSET UNITYSDK_OFFSET(0x1FE8B100)
#define ACPJGBNCGHP_PCCAFDGEEOF_OFFSET UNITYSDK_OFFSET(0x1FE8B110)
#define ACPJGBNCGHP_KDJMFKJBDCD_OFFSET UNITYSDK_OFFSET(0x1FE8B120)
#define ACPJGBNCGHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE8B130)
#define ACPJGBNCGHP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE8B260)
#define ACPJGBNCGHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE8B350)
#define ACPJGBNCGHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE8B390)
#define ACPJGBNCGHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE8B3F0)
#define ACPJGBNCGHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE8B4F0)
#define ACPJGBNCGHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE8B620)
#define ACPJGBNCGHP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE8B670)

namespace offsets {
struct ACPJGBNCGHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30693u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DFFEGIMOJGB = 0x18u;
    static constexpr ::std::size_t kField_DIGDPFMMAPL = 0x20u;
    static constexpr ::std::uint32_t kStatic_LHGPCNNBOCL = 0x23BB0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23BB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE8AFC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE8AFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE8B840u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE8AF50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE8AFB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE8B060u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KKGOFMBMMAC = 0x1FE8B100u;
    static constexpr ::std::uintptr_t kRva_PCCAFDGEEOF = 0x1FE8B110u;
    static constexpr ::std::uintptr_t kRva_KDJMFKJBDCD = 0x1FE8B120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE8B130u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE8B260u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE8B350u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE8B390u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE8B3F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE8B4F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE8B620u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE8B670u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACPJGBNCGHP_TypeDefinitionIndex = 30693u;
#pragma pack(push, 1)
class ACPJGBNCGHP : public ::Il2CppObject {
public:
    using u_u_c = ::ACPJGBNCGHP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* DFFEGIMOJGB; // 0x18
    ::System::UInt32 DIGDPFMMAPL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LHGPCNNBOCL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACPJGBNCGHP_TypeDefinitionIndex, 0x23BB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACPJGBNCGHP_TypeDefinitionIndex, 0x23BB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE8AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ACPJGBNCGHP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE8AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ACPJGBNCGHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACPJGBNCGHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE8B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE8AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE8AFB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ACPJGBNCGHP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE8B060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ACPJGBNCGHP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACPJGBNCGHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ACPJGBNCGHP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ACPJGBNCGHP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KKGOFMBMMAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KKGOFMBMMAC { static constexpr ::std::uintptr_t rva = 0x1FE8B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGOFMBMMAC"; using Fn = Fn_KKGOFMBMMAC; };
    ::Il2CppObject* KKGOFMBMMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_KKGOFMBMMAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_KKGOFMBMMAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCCAFDGEEOF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCCAFDGEEOF { static constexpr ::std::uintptr_t rva = 0x1FE8B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCCAFDGEEOF"; using Fn = Fn_PCCAFDGEEOF; };
    ::System::UInt32 PCCAFDGEEOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_PCCAFDGEEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_PCCAFDGEEOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDJMFKJBDCD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDJMFKJBDCD { static constexpr ::std::uintptr_t rva = 0x1FE8B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJMFKJBDCD"; using Fn = Fn_KDJMFKJBDCD; };
    ::System::Void KDJMFKJBDCD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_KDJMFKJBDCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_KDJMFKJBDCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE8B130u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ACPJGBNCGHP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE8B260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ACPJGBNCGHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACPJGBNCGHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ACPJGBNCGHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE8B350u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE8B390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE8B3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE8B4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ACPJGBNCGHP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE8B620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ACPJGBNCGHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACPJGBNCGHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ACPJGBNCGHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE8B670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPJGBNCGHP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPJGBNCGHP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACPJGBNCGHP) == 0x28, "ACPJGBNCGHP size mismatch");
static_assert(offsetof(ACPJGBNCGHP, DHHIJOGAOFI) == 0x10, "ACPJGBNCGHP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ACPJGBNCGHP, DFFEGIMOJGB) == 0x18, "ACPJGBNCGHP.DFFEGIMOJGB offset mismatch");
static_assert(offsetof(ACPJGBNCGHP, DIGDPFMMAPL) == 0x20, "ACPJGBNCGHP.DIGDPFMMAPL offset mismatch");
UNITYSDK_DIAG_POP
