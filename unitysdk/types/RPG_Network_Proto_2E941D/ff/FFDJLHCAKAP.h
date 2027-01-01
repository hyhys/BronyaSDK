#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFDJLHCAKAP_CTOR_OFFSET UNITYSDK_OFFSET(0x20521AC0)
#define FFDJLHCAKAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20521B10)
#define FFDJLHCAKAP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20522420)
#define FFDJLHCAKAP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20521A80)
#define FFDJLHCAKAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20521AB0)
#define FFDJLHCAKAP_CLONE_OFFSET UNITYSDK_OFFSET(0x20521BD0)
#define FFDJLHCAKAP_MJOEMBBMBON_OFFSET UNITYSDK_OFFSET(0x20521C00)
#define FFDJLHCAKAP_CJIGDFLPDHB_OFFSET UNITYSDK_OFFSET(0x20521C10)
#define FFDJLHCAKAP_BFKFJIHGFFM_OFFSET UNITYSDK_OFFSET(0x20521C20)
#define FFDJLHCAKAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20521C30)
#define FFDJLHCAKAP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20521D80)
#define FFDJLHCAKAP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20521EA0)
#define FFDJLHCAKAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20521F10)
#define FFDJLHCAKAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20521F70)
#define FFDJLHCAKAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20522080)
#define FFDJLHCAKAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205221B0)
#define FFDJLHCAKAP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20522250)

namespace offsets {
struct FFDJLHCAKAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35133u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CBFGBDBJHID = 0x18u;
    static constexpr ::std::size_t kField_NBBGLKJILGF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4CF30u;
    static constexpr ::std::uint32_t kStatic_DDFODHOFBIP = 0x4CF38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20521AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20521B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20522420u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20521A80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20521AB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20521BD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MJOEMBBMBON = 0x20521C00u;
    static constexpr ::std::uintptr_t kRva_CJIGDFLPDHB = 0x20521C10u;
    static constexpr ::std::uintptr_t kRva_BFKFJIHGFFM = 0x20521C20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20521C30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20521D80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20521EA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20521F10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20521F70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20522080u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205221B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20522250u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFDJLHCAKAP_TypeDefinitionIndex = 35133u;
#pragma pack(push, 1)
class FFDJLHCAKAP : public ::Il2CppObject {
public:
    using u_u_c = ::FFDJLHCAKAP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* CBFGBDBJHID; // 0x18
    ::System::UInt32 NBBGLKJILGF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FFDJLHCAKAP_TypeDefinitionIndex, 0x4CF30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DDFODHOFBIP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FFDJLHCAKAP_TypeDefinitionIndex, 0x4CF38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20521AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FFDJLHCAKAP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20521B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FFDJLHCAKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFDJLHCAKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20522420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20521A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20521AB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FFDJLHCAKAP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20521BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FFDJLHCAKAP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFDJLHCAKAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FFDJLHCAKAP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FFDJLHCAKAP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MJOEMBBMBON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MJOEMBBMBON { static constexpr ::std::uintptr_t rva = 0x20521C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJOEMBBMBON"; using Fn = Fn_MJOEMBBMBON; };
    ::Il2CppObject* MJOEMBBMBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_MJOEMBBMBON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_MJOEMBBMBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJIGDFLPDHB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CJIGDFLPDHB { static constexpr ::std::uintptr_t rva = 0x20521C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGDFLPDHB"; using Fn = Fn_CJIGDFLPDHB; };
    ::System::UInt32 CJIGDFLPDHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_CJIGDFLPDHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_CJIGDFLPDHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFKFJIHGFFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFKFJIHGFFM { static constexpr ::std::uintptr_t rva = 0x20521C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKFJIHGFFM"; using Fn = Fn_BFKFJIHGFFM; };
    ::System::Void BFKFJIHGFFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_BFKFJIHGFFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_BFKFJIHGFFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20521C30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FFDJLHCAKAP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20521D80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FFDJLHCAKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FFDJLHCAKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FFDJLHCAKAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20521EA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20521F10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20521F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20522080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FFDJLHCAKAP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205221B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FFDJLHCAKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFDJLHCAKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FFDJLHCAKAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20522250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDJLHCAKAP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDJLHCAKAP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFDJLHCAKAP) == 0x28, "FFDJLHCAKAP size mismatch");
static_assert(offsetof(FFDJLHCAKAP, DHHIJOGAOFI) == 0x10, "FFDJLHCAKAP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FFDJLHCAKAP, CBFGBDBJHID) == 0x18, "FFDJLHCAKAP.CBFGBDBJHID offset mismatch");
static_assert(offsetof(FFDJLHCAKAP, NBBGLKJILGF) == 0x20, "FFDJLHCAKAP.NBBGLKJILGF offset mismatch");
UNITYSDK_DIAG_POP
