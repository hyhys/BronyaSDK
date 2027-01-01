#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCNMJGGDEFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20504780)
#define FCNMJGGDEFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20504790)
#define FCNMJGGDEFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x205050D0)
#define FCNMJGGDEFO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20504740)
#define FCNMJGGDEFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20504770)
#define FCNMJGGDEFO_CLONE_OFFSET UNITYSDK_OFFSET(0x20504820)
#define FCNMJGGDEFO_HOFJNIJMEGJ_OFFSET UNITYSDK_OFFSET(0x205048C0)
#define FCNMJGGDEFO_DECLCLGGOGD_OFFSET UNITYSDK_OFFSET(0x205048D0)
#define FCNMJGGDEFO_PICFCPNEKOF_OFFSET UNITYSDK_OFFSET(0x205048E0)
#define FCNMJGGDEFO_MPMEHKKCFFI_OFFSET UNITYSDK_OFFSET(0x205048F0)
#define FCNMJGGDEFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20504900)
#define FCNMJGGDEFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20504A80)
#define FCNMJGGDEFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20504C00)
#define FCNMJGGDEFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20504C50)
#define FCNMJGGDEFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20504CB0)
#define FCNMJGGDEFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20504D90)
#define FCNMJGGDEFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20504E60)
#define FCNMJGGDEFO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20504F20)

namespace offsets {
struct FCNMJGGDEFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28347u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LPEIKENFOCD = 0x18u;
    static constexpr ::std::size_t kField_OEHAKOKDOAA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x48B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20504780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20504790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205050D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20504740u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20504770u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20504820u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HOFJNIJMEGJ = 0x205048C0u;
    static constexpr ::std::uintptr_t kRva_DECLCLGGOGD = 0x205048D0u;
    static constexpr ::std::uintptr_t kRva_PICFCPNEKOF = 0x205048E0u;
    static constexpr ::std::uintptr_t kRva_MPMEHKKCFFI = 0x205048F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20504900u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20504A80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20504C00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20504C50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20504CB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20504D90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20504E60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20504F20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCNMJGGDEFO_TypeDefinitionIndex = 28347u;
#pragma pack(push, 1)
class FCNMJGGDEFO : public ::Il2CppObject {
public:
    using u_u_c = ::FCNMJGGDEFO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::PFPPACPMFDJ* LPEIKENFOCD; // 0x18
    ::System::UInt32 OEHAKOKDOAA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCNMJGGDEFO_TypeDefinitionIndex, 0x48B90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20504780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FCNMJGGDEFO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20504790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FCNMJGGDEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCNMJGGDEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205050D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20504740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20504770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FCNMJGGDEFO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20504820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FCNMJGGDEFO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCNMJGGDEFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FCNMJGGDEFO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FCNMJGGDEFO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HOFJNIJMEGJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HOFJNIJMEGJ { static constexpr ::std::uintptr_t rva = 0x205048C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOFJNIJMEGJ"; using Fn = Fn_HOFJNIJMEGJ; };
    ::System::UInt32 HOFJNIJMEGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_HOFJNIJMEGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_HOFJNIJMEGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DECLCLGGOGD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DECLCLGGOGD { static constexpr ::std::uintptr_t rva = 0x205048D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECLCLGGOGD"; using Fn = Fn_DECLCLGGOGD; };
    ::System::Void DECLCLGGOGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_DECLCLGGOGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_DECLCLGGOGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PICFCPNEKOF = ::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_PICFCPNEKOF { static constexpr ::std::uintptr_t rva = 0x205048E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICFCPNEKOF"; using Fn = Fn_PICFCPNEKOF; };
    ::PFPPACPMFDJ* PICFCPNEKOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_PICFCPNEKOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_PICFCPNEKOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPMEHKKCFFI = ::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*);
    struct Hook_MPMEHKKCFFI { static constexpr ::std::uintptr_t rva = 0x205048F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPMEHKKCFFI"; using Fn = Fn_MPMEHKKCFFI; };
    ::System::Void MPMEHKKCFFI(::PFPPACPMFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_MPMEHKKCFFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_MPMEHKKCFFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20504900u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FCNMJGGDEFO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20504A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FCNMJGGDEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCNMJGGDEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FCNMJGGDEFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20504C00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20504C50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20504CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20504D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FCNMJGGDEFO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20504E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FCNMJGGDEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCNMJGGDEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FCNMJGGDEFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20504F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNMJGGDEFO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNMJGGDEFO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCNMJGGDEFO) == 0x28, "FCNMJGGDEFO size mismatch");
static_assert(offsetof(FCNMJGGDEFO, DHHIJOGAOFI) == 0x10, "FCNMJGGDEFO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FCNMJGGDEFO, LPEIKENFOCD) == 0x18, "FCNMJGGDEFO.LPEIKENFOCD offset mismatch");
static_assert(offsetof(FCNMJGGDEFO, OEHAKOKDOAA) == 0x20, "FCNMJGGDEFO.OEHAKOKDOAA offset mismatch");
UNITYSDK_DIAG_POP
