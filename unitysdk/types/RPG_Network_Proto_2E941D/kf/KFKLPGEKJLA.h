#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFKLPGEKJLA_CTOR_OFFSET UNITYSDK_OFFSET(0x20A0E090)
#define KFKLPGEKJLA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A0E0A0)
#define KFKLPGEKJLA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A0E7A0)
#define KFKLPGEKJLA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A0E020)
#define KFKLPGEKJLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A0E080)
#define KFKLPGEKJLA_CLONE_OFFSET UNITYSDK_OFFSET(0x20A0E0D0)
#define KFKLPGEKJLA_ENDBLFECBCB_OFFSET UNITYSDK_OFFSET(0x20A0E140)
#define KFKLPGEKJLA_PPCFBDNNBCC_OFFSET UNITYSDK_OFFSET(0x20A0E150)
#define KFKLPGEKJLA_KENBJNPGCIG_OFFSET UNITYSDK_OFFSET(0x20A0E160)
#define KFKLPGEKJLA_HCJADECJBKJ_OFFSET UNITYSDK_OFFSET(0x20A0E170)
#define KFKLPGEKJLA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A0E180)
#define KFKLPGEKJLA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A0E290)
#define KFKLPGEKJLA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A0E360)
#define KFKLPGEKJLA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A0E390)
#define KFKLPGEKJLA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A0E3F0)
#define KFKLPGEKJLA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A0E4D0)
#define KFKLPGEKJLA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A0E5E0)
#define KFKLPGEKJLA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A0E620)

namespace offsets {
struct KFKLPGEKJLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26208u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NBOPCFPLKII = 0x18u;
    static constexpr ::std::size_t kField_NECNCPDGBOO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2E7A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A0E090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A0E0A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A0E7A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A0E020u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A0E080u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A0E0D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ENDBLFECBCB = 0x20A0E140u;
    static constexpr ::std::uintptr_t kRva_PPCFBDNNBCC = 0x20A0E150u;
    static constexpr ::std::uintptr_t kRva_KENBJNPGCIG = 0x20A0E160u;
    static constexpr ::std::uintptr_t kRva_HCJADECJBKJ = 0x20A0E170u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A0E180u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A0E290u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A0E360u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A0E390u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A0E3F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A0E4D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A0E5E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A0E620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFKLPGEKJLA_TypeDefinitionIndex = 26208u;
#pragma pack(push, 1)
class KFKLPGEKJLA : public ::Il2CppObject {
public:
    using u_u_c = ::KFKLPGEKJLA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NBOPCFPLKII; // 0x18
    ::System::UInt32 NECNCPDGBOO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KFKLPGEKJLA_TypeDefinitionIndex, 0x2E7A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A0E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KFKLPGEKJLA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A0E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KFKLPGEKJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFKLPGEKJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A0E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A0E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A0E080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KFKLPGEKJLA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A0E0D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KFKLPGEKJLA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFKLPGEKJLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KFKLPGEKJLA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KFKLPGEKJLA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENDBLFECBCB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENDBLFECBCB { static constexpr ::std::uintptr_t rva = 0x20A0E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDBLFECBCB"; using Fn = Fn_ENDBLFECBCB; };
    ::System::UInt32 ENDBLFECBCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_ENDBLFECBCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_ENDBLFECBCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCFBDNNBCC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPCFBDNNBCC { static constexpr ::std::uintptr_t rva = 0x20A0E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCFBDNNBCC"; using Fn = Fn_PPCFBDNNBCC; };
    ::System::Void PPCFBDNNBCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_PPCFBDNNBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_PPCFBDNNBCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KENBJNPGCIG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KENBJNPGCIG { static constexpr ::std::uintptr_t rva = 0x20A0E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENBJNPGCIG"; using Fn = Fn_KENBJNPGCIG; };
    ::System::UInt32 KENBJNPGCIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_KENBJNPGCIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_KENBJNPGCIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCJADECJBKJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HCJADECJBKJ { static constexpr ::std::uintptr_t rva = 0x20A0E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJADECJBKJ"; using Fn = Fn_HCJADECJBKJ; };
    ::System::Void HCJADECJBKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_HCJADECJBKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_HCJADECJBKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A0E180u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KFKLPGEKJLA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A0E290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KFKLPGEKJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KFKLPGEKJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KFKLPGEKJLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A0E360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A0E390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A0E3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A0E4D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KFKLPGEKJLA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A0E5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KFKLPGEKJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFKLPGEKJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KFKLPGEKJLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A0E620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKLPGEKJLA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKLPGEKJLA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFKLPGEKJLA) == 0x20, "KFKLPGEKJLA size mismatch");
static_assert(offsetof(KFKLPGEKJLA, DHHIJOGAOFI) == 0x10, "KFKLPGEKJLA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KFKLPGEKJLA, NBOPCFPLKII) == 0x18, "KFKLPGEKJLA.NBOPCFPLKII offset mismatch");
static_assert(offsetof(KFKLPGEKJLA, NECNCPDGBOO) == 0x1C, "KFKLPGEKJLA.NECNCPDGBOO offset mismatch");
UNITYSDK_DIAG_POP
