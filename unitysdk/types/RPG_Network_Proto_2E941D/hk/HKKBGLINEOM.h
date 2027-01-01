#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKKBGLINEOM_CTOR_OFFSET UNITYSDK_OFFSET(0x207848D0)
#define HKKBGLINEOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207848E0)
#define HKKBGLINEOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20785220)
#define HKKBGLINEOM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20784890)
#define HKKBGLINEOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207848C0)
#define HKKBGLINEOM_CLONE_OFFSET UNITYSDK_OFFSET(0x20784970)
#define HKKBGLINEOM_MAEMCJNKMOI_OFFSET UNITYSDK_OFFSET(0x20784A10)
#define HKKBGLINEOM_JGKHEAFJLOI_OFFSET UNITYSDK_OFFSET(0x20784A20)
#define HKKBGLINEOM_PICFCPNEKOF_OFFSET UNITYSDK_OFFSET(0x20784A30)
#define HKKBGLINEOM_MPMEHKKCFFI_OFFSET UNITYSDK_OFFSET(0x20784A40)
#define HKKBGLINEOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20784A50)
#define HKKBGLINEOM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20784BD0)
#define HKKBGLINEOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20784D50)
#define HKKBGLINEOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20784DA0)
#define HKKBGLINEOM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20784E00)
#define HKKBGLINEOM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20784EE0)
#define HKKBGLINEOM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20784FB0)
#define HKKBGLINEOM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20785070)

namespace offsets {
struct HKKBGLINEOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28351u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LPEIKENFOCD = 0x18u;
    static constexpr ::std::size_t kField_BPHAEJMMPGF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207848D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207848E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20785220u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20784890u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207848C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20784970u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MAEMCJNKMOI = 0x20784A10u;
    static constexpr ::std::uintptr_t kRva_JGKHEAFJLOI = 0x20784A20u;
    static constexpr ::std::uintptr_t kRva_PICFCPNEKOF = 0x20784A30u;
    static constexpr ::std::uintptr_t kRva_MPMEHKKCFFI = 0x20784A40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20784A50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20784BD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20784D50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20784DA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20784E00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20784EE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20784FB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20785070u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKKBGLINEOM_TypeDefinitionIndex = 28351u;
#pragma pack(push, 1)
class HKKBGLINEOM : public ::Il2CppObject {
public:
    using u_u_c = ::HKKBGLINEOM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::PFPPACPMFDJ* LPEIKENFOCD; // 0x18
    ::System::UInt32 BPHAEJMMPGF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HKKBGLINEOM_TypeDefinitionIndex, 0x20A00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207848D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HKKBGLINEOM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207848E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HKKBGLINEOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKKBGLINEOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20785220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20784890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207848C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HKKBGLINEOM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20784970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HKKBGLINEOM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKKBGLINEOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HKKBGLINEOM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HKKBGLINEOM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MAEMCJNKMOI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MAEMCJNKMOI { static constexpr ::std::uintptr_t rva = 0x20784A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEMCJNKMOI"; using Fn = Fn_MAEMCJNKMOI; };
    ::System::UInt32 MAEMCJNKMOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_MAEMCJNKMOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_MAEMCJNKMOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGKHEAFJLOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGKHEAFJLOI { static constexpr ::std::uintptr_t rva = 0x20784A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKHEAFJLOI"; using Fn = Fn_JGKHEAFJLOI; };
    ::System::Void JGKHEAFJLOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_JGKHEAFJLOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_JGKHEAFJLOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PICFCPNEKOF = ::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_PICFCPNEKOF { static constexpr ::std::uintptr_t rva = 0x20784A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICFCPNEKOF"; using Fn = Fn_PICFCPNEKOF; };
    ::PFPPACPMFDJ* PICFCPNEKOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_PICFCPNEKOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_PICFCPNEKOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPMEHKKCFFI = ::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*);
    struct Hook_MPMEHKKCFFI { static constexpr ::std::uintptr_t rva = 0x20784A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPMEHKKCFFI"; using Fn = Fn_MPMEHKKCFFI; };
    ::System::Void MPMEHKKCFFI(::PFPPACPMFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_MPMEHKKCFFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_MPMEHKKCFFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20784A50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HKKBGLINEOM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20784BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HKKBGLINEOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKKBGLINEOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HKKBGLINEOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20784D50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20784DA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20784E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20784EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HKKBGLINEOM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20784FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HKKBGLINEOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKKBGLINEOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HKKBGLINEOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20785070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKBGLINEOM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKBGLINEOM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKKBGLINEOM) == 0x28, "HKKBGLINEOM size mismatch");
static_assert(offsetof(HKKBGLINEOM, DHHIJOGAOFI) == 0x10, "HKKBGLINEOM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HKKBGLINEOM, LPEIKENFOCD) == 0x18, "HKKBGLINEOM.LPEIKENFOCD offset mismatch");
static_assert(offsetof(HKKBGLINEOM, BPHAEJMMPGF) == 0x20, "HKKBGLINEOM.BPHAEJMMPGF offset mismatch");
UNITYSDK_DIAG_POP
