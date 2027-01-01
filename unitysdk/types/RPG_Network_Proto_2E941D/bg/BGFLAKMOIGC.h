#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGFLAKMOIGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE9E810)
#define BGFLAKMOIGC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE9E820)
#define BGFLAKMOIGC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE9EE90)
#define BGFLAKMOIGC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE9E7D0)
#define BGFLAKMOIGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE9E800)
#define BGFLAKMOIGC_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE9E860)
#define BGFLAKMOIGC_CIBOLCHOICI_OFFSET UNITYSDK_OFFSET(0x1FE9E8B0)
#define BGFLAKMOIGC_DDDDEPHJCGO_OFFSET UNITYSDK_OFFSET(0x1FE9E8C0)
#define BGFLAKMOIGC_DBHINLKEHNM_OFFSET UNITYSDK_OFFSET(0x1FE9E8D0)
#define BGFLAKMOIGC_PAAHGNJPOHE_OFFSET UNITYSDK_OFFSET(0x1FE9E8E0)
#define BGFLAKMOIGC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE9E8F0)
#define BGFLAKMOIGC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE9E9E0)
#define BGFLAKMOIGC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE9EAD0)
#define BGFLAKMOIGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE9EB00)
#define BGFLAKMOIGC_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE9EB60)
#define BGFLAKMOIGC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE9ECA0)
#define BGFLAKMOIGC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE9ECD0)
#define BGFLAKMOIGC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE9ED10)

namespace offsets {
struct BGFLAKMOIGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BDCMDMFDAMB = 0x18u;
    static constexpr ::std::size_t kField_NALNGGEIFHO = 0x19u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3F7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE9E810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE9E820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE9EE90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE9E7D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE9E800u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE9E860u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CIBOLCHOICI = 0x1FE9E8B0u;
    static constexpr ::std::uintptr_t kRva_DDDDEPHJCGO = 0x1FE9E8C0u;
    static constexpr ::std::uintptr_t kRva_DBHINLKEHNM = 0x1FE9E8D0u;
    static constexpr ::std::uintptr_t kRva_PAAHGNJPOHE = 0x1FE9E8E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE9E8F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE9E9E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE9EAD0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE9EB00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE9EB60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE9ECA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE9ECD0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE9ED10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGFLAKMOIGC_TypeDefinitionIndex = 35589u;
#pragma pack(push, 1)
class BGFLAKMOIGC : public ::Il2CppObject {
public:
    using u_u_c = ::BGFLAKMOIGC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean BDCMDMFDAMB; // 0x18
    ::System::Boolean NALNGGEIFHO; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGFLAKMOIGC_TypeDefinitionIndex, 0x3F7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE9E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BGFLAKMOIGC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE9E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BGFLAKMOIGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGFLAKMOIGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE9EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE9E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE9E800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BGFLAKMOIGC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE9E860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BGFLAKMOIGC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFLAKMOIGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BGFLAKMOIGC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BGFLAKMOIGC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CIBOLCHOICI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIBOLCHOICI { static constexpr ::std::uintptr_t rva = 0x1FE9E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBOLCHOICI"; using Fn = Fn_CIBOLCHOICI; };
    ::System::Boolean CIBOLCHOICI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_CIBOLCHOICI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_CIBOLCHOICI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDDDEPHJCGO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DDDDEPHJCGO { static constexpr ::std::uintptr_t rva = 0x1FE9E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDDEPHJCGO"; using Fn = Fn_DDDDEPHJCGO; };
    ::System::Void DDDDEPHJCGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_DDDDEPHJCGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_DDDDEPHJCGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBHINLKEHNM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBHINLKEHNM { static constexpr ::std::uintptr_t rva = 0x1FE9E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHINLKEHNM"; using Fn = Fn_DBHINLKEHNM; };
    ::System::Boolean DBHINLKEHNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_DBHINLKEHNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_DBHINLKEHNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAAHGNJPOHE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAAHGNJPOHE { static constexpr ::std::uintptr_t rva = 0x1FE9E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAHGNJPOHE"; using Fn = Fn_PAAHGNJPOHE; };
    ::System::Void PAAHGNJPOHE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_PAAHGNJPOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_PAAHGNJPOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE9E8F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BGFLAKMOIGC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE9E9E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BGFLAKMOIGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BGFLAKMOIGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BGFLAKMOIGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE9EAD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE9EB00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE9EB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE9ECA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BGFLAKMOIGC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE9ECD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BGFLAKMOIGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGFLAKMOIGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BGFLAKMOIGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE9ED10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFLAKMOIGC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFLAKMOIGC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGFLAKMOIGC) == 0x20, "BGFLAKMOIGC size mismatch");
static_assert(offsetof(BGFLAKMOIGC, DHHIJOGAOFI) == 0x10, "BGFLAKMOIGC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BGFLAKMOIGC, BDCMDMFDAMB) == 0x18, "BGFLAKMOIGC.BDCMDMFDAMB offset mismatch");
static_assert(offsetof(BGFLAKMOIGC, NALNGGEIFHO) == 0x19, "BGFLAKMOIGC.NALNGGEIFHO offset mismatch");
UNITYSDK_DIAG_POP
