#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOMPNJAMLPM_CTOR_OFFSET UNITYSDK_OFFSET(0x20ACC580)
#define KOMPNJAMLPM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20ACC5B0)
#define KOMPNJAMLPM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ACCE10)
#define KOMPNJAMLPM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20ACC510)
#define KOMPNJAMLPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20ACC570)
#define KOMPNJAMLPM_CLONE_OFFSET UNITYSDK_OFFSET(0x20ACC620)
#define KOMPNJAMLPM_BANFGFHOLJK_OFFSET UNITYSDK_OFFSET(0x20ACC6C0)
#define KOMPNJAMLPM_CPLDCCJBDOH_OFFSET UNITYSDK_OFFSET(0x20ACC6D0)
#define KOMPNJAMLPM_FIAGHGMGADD_OFFSET UNITYSDK_OFFSET(0x20ACC6E0)
#define KOMPNJAMLPM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20ACC6F0)
#define KOMPNJAMLPM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20ACC820)
#define KOMPNJAMLPM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20ACC910)
#define KOMPNJAMLPM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20ACC950)
#define KOMPNJAMLPM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20ACC9B0)
#define KOMPNJAMLPM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20ACCAC0)
#define KOMPNJAMLPM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20ACCBF0)
#define KOMPNJAMLPM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20ACCC40)

namespace offsets {
struct KOMPNJAMLPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKMPPDOHDJM = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AGFCLKGGKPH = 0x20u;
    static constexpr ::std::uint32_t kStatic_GAAHCMPBFNN = 0x72F0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x72F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ACC580u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20ACC5B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20ACCE10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20ACC510u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20ACC570u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20ACC620u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BANFGFHOLJK = 0x20ACC6C0u;
    static constexpr ::std::uintptr_t kRva_CPLDCCJBDOH = 0x20ACC6D0u;
    static constexpr ::std::uintptr_t kRva_FIAGHGMGADD = 0x20ACC6E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20ACC6F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20ACC820u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20ACC910u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20ACC950u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20ACC9B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20ACCAC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20ACCBF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20ACCC40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOMPNJAMLPM_TypeDefinitionIndex = 30654u;
#pragma pack(push, 1)
class KOMPNJAMLPM : public ::Il2CppObject {
public:
    using u_u_c = ::KOMPNJAMLPM__u_u_c;
    ::Il2CppObject* KKMPPDOHDJM; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AGFCLKGGKPH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GAAHCMPBFNN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOMPNJAMLPM_TypeDefinitionIndex, 0x72F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOMPNJAMLPM_TypeDefinitionIndex, 0x72F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ACC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20ACC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KOMPNJAMLPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20ACCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20ACC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20ACC570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KOMPNJAMLPM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20ACC620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KOMPNJAMLPM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOMPNJAMLPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KOMPNJAMLPM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KOMPNJAMLPM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BANFGFHOLJK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BANFGFHOLJK { static constexpr ::std::uintptr_t rva = 0x20ACC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANFGFHOLJK"; using Fn = Fn_BANFGFHOLJK; };
    ::Il2CppObject* BANFGFHOLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_BANFGFHOLJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_BANFGFHOLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPLDCCJBDOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPLDCCJBDOH { static constexpr ::std::uintptr_t rva = 0x20ACC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLDCCJBDOH"; using Fn = Fn_CPLDCCJBDOH; };
    ::System::UInt32 CPLDCCJBDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_CPLDCCJBDOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_CPLDCCJBDOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIAGHGMGADD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FIAGHGMGADD { static constexpr ::std::uintptr_t rva = 0x20ACC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAGHGMGADD"; using Fn = Fn_FIAGHGMGADD; };
    ::System::Void FIAGHGMGADD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_FIAGHGMGADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_FIAGHGMGADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20ACC6F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20ACC820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KOMPNJAMLPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KOMPNJAMLPM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20ACC910u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20ACC950u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20ACC9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20ACCAC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20ACCBF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KOMPNJAMLPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KOMPNJAMLPM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20ACCC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMPNJAMLPM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMPNJAMLPM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOMPNJAMLPM) == 0x28, "KOMPNJAMLPM size mismatch");
static_assert(offsetof(KOMPNJAMLPM, KKMPPDOHDJM) == 0x10, "KOMPNJAMLPM.KKMPPDOHDJM offset mismatch");
static_assert(offsetof(KOMPNJAMLPM, DHHIJOGAOFI) == 0x18, "KOMPNJAMLPM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KOMPNJAMLPM, AGFCLKGGKPH) == 0x20, "KOMPNJAMLPM.AGFCLKGGKPH offset mismatch");
UNITYSDK_DIAG_POP
