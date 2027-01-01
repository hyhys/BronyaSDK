#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKPHAFPGDLO_CTOR_OFFSET UNITYSDK_OFFSET(0x20385A70)
#define DKPHAFPGDLO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20385A80)
#define DKPHAFPGDLO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20386180)
#define DKPHAFPGDLO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20385A00)
#define DKPHAFPGDLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20385A60)
#define DKPHAFPGDLO_CLONE_OFFSET UNITYSDK_OFFSET(0x20385AB0)
#define DKPHAFPGDLO_EGGOGPPAFPH_OFFSET UNITYSDK_OFFSET(0x20385B20)
#define DKPHAFPGDLO_HJNBOAKGFLG_OFFSET UNITYSDK_OFFSET(0x20385B30)
#define DKPHAFPGDLO_MBHGPMLBHLA_OFFSET UNITYSDK_OFFSET(0x20385B40)
#define DKPHAFPGDLO_KPIJKLOCLPF_OFFSET UNITYSDK_OFFSET(0x20385B50)
#define DKPHAFPGDLO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20385B60)
#define DKPHAFPGDLO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20385C70)
#define DKPHAFPGDLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20385D40)
#define DKPHAFPGDLO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20385D70)
#define DKPHAFPGDLO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20385DD0)
#define DKPHAFPGDLO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20385EB0)
#define DKPHAFPGDLO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20385FC0)
#define DKPHAFPGDLO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20386000)

namespace offsets {
struct DKPHAFPGDLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26620u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IOLMENCNJLF = 0x18u;
    static constexpr ::std::size_t kField_HCJNBDICPEC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1FCB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20385A70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20385A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20386180u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20385A00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20385A60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20385AB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EGGOGPPAFPH = 0x20385B20u;
    static constexpr ::std::uintptr_t kRva_HJNBOAKGFLG = 0x20385B30u;
    static constexpr ::std::uintptr_t kRva_MBHGPMLBHLA = 0x20385B40u;
    static constexpr ::std::uintptr_t kRva_KPIJKLOCLPF = 0x20385B50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20385B60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20385C70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20385D40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20385D70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20385DD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20385EB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20385FC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20386000u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKPHAFPGDLO_TypeDefinitionIndex = 26620u;
#pragma pack(push, 1)
class DKPHAFPGDLO : public ::Il2CppObject {
public:
    using u_u_c = ::DKPHAFPGDLO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 IOLMENCNJLF; // 0x18
    ::System::UInt32 HCJNBDICPEC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DKPHAFPGDLO_TypeDefinitionIndex, 0x1FCB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20385A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20385A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DKPHAFPGDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20386180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20385A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20385A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DKPHAFPGDLO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20385AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DKPHAFPGDLO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKPHAFPGDLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DKPHAFPGDLO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DKPHAFPGDLO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EGGOGPPAFPH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EGGOGPPAFPH { static constexpr ::std::uintptr_t rva = 0x20385B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGOGPPAFPH"; using Fn = Fn_EGGOGPPAFPH; };
    ::System::UInt32 EGGOGPPAFPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_EGGOGPPAFPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_EGGOGPPAFPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJNBOAKGFLG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJNBOAKGFLG { static constexpr ::std::uintptr_t rva = 0x20385B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNBOAKGFLG"; using Fn = Fn_HJNBOAKGFLG; };
    ::System::Void HJNBOAKGFLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_HJNBOAKGFLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_HJNBOAKGFLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBHGPMLBHLA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBHGPMLBHLA { static constexpr ::std::uintptr_t rva = 0x20385B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHGPMLBHLA"; using Fn = Fn_MBHGPMLBHLA; };
    ::System::UInt32 MBHGPMLBHLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_MBHGPMLBHLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_MBHGPMLBHLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPIJKLOCLPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPIJKLOCLPF { static constexpr ::std::uintptr_t rva = 0x20385B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIJKLOCLPF"; using Fn = Fn_KPIJKLOCLPF; };
    ::System::Void KPIJKLOCLPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_KPIJKLOCLPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_KPIJKLOCLPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20385B60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20385C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DKPHAFPGDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DKPHAFPGDLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20385D40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20385D70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20385DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20385EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20385FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DKPHAFPGDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DKPHAFPGDLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20386000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPHAFPGDLO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPHAFPGDLO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKPHAFPGDLO) == 0x20, "DKPHAFPGDLO size mismatch");
static_assert(offsetof(DKPHAFPGDLO, DHHIJOGAOFI) == 0x10, "DKPHAFPGDLO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DKPHAFPGDLO, IOLMENCNJLF) == 0x18, "DKPHAFPGDLO.IOLMENCNJLF offset mismatch");
static_assert(offsetof(DKPHAFPGDLO, HCJNBDICPEC) == 0x1C, "DKPHAFPGDLO.HCJNBDICPEC offset mismatch");
UNITYSDK_DIAG_POP
