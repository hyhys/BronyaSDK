#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPHJPOIBGLC_CTOR_OFFSET UNITYSDK_OFFSET(0x207C9CB0)
#define HPHJPOIBGLC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207C9D50)
#define HPHJPOIBGLC_CCTOR_OFFSET UNITYSDK_OFFSET(0x207CA7F0)
#define HPHJPOIBGLC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207C9C40)
#define HPHJPOIBGLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207C9CA0)
#define HPHJPOIBGLC_CLONE_OFFSET UNITYSDK_OFFSET(0x207C9E10)
#define HPHJPOIBGLC_HFJMHNFJEGN_OFFSET UNITYSDK_OFFSET(0x207C9E60)
#define HPHJPOIBGLC_CJFDIDEFAIA_OFFSET UNITYSDK_OFFSET(0x207C9E70)
#define HPHJPOIBGLC_LLMHILPKIMA_OFFSET UNITYSDK_OFFSET(0x207C9E80)
#define HPHJPOIBGLC_EQUALS_OFFSET UNITYSDK_OFFSET(0x207C9E90)
#define HPHJPOIBGLC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207C9EF0)
#define HPHJPOIBGLC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207CA060)
#define HPHJPOIBGLC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207CA110)
#define HPHJPOIBGLC_WRITETO_OFFSET UNITYSDK_OFFSET(0x207CA170)
#define HPHJPOIBGLC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207CA290)
#define HPHJPOIBGLC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207CA3A0)
#define HPHJPOIBGLC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207CA4F0)

namespace offsets {
struct HPHJPOIBGLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26747u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IELNCMEOFDN = 0x10u;
    static constexpr ::std::size_t kField_PEINDFOIPEF = 0x18u;
    static constexpr ::std::size_t kField_EALDHHCKJKJ = 0x20u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x28u;
    static constexpr ::std::uint32_t kStatic_MGENHEBJFMN = 0x27D10u;
    static constexpr ::std::uint32_t kStatic_KMBEIDKADBO = 0x27D18u;
    static constexpr ::std::uint32_t kStatic_DKFBPNOKJDD = 0x27D20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x27D28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207C9CB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207C9D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207CA7F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207C9C40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207C9CA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207C9E10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HFJMHNFJEGN = 0x207C9E60u;
    static constexpr ::std::uintptr_t kRva_CJFDIDEFAIA = 0x207C9E70u;
    static constexpr ::std::uintptr_t kRva_LLMHILPKIMA = 0x207C9E80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207C9E90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207C9EF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207CA060u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207CA110u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207CA170u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207CA290u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207CA3A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207CA4F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHJPOIBGLC_TypeDefinitionIndex = 26747u;
#pragma pack(push, 1)
class HPHJPOIBGLC : public ::Il2CppObject {
public:
    using u_u_c = ::HPHJPOIBGLC__u_u_c;
    ::Il2CppObject* IELNCMEOFDN; // 0x10
    ::Il2CppObject* PEINDFOIPEF; // 0x18
    ::Il2CppObject* EALDHHCKJKJ; // 0x20
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MGENHEBJFMN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPHJPOIBGLC_TypeDefinitionIndex, 0x27D10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KMBEIDKADBO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPHJPOIBGLC_TypeDefinitionIndex, 0x27D18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DKFBPNOKJDD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPHJPOIBGLC_TypeDefinitionIndex, 0x27D20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPHJPOIBGLC_TypeDefinitionIndex, 0x27D28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207C9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HPHJPOIBGLC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207C9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HPHJPOIBGLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPHJPOIBGLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207CA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207C9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207C9CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HPHJPOIBGLC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207C9E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HPHJPOIBGLC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPHJPOIBGLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPHJPOIBGLC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HPHJPOIBGLC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HFJMHNFJEGN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HFJMHNFJEGN { static constexpr ::std::uintptr_t rva = 0x207C9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJMHNFJEGN"; using Fn = Fn_HFJMHNFJEGN; };
    ::Il2CppObject* HFJMHNFJEGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_HFJMHNFJEGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_HFJMHNFJEGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJFDIDEFAIA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CJFDIDEFAIA { static constexpr ::std::uintptr_t rva = 0x207C9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJFDIDEFAIA"; using Fn = Fn_CJFDIDEFAIA; };
    ::Il2CppObject* CJFDIDEFAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_CJFDIDEFAIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_CJFDIDEFAIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLMHILPKIMA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LLMHILPKIMA { static constexpr ::std::uintptr_t rva = 0x207C9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMHILPKIMA"; using Fn = Fn_LLMHILPKIMA; };
    ::Il2CppObject* LLMHILPKIMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_LLMHILPKIMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_LLMHILPKIMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207C9E90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HPHJPOIBGLC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207C9EF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HPHJPOIBGLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPHJPOIBGLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HPHJPOIBGLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207CA060u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207CA110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207CA170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207CA290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HPHJPOIBGLC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207CA3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HPHJPOIBGLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPHJPOIBGLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HPHJPOIBGLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207CA4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHJPOIBGLC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHJPOIBGLC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHJPOIBGLC) == 0x30, "HPHJPOIBGLC size mismatch");
static_assert(offsetof(HPHJPOIBGLC, IELNCMEOFDN) == 0x10, "HPHJPOIBGLC.IELNCMEOFDN offset mismatch");
static_assert(offsetof(HPHJPOIBGLC, PEINDFOIPEF) == 0x18, "HPHJPOIBGLC.PEINDFOIPEF offset mismatch");
static_assert(offsetof(HPHJPOIBGLC, EALDHHCKJKJ) == 0x20, "HPHJPOIBGLC.EALDHHCKJKJ offset mismatch");
static_assert(offsetof(HPHJPOIBGLC, DHHIJOGAOFI) == 0x28, "HPHJPOIBGLC.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
