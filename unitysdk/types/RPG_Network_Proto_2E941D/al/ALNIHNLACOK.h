#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALNIHNLACOK_CTOR_OFFSET UNITYSDK_OFFSET(0x20695450)
#define ALNIHNLACOK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206954A0)
#define ALNIHNLACOK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20695CB0)
#define ALNIHNLACOK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20695410)
#define ALNIHNLACOK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20695440)
#define ALNIHNLACOK_CLONE_OFFSET UNITYSDK_OFFSET(0x20695530)
#define ALNIHNLACOK_CJNPMPBNAKL_OFFSET UNITYSDK_OFFSET(0x20695560)
#define ALNIHNLACOK_BIBPBCCNBMK_OFFSET UNITYSDK_OFFSET(0x20695570)
#define ALNIHNLACOK_OIEMAEFDBCB_OFFSET UNITYSDK_OFFSET(0x20695580)
#define ALNIHNLACOK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20695590)
#define ALNIHNLACOK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20695690)
#define ALNIHNLACOK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20695780)
#define ALNIHNLACOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20695880)
#define ALNIHNLACOK_WRITETO_OFFSET UNITYSDK_OFFSET(0x206958E0)
#define ALNIHNLACOK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206959C0)
#define ALNIHNLACOK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20695AB0)
#define ALNIHNLACOK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20695B00)

namespace offsets {
struct ALNIHNLACOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33653u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELMCGNEAAHF = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BGMLGHECGBM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2F3B0u;
    static constexpr ::std::uint32_t kStatic_LAFIEPLAPED = 0x2F3B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20695450u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206954A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20695CB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20695410u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20695440u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20695530u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CJNPMPBNAKL = 0x20695560u;
    static constexpr ::std::uintptr_t kRva_BIBPBCCNBMK = 0x20695570u;
    static constexpr ::std::uintptr_t kRva_OIEMAEFDBCB = 0x20695580u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20695590u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20695690u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20695780u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20695880u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206958E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206959C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20695AB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20695B00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALNIHNLACOK_TypeDefinitionIndex = 33653u;
#pragma pack(push, 1)
class ALNIHNLACOK : public ::Il2CppObject {
public:
    using u_u_c = ::ALNIHNLACOK__u_u_c;
    ::Il2CppObject* ELMCGNEAAHF; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 BGMLGHECGBM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALNIHNLACOK_TypeDefinitionIndex, 0x2F3B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LAFIEPLAPED() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALNIHNLACOK_TypeDefinitionIndex, 0x2F3B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20695450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ALNIHNLACOK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206954A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ALNIHNLACOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALNIHNLACOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20695CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20695410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20695440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ALNIHNLACOK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20695530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ALNIHNLACOK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALNIHNLACOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ALNIHNLACOK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ALNIHNLACOK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CJNPMPBNAKL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CJNPMPBNAKL { static constexpr ::std::uintptr_t rva = 0x20695560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNPMPBNAKL"; using Fn = Fn_CJNPMPBNAKL; };
    ::Il2CppObject* CJNPMPBNAKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_CJNPMPBNAKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_CJNPMPBNAKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIBPBCCNBMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIBPBCCNBMK { static constexpr ::std::uintptr_t rva = 0x20695570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBPBCCNBMK"; using Fn = Fn_BIBPBCCNBMK; };
    ::System::UInt32 BIBPBCCNBMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_BIBPBCCNBMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_BIBPBCCNBMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIEMAEFDBCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIEMAEFDBCB { static constexpr ::std::uintptr_t rva = 0x20695580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIEMAEFDBCB"; using Fn = Fn_OIEMAEFDBCB; };
    ::System::Void OIEMAEFDBCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_OIEMAEFDBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_OIEMAEFDBCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20695590u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ALNIHNLACOK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20695690u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ALNIHNLACOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALNIHNLACOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ALNIHNLACOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20695780u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20695880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206958E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206959C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ALNIHNLACOK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20695AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ALNIHNLACOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALNIHNLACOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ALNIHNLACOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20695B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNIHNLACOK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNIHNLACOK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALNIHNLACOK) == 0x28, "ALNIHNLACOK size mismatch");
static_assert(offsetof(ALNIHNLACOK, ELMCGNEAAHF) == 0x10, "ALNIHNLACOK.ELMCGNEAAHF offset mismatch");
static_assert(offsetof(ALNIHNLACOK, DHHIJOGAOFI) == 0x18, "ALNIHNLACOK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ALNIHNLACOK, BGMLGHECGBM) == 0x20, "ALNIHNLACOK.BGMLGHECGBM offset mismatch");
UNITYSDK_DIAG_POP
