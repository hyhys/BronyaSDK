#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHINIAKLBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x200D63E0)
#define PHINIAKLBLJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200D63F0)
#define PHINIAKLBLJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x200D6AA0)
#define PHINIAKLBLJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200D63A0)
#define PHINIAKLBLJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200D63D0)
#define PHINIAKLBLJ_CLONE_OFFSET UNITYSDK_OFFSET(0x200D6420)
#define PHINIAKLBLJ_GEIDADIACKB_OFFSET UNITYSDK_OFFSET(0x200D6470)
#define PHINIAKLBLJ_MDBKBBMLMNI_OFFSET UNITYSDK_OFFSET(0x200D6480)
#define PHINIAKLBLJ_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x200D6490)
#define PHINIAKLBLJ_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x200D64A0)
#define PHINIAKLBLJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x200D64B0)
#define PHINIAKLBLJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200D6590)
#define PHINIAKLBLJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200D6660)
#define PHINIAKLBLJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200D6690)
#define PHINIAKLBLJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x200D66F0)
#define PHINIAKLBLJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200D67D0)
#define PHINIAKLBLJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200D68E0)
#define PHINIAKLBLJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200D6920)

namespace offsets {
struct PHINIAKLBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BOHLIADLMJN = 0x18u;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1C8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200D63E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200D63F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200D6AA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200D63A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200D63D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200D6420u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GEIDADIACKB = 0x200D6470u;
    static constexpr ::std::uintptr_t kRva_MDBKBBMLMNI = 0x200D6480u;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x200D6490u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x200D64A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200D64B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200D6590u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200D6660u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200D6690u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200D66F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200D67D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200D68E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200D6920u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHINIAKLBLJ_TypeDefinitionIndex = 27324u;
#pragma pack(push, 1)
class PHINIAKLBLJ : public ::Il2CppObject {
public:
    using u_u_c = ::PHINIAKLBLJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BOHLIADLMJN; // 0x18
    ::System::UInt32 KJAENGKDFJD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHINIAKLBLJ_TypeDefinitionIndex, 0x1C8C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200D63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PHINIAKLBLJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200D63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PHINIAKLBLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHINIAKLBLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200D6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200D63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200D63D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PHINIAKLBLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200D6420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PHINIAKLBLJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHINIAKLBLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PHINIAKLBLJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PHINIAKLBLJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GEIDADIACKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEIDADIACKB { static constexpr ::std::uintptr_t rva = 0x200D6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIDADIACKB"; using Fn = Fn_GEIDADIACKB; };
    ::System::UInt32 GEIDADIACKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_GEIDADIACKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_GEIDADIACKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBKBBMLMNI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDBKBBMLMNI { static constexpr ::std::uintptr_t rva = 0x200D6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBKBBMLMNI"; using Fn = Fn_MDBKBBMLMNI; };
    ::System::Void MDBKBBMLMNI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_MDBKBBMLMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_MDBKBBMLMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x200D6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x200D64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200D64B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PHINIAKLBLJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200D6590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PHINIAKLBLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHINIAKLBLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PHINIAKLBLJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200D6660u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200D6690u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200D66F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200D67D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PHINIAKLBLJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200D68E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PHINIAKLBLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHINIAKLBLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PHINIAKLBLJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200D6920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHINIAKLBLJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHINIAKLBLJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHINIAKLBLJ) == 0x20, "PHINIAKLBLJ size mismatch");
static_assert(offsetof(PHINIAKLBLJ, DHHIJOGAOFI) == 0x10, "PHINIAKLBLJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PHINIAKLBLJ, BOHLIADLMJN) == 0x18, "PHINIAKLBLJ.BOHLIADLMJN offset mismatch");
static_assert(offsetof(PHINIAKLBLJ, KJAENGKDFJD) == 0x1C, "PHINIAKLBLJ.KJAENGKDFJD offset mismatch");
UNITYSDK_DIAG_POP
