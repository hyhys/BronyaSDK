#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDLACKBINMC_CTOR_OFFSET UNITYSDK_OFFSET(0x208224E0)
#define IDLACKBINMC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20822500)
#define IDLACKBINMC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20822EA0)
#define IDLACKBINMC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20822470)
#define IDLACKBINMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208224D0)
#define IDLACKBINMC_CLONE_OFFSET UNITYSDK_OFFSET(0x20822550)
#define IDLACKBINMC_CBJLPOGLLOG_OFFSET UNITYSDK_OFFSET(0x208225D0)
#define IDLACKBINMC_OGLMLLBICMH_OFFSET UNITYSDK_OFFSET(0x208225E0)
#define IDLACKBINMC_HAGOCIKDPCD_OFFSET UNITYSDK_OFFSET(0x20822630)
#define IDLACKBINMC_DEFKBKNBFGI_OFFSET UNITYSDK_OFFSET(0x20822640)
#define IDLACKBINMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20822690)
#define IDLACKBINMC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208227E0)
#define IDLACKBINMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20822910)
#define IDLACKBINMC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20822A50)
#define IDLACKBINMC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20822AB0)
#define IDLACKBINMC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20822BB0)
#define IDLACKBINMC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20822C50)
#define IDLACKBINMC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20822CB0)

namespace offsets {
struct IDLACKBINMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MEODIHMCOPP = 0x18u;
    static constexpr ::std::size_t kField_MDPFLIGGADI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2D060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208224E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20822500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20822EA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20822470u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208224D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20822550u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CBJLPOGLLOG = 0x208225D0u;
    static constexpr ::std::uintptr_t kRva_OGLMLLBICMH = 0x208225E0u;
    static constexpr ::std::uintptr_t kRva_HAGOCIKDPCD = 0x20822630u;
    static constexpr ::std::uintptr_t kRva_DEFKBKNBFGI = 0x20822640u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20822690u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208227E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20822910u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20822A50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20822AB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20822BB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20822C50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20822CB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDLACKBINMC_TypeDefinitionIndex = 26373u;
#pragma pack(push, 1)
class IDLACKBINMC : public ::Il2CppObject {
public:
    using u_u_c = ::IDLACKBINMC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* MEODIHMCOPP; // 0x18
    ::System::String* MDPFLIGGADI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IDLACKBINMC_TypeDefinitionIndex, 0x2D060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208224E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IDLACKBINMC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20822500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IDLACKBINMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDLACKBINMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20822EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20822470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208224D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IDLACKBINMC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20822550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IDLACKBINMC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDLACKBINMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IDLACKBINMC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IDLACKBINMC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBJLPOGLLOG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CBJLPOGLLOG { static constexpr ::std::uintptr_t rva = 0x208225D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJLPOGLLOG"; using Fn = Fn_CBJLPOGLLOG; };
    ::System::String* CBJLPOGLLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_CBJLPOGLLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_CBJLPOGLLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGLMLLBICMH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OGLMLLBICMH { static constexpr ::std::uintptr_t rva = 0x208225E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGLMLLBICMH"; using Fn = Fn_OGLMLLBICMH; };
    ::System::Void OGLMLLBICMH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_OGLMLLBICMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_OGLMLLBICMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAGOCIKDPCD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HAGOCIKDPCD { static constexpr ::std::uintptr_t rva = 0x20822630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGOCIKDPCD"; using Fn = Fn_HAGOCIKDPCD; };
    ::System::String* HAGOCIKDPCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_HAGOCIKDPCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_HAGOCIKDPCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEFKBKNBFGI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DEFKBKNBFGI { static constexpr ::std::uintptr_t rva = 0x20822640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEFKBKNBFGI"; using Fn = Fn_DEFKBKNBFGI; };
    ::System::Void DEFKBKNBFGI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_DEFKBKNBFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_DEFKBKNBFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20822690u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IDLACKBINMC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208227E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IDLACKBINMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDLACKBINMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IDLACKBINMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20822910u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20822A50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20822AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20822BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IDLACKBINMC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20822C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IDLACKBINMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDLACKBINMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IDLACKBINMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20822CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLACKBINMC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLACKBINMC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDLACKBINMC) == 0x28, "IDLACKBINMC size mismatch");
static_assert(offsetof(IDLACKBINMC, DHHIJOGAOFI) == 0x10, "IDLACKBINMC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IDLACKBINMC, MEODIHMCOPP) == 0x18, "IDLACKBINMC.MEODIHMCOPP offset mismatch");
static_assert(offsetof(IDLACKBINMC, MDPFLIGGADI) == 0x20, "IDLACKBINMC.MDPFLIGGADI offset mismatch");
UNITYSDK_DIAG_POP
