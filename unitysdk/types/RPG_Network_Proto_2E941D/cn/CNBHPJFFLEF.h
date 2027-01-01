#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNBHPJFFLEF_CTOR_OFFSET UNITYSDK_OFFSET(0x202CBBF0)
#define CNBHPJFFLEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202CBC40)
#define CNBHPJFFLEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x202CC560)
#define CNBHPJFFLEF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202CBB80)
#define CNBHPJFFLEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202CBBE0)
#define CNBHPJFFLEF_CLONE_OFFSET UNITYSDK_OFFSET(0x202CBCD0)
#define CNBHPJFFLEF_GJICONOOFDK_OFFSET UNITYSDK_OFFSET(0x202CBD20)
#define CNBHPJFFLEF_MJCJJKIEBLO_OFFSET UNITYSDK_OFFSET(0x202CBD30)
#define CNBHPJFFLEF_NKNMJCMIPEJ_OFFSET UNITYSDK_OFFSET(0x202CBD40)
#define CNBHPJFFLEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x202CBD50)
#define CNBHPJFFLEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202CBE80)
#define CNBHPJFFLEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202CBF80)
#define CNBHPJFFLEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202CC080)
#define CNBHPJFFLEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x202CC0E0)
#define CNBHPJFFLEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202CC220)
#define CNBHPJFFLEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202CC2B0)
#define CNBHPJFFLEF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202CC300)

namespace offsets {
struct CNBHPJFFLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30701u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EGEPHMNAHMH = 0x18u;
    static constexpr ::std::size_t kField_EGHIEFOAJFH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CLBNOJGHGCJ = 0x5D70u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5D78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202CBBF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202CBC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202CC560u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202CBB80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202CBBE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202CBCD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GJICONOOFDK = 0x202CBD20u;
    static constexpr ::std::uintptr_t kRva_MJCJJKIEBLO = 0x202CBD30u;
    static constexpr ::std::uintptr_t kRva_NKNMJCMIPEJ = 0x202CBD40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202CBD50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202CBE80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202CBF80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202CC080u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202CC0E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202CC220u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202CC2B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202CC300u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNBHPJFFLEF_TypeDefinitionIndex = 30701u;
#pragma pack(push, 1)
class CNBHPJFFLEF : public ::Il2CppObject {
public:
    using u_u_c = ::CNBHPJFFLEF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EGEPHMNAHMH; // 0x18
    ::System::Boolean EGHIEFOAJFH; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CLBNOJGHGCJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CNBHPJFFLEF_TypeDefinitionIndex, 0x5D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CNBHPJFFLEF_TypeDefinitionIndex, 0x5D78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202CBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CNBHPJFFLEF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202CBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CNBHPJFFLEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNBHPJFFLEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202CC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202CBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202CBBE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CNBHPJFFLEF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202CBCD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CNBHPJFFLEF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNBHPJFFLEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CNBHPJFFLEF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CNBHPJFFLEF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GJICONOOFDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJICONOOFDK { static constexpr ::std::uintptr_t rva = 0x202CBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJICONOOFDK"; using Fn = Fn_GJICONOOFDK; };
    ::System::Boolean GJICONOOFDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_GJICONOOFDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_GJICONOOFDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCJJKIEBLO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MJCJJKIEBLO { static constexpr ::std::uintptr_t rva = 0x202CBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCJJKIEBLO"; using Fn = Fn_MJCJJKIEBLO; };
    ::System::Void MJCJJKIEBLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_MJCJJKIEBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_MJCJJKIEBLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKNMJCMIPEJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NKNMJCMIPEJ { static constexpr ::std::uintptr_t rva = 0x202CBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKNMJCMIPEJ"; using Fn = Fn_NKNMJCMIPEJ; };
    ::Il2CppObject* NKNMJCMIPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_NKNMJCMIPEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_NKNMJCMIPEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202CBD50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CNBHPJFFLEF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202CBE80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CNBHPJFFLEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CNBHPJFFLEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CNBHPJFFLEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202CBF80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202CC080u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202CC0E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202CC220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CNBHPJFFLEF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202CC2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CNBHPJFFLEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNBHPJFFLEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CNBHPJFFLEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202CC300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBHPJFFLEF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBHPJFFLEF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNBHPJFFLEF) == 0x28, "CNBHPJFFLEF size mismatch");
static_assert(offsetof(CNBHPJFFLEF, DHHIJOGAOFI) == 0x10, "CNBHPJFFLEF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CNBHPJFFLEF, EGEPHMNAHMH) == 0x18, "CNBHPJFFLEF.EGEPHMNAHMH offset mismatch");
static_assert(offsetof(CNBHPJFFLEF, EGHIEFOAJFH) == 0x20, "CNBHPJFFLEF.EGHIEFOAJFH offset mismatch");
UNITYSDK_DIAG_POP
