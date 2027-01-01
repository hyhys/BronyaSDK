#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFMNPNJADFN_CTOR_OFFSET UNITYSDK_OFFSET(0x20631AB0)
#define GFMNPNJADFN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20631AC0)
#define GFMNPNJADFN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20632170)
#define GFMNPNJADFN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20631A70)
#define GFMNPNJADFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20631AA0)
#define GFMNPNJADFN_CLONE_OFFSET UNITYSDK_OFFSET(0x20631AF0)
#define GFMNPNJADFN_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x20631B40)
#define GFMNPNJADFN_MDGCDKHDKEB_OFFSET UNITYSDK_OFFSET(0x20631B50)
#define GFMNPNJADFN_ELKCDNIFAAL_OFFSET UNITYSDK_OFFSET(0x20631B60)
#define GFMNPNJADFN_LCJOCJCLLJP_OFFSET UNITYSDK_OFFSET(0x20631B70)
#define GFMNPNJADFN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20631B80)
#define GFMNPNJADFN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20631C60)
#define GFMNPNJADFN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20631D30)
#define GFMNPNJADFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20631D60)
#define GFMNPNJADFN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20631DC0)
#define GFMNPNJADFN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20631EA0)
#define GFMNPNJADFN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20631FB0)
#define GFMNPNJADFN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20631FF0)

namespace offsets {
struct GFMNPNJADFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33607u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MFDNOFMLPDO = 0x18u;
    static constexpr ::std::size_t kField_ONPFGKIELHM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x69A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20631AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20631AC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20632170u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20631A70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20631AA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20631AF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IMGJKLCIGEL = 0x20631B40u;
    static constexpr ::std::uintptr_t kRva_MDGCDKHDKEB = 0x20631B50u;
    static constexpr ::std::uintptr_t kRva_ELKCDNIFAAL = 0x20631B60u;
    static constexpr ::std::uintptr_t kRva_LCJOCJCLLJP = 0x20631B70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20631B80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20631C60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20631D30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20631D60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20631DC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20631EA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20631FB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20631FF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFMNPNJADFN_TypeDefinitionIndex = 33607u;
#pragma pack(push, 1)
class GFMNPNJADFN : public ::Il2CppObject {
public:
    using u_u_c = ::GFMNPNJADFN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MFDNOFMLPDO; // 0x18
    ::System::UInt32 ONPFGKIELHM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFMNPNJADFN_TypeDefinitionIndex, 0x69A30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20631AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFMNPNJADFN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20631AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFMNPNJADFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMNPNJADFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20632170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20631A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20631AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFMNPNJADFN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20631AF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFMNPNJADFN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFMNPNJADFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFMNPNJADFN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFMNPNJADFN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IMGJKLCIGEL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMGJKLCIGEL { static constexpr ::std::uintptr_t rva = 0x20631B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGJKLCIGEL"; using Fn = Fn_IMGJKLCIGEL; };
    ::System::UInt32 IMGJKLCIGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_IMGJKLCIGEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_IMGJKLCIGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDGCDKHDKEB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDGCDKHDKEB { static constexpr ::std::uintptr_t rva = 0x20631B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGCDKHDKEB"; using Fn = Fn_MDGCDKHDKEB; };
    ::System::Void MDGCDKHDKEB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_MDGCDKHDKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_MDGCDKHDKEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELKCDNIFAAL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ELKCDNIFAAL { static constexpr ::std::uintptr_t rva = 0x20631B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKCDNIFAAL"; using Fn = Fn_ELKCDNIFAAL; };
    ::System::UInt32 ELKCDNIFAAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_ELKCDNIFAAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_ELKCDNIFAAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJOCJCLLJP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCJOCJCLLJP { static constexpr ::std::uintptr_t rva = 0x20631B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJOCJCLLJP"; using Fn = Fn_LCJOCJCLLJP; };
    ::System::Void LCJOCJCLLJP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_LCJOCJCLLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_LCJOCJCLLJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20631B80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFMNPNJADFN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20631C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFMNPNJADFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFMNPNJADFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFMNPNJADFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20631D30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20631D60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20631DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20631EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFMNPNJADFN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20631FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFMNPNJADFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMNPNJADFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFMNPNJADFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20631FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMNPNJADFN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMNPNJADFN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFMNPNJADFN) == 0x20, "GFMNPNJADFN size mismatch");
static_assert(offsetof(GFMNPNJADFN, DHHIJOGAOFI) == 0x10, "GFMNPNJADFN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFMNPNJADFN, MFDNOFMLPDO) == 0x18, "GFMNPNJADFN.MFDNOFMLPDO offset mismatch");
static_assert(offsetof(GFMNPNJADFN, ONPFGKIELHM) == 0x1C, "GFMNPNJADFN.ONPFGKIELHM offset mismatch");
UNITYSDK_DIAG_POP
