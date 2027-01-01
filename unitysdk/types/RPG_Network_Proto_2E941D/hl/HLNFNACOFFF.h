#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLNFNACOFFF_CTOR_OFFSET UNITYSDK_OFFSET(0x207946B0)
#define HLNFNACOFFF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20794720)
#define HLNFNACOFFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20795140)
#define HLNFNACOFFF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20794640)
#define HLNFNACOFFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207946A0)
#define HLNFNACOFFF_CLONE_OFFSET UNITYSDK_OFFSET(0x20794830)
#define HLNFNACOFFF_FFPOCPALHDE_OFFSET UNITYSDK_OFFSET(0x20794880)
#define HLNFNACOFFF_OEDIHBJCKKI_OFFSET UNITYSDK_OFFSET(0x20794890)
#define HLNFNACOFFF_NGCKIHBBNJL_OFFSET UNITYSDK_OFFSET(0x207948A0)
#define HLNFNACOFFF_PKNHKBAAOCI_OFFSET UNITYSDK_OFFSET(0x207948B0)
#define HLNFNACOFFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x207948C0)
#define HLNFNACOFFF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20794920)
#define HLNFNACOFFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20794A70)
#define HLNFNACOFFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20794B00)
#define HLNFNACOFFF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20794B60)
#define HLNFNACOFFF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20794CA0)
#define HLNFNACOFFF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20794E20)
#define HLNFNACOFFF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20794F20)

namespace offsets {
struct HLNFNACOFFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36440u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APKBHKLNFAB = 0x10u;
    static constexpr ::std::size_t kField_NLIEFMJOIND = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_DPBODAOOPLB = 0x28u;
    static constexpr ::std::uint32_t kStatic_CIGOGONHKIK = 0x22D70u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22D78u;
    static constexpr ::std::uint32_t kStatic_LNDGNKGAJHJ = 0x22D80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207946B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20794720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20795140u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20794640u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207946A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20794830u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FFPOCPALHDE = 0x20794880u;
    static constexpr ::std::uintptr_t kRva_OEDIHBJCKKI = 0x20794890u;
    static constexpr ::std::uintptr_t kRva_NGCKIHBBNJL = 0x207948A0u;
    static constexpr ::std::uintptr_t kRva_PKNHKBAAOCI = 0x207948B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207948C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20794920u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20794A70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20794B00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20794B60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20794CA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20794E20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20794F20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLNFNACOFFF_TypeDefinitionIndex = 36440u;
#pragma pack(push, 1)
class HLNFNACOFFF : public ::Il2CppObject {
public:
    using u_u_c = ::HLNFNACOFFF__u_u_c;
    ::Il2CppObject* APKBHKLNFAB; // 0x10
    ::Il2CppObject* NLIEFMJOIND; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 DPBODAOOPLB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CIGOGONHKIK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLNFNACOFFF_TypeDefinitionIndex, 0x22D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLNFNACOFFF_TypeDefinitionIndex, 0x22D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LNDGNKGAJHJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLNFNACOFFF_TypeDefinitionIndex, 0x22D80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207946B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20794720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HLNFNACOFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20795140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20794640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207946A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HLNFNACOFFF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20794830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HLNFNACOFFF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLNFNACOFFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HLNFNACOFFF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HLNFNACOFFF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FFPOCPALHDE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FFPOCPALHDE { static constexpr ::std::uintptr_t rva = 0x20794880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPOCPALHDE"; using Fn = Fn_FFPOCPALHDE; };
    ::Il2CppObject* FFPOCPALHDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_FFPOCPALHDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_FFPOCPALHDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEDIHBJCKKI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEDIHBJCKKI { static constexpr ::std::uintptr_t rva = 0x20794890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDIHBJCKKI"; using Fn = Fn_OEDIHBJCKKI; };
    ::System::UInt32 OEDIHBJCKKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_OEDIHBJCKKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_OEDIHBJCKKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCKIHBBNJL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NGCKIHBBNJL { static constexpr ::std::uintptr_t rva = 0x207948A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCKIHBBNJL"; using Fn = Fn_NGCKIHBBNJL; };
    ::System::Void NGCKIHBBNJL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_NGCKIHBBNJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_NGCKIHBBNJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNHKBAAOCI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PKNHKBAAOCI { static constexpr ::std::uintptr_t rva = 0x207948B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNHKBAAOCI"; using Fn = Fn_PKNHKBAAOCI; };
    ::Il2CppObject* PKNHKBAAOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_PKNHKBAAOCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_PKNHKBAAOCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207948C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20794920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HLNFNACOFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HLNFNACOFFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20794A70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20794B00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20794B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20794CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20794E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HLNFNACOFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HLNFNACOFFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20794F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLNFNACOFFF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLNFNACOFFF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLNFNACOFFF) == 0x30, "HLNFNACOFFF size mismatch");
static_assert(offsetof(HLNFNACOFFF, APKBHKLNFAB) == 0x10, "HLNFNACOFFF.APKBHKLNFAB offset mismatch");
static_assert(offsetof(HLNFNACOFFF, NLIEFMJOIND) == 0x18, "HLNFNACOFFF.NLIEFMJOIND offset mismatch");
static_assert(offsetof(HLNFNACOFFF, DHHIJOGAOFI) == 0x20, "HLNFNACOFFF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HLNFNACOFFF, DPBODAOOPLB) == 0x28, "HLNFNACOFFF.DPBODAOOPLB offset mismatch");
UNITYSDK_DIAG_POP
