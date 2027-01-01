#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHADHDLCNOI_CTOR_OFFSET UNITYSDK_OFFSET(0x20A334E0)
#define KHADHDLCNOI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A334F0)
#define KHADHDLCNOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A33B80)
#define KHADHDLCNOI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A334A0)
#define KHADHDLCNOI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A334D0)
#define KHADHDLCNOI_CLONE_OFFSET UNITYSDK_OFFSET(0x20A33530)
#define KHADHDLCNOI_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x20A33580)
#define KHADHDLCNOI_GEMDLCGEPMD_OFFSET UNITYSDK_OFFSET(0x20A33590)
#define KHADHDLCNOI_IAAOBDCIKIM_OFFSET UNITYSDK_OFFSET(0x20A335A0)
#define KHADHDLCNOI_ACDNNPCNCNB_OFFSET UNITYSDK_OFFSET(0x20A335B0)
#define KHADHDLCNOI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A335C0)
#define KHADHDLCNOI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A336A0)
#define KHADHDLCNOI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A33780)
#define KHADHDLCNOI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A337B0)
#define KHADHDLCNOI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A33810)
#define KHADHDLCNOI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A33920)
#define KHADHDLCNOI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A339C0)
#define KHADHDLCNOI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A33A00)

namespace offsets {
struct KHADHDLCNOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26498u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LHDOHGOPAIE = 0x18u;
    static constexpr ::std::size_t kField_GEMFJILOPLL = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x64750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A334E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A334F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A33B80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A334A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A334D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A33530u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EIOMMLPIAKP = 0x20A33580u;
    static constexpr ::std::uintptr_t kRva_GEMDLCGEPMD = 0x20A33590u;
    static constexpr ::std::uintptr_t kRva_IAAOBDCIKIM = 0x20A335A0u;
    static constexpr ::std::uintptr_t kRva_ACDNNPCNCNB = 0x20A335B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A335C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A336A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A33780u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A337B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A33810u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A33920u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A339C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A33A00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHADHDLCNOI_TypeDefinitionIndex = 26498u;
#pragma pack(push, 1)
class KHADHDLCNOI : public ::Il2CppObject {
public:
    using u_u_c = ::KHADHDLCNOI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean LHDOHGOPAIE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GEMFJILOPLL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHADHDLCNOI_TypeDefinitionIndex, 0x64750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A334E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A334F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KHADHDLCNOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A33B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A334A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A334D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KHADHDLCNOI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A33530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KHADHDLCNOI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHADHDLCNOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KHADHDLCNOI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KHADHDLCNOI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EIOMMLPIAKP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIOMMLPIAKP { static constexpr ::std::uintptr_t rva = 0x20A33580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOMMLPIAKP"; using Fn = Fn_EIOMMLPIAKP; };
    ::System::UInt32 EIOMMLPIAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_EIOMMLPIAKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_EIOMMLPIAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEMDLCGEPMD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEMDLCGEPMD { static constexpr ::std::uintptr_t rva = 0x20A33590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMDLCGEPMD"; using Fn = Fn_GEMDLCGEPMD; };
    ::System::Void GEMDLCGEPMD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_GEMDLCGEPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_GEMDLCGEPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAAOBDCIKIM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IAAOBDCIKIM { static constexpr ::std::uintptr_t rva = 0x20A335A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAOBDCIKIM"; using Fn = Fn_IAAOBDCIKIM; };
    ::System::Boolean IAAOBDCIKIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_IAAOBDCIKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_IAAOBDCIKIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDNNPCNCNB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACDNNPCNCNB { static constexpr ::std::uintptr_t rva = 0x20A335B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDNNPCNCNB"; using Fn = Fn_ACDNNPCNCNB; };
    ::System::Void ACDNNPCNCNB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_ACDNNPCNCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_ACDNNPCNCNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A335C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A336A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KHADHDLCNOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KHADHDLCNOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A33780u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A337B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A33810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A33920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A339C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KHADHDLCNOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KHADHDLCNOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A33A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHADHDLCNOI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHADHDLCNOI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHADHDLCNOI) == 0x20, "KHADHDLCNOI size mismatch");
static_assert(offsetof(KHADHDLCNOI, DHHIJOGAOFI) == 0x10, "KHADHDLCNOI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KHADHDLCNOI, LHDOHGOPAIE) == 0x18, "KHADHDLCNOI.LHDOHGOPAIE offset mismatch");
static_assert(offsetof(KHADHDLCNOI, GEMFJILOPLL) == 0x1C, "KHADHDLCNOI.GEMFJILOPLL offset mismatch");
UNITYSDK_DIAG_POP
