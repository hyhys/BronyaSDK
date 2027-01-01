#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHMINCEANHG_CTOR_OFFSET UNITYSDK_OFFSET(0x2064E890)
#define GHMINCEANHG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2064E8A0)
#define GHMINCEANHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x2064EFA0)
#define GHMINCEANHG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2064E820)
#define GHMINCEANHG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2064E880)
#define GHMINCEANHG_CLONE_OFFSET UNITYSDK_OFFSET(0x2064E8D0)
#define GHMINCEANHG_MIJCOADGEJN_OFFSET UNITYSDK_OFFSET(0x2064E940)
#define GHMINCEANHG_OCEDKFDBPLM_OFFSET UNITYSDK_OFFSET(0x2064E950)
#define GHMINCEANHG_EOELKKJALCN_OFFSET UNITYSDK_OFFSET(0x2064E960)
#define GHMINCEANHG_BPAHKGLMGMI_OFFSET UNITYSDK_OFFSET(0x2064E970)
#define GHMINCEANHG_EQUALS_OFFSET UNITYSDK_OFFSET(0x2064E980)
#define GHMINCEANHG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2064EA90)
#define GHMINCEANHG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2064EB60)
#define GHMINCEANHG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2064EB90)
#define GHMINCEANHG_WRITETO_OFFSET UNITYSDK_OFFSET(0x2064EBF0)
#define GHMINCEANHG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2064ECD0)
#define GHMINCEANHG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2064EDE0)
#define GHMINCEANHG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2064EE20)

namespace offsets {
struct GHMINCEANHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NKLOJACCNHD = 0x18u;
    static constexpr ::std::size_t kField_KNNOFLGOPDC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4EA60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2064E890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2064E8A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2064EFA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2064E820u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2064E880u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2064E8D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MIJCOADGEJN = 0x2064E940u;
    static constexpr ::std::uintptr_t kRva_OCEDKFDBPLM = 0x2064E950u;
    static constexpr ::std::uintptr_t kRva_EOELKKJALCN = 0x2064E960u;
    static constexpr ::std::uintptr_t kRva_BPAHKGLMGMI = 0x2064E970u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2064E980u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2064EA90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2064EB60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2064EB90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2064EBF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2064ECD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2064EDE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2064EE20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMINCEANHG_TypeDefinitionIndex = 27395u;
#pragma pack(push, 1)
class GHMINCEANHG : public ::Il2CppObject {
public:
    using u_u_c = ::GHMINCEANHG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NKLOJACCNHD; // 0x18
    ::System::UInt32 KNNOFLGOPDC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHMINCEANHG_TypeDefinitionIndex, 0x4EA60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2064E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GHMINCEANHG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2064E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GHMINCEANHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMINCEANHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2064EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2064E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2064E880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GHMINCEANHG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2064E8D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GHMINCEANHG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMINCEANHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GHMINCEANHG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GHMINCEANHG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MIJCOADGEJN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIJCOADGEJN { static constexpr ::std::uintptr_t rva = 0x2064E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJCOADGEJN"; using Fn = Fn_MIJCOADGEJN; };
    ::System::UInt32 MIJCOADGEJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_MIJCOADGEJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_MIJCOADGEJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCEDKFDBPLM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OCEDKFDBPLM { static constexpr ::std::uintptr_t rva = 0x2064E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCEDKFDBPLM"; using Fn = Fn_OCEDKFDBPLM; };
    ::System::Void OCEDKFDBPLM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_OCEDKFDBPLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_OCEDKFDBPLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOELKKJALCN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EOELKKJALCN { static constexpr ::std::uintptr_t rva = 0x2064E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOELKKJALCN"; using Fn = Fn_EOELKKJALCN; };
    ::System::UInt32 EOELKKJALCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_EOELKKJALCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_EOELKKJALCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPAHKGLMGMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPAHKGLMGMI { static constexpr ::std::uintptr_t rva = 0x2064E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAHKGLMGMI"; using Fn = Fn_BPAHKGLMGMI; };
    ::System::Void BPAHKGLMGMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_BPAHKGLMGMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_BPAHKGLMGMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2064E980u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GHMINCEANHG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2064EA90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GHMINCEANHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMINCEANHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GHMINCEANHG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2064EB60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2064EB90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2064EBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2064ECD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GHMINCEANHG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2064EDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GHMINCEANHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMINCEANHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GHMINCEANHG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2064EE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMINCEANHG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMINCEANHG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMINCEANHG) == 0x20, "GHMINCEANHG size mismatch");
static_assert(offsetof(GHMINCEANHG, DHHIJOGAOFI) == 0x10, "GHMINCEANHG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GHMINCEANHG, NKLOJACCNHD) == 0x18, "GHMINCEANHG.NKLOJACCNHD offset mismatch");
static_assert(offsetof(GHMINCEANHG, KNNOFLGOPDC) == 0x1C, "GHMINCEANHG.KNNOFLGOPDC offset mismatch");
UNITYSDK_DIAG_POP
