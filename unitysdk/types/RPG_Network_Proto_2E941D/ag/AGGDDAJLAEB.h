#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGGDDAJLAEB_CTOR_OFFSET UNITYSDK_OFFSET(0x203E7370)
#define AGGDDAJLAEB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203E7380)
#define AGGDDAJLAEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x203E7BC0)
#define AGGDDAJLAEB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203E7300)
#define AGGDDAJLAEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203E7360)
#define AGGDDAJLAEB_CLONE_OFFSET UNITYSDK_OFFSET(0x203E73C0)
#define AGGDDAJLAEB_IKJGDKMNABI_OFFSET UNITYSDK_OFFSET(0x203E7440)
#define AGGDDAJLAEB_MPOKENDLOCM_OFFSET UNITYSDK_OFFSET(0x203E7450)
#define AGGDDAJLAEB_IEELBOMGFMN_OFFSET UNITYSDK_OFFSET(0x203E7460)
#define AGGDDAJLAEB_MNJODDBMGCF_OFFSET UNITYSDK_OFFSET(0x203E7470)
#define AGGDDAJLAEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x203E7480)
#define AGGDDAJLAEB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203E74E0)
#define AGGDDAJLAEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203E76D0)
#define AGGDDAJLAEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203E77F0)
#define AGGDDAJLAEB_WRITETO_OFFSET UNITYSDK_OFFSET(0x203E7850)
#define AGGDDAJLAEB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203E7940)
#define AGGDDAJLAEB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203E79F0)
#define AGGDDAJLAEB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203E7A40)

namespace offsets {
struct AGGDDAJLAEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30737u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IPFECLHKCGL = 0x18u;
    static constexpr ::std::size_t kField_JCOCBOBKOMA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203E7370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203E7380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203E7BC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203E7300u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203E7360u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203E73C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IKJGDKMNABI = 0x203E7440u;
    static constexpr ::std::uintptr_t kRva_MPOKENDLOCM = 0x203E7450u;
    static constexpr ::std::uintptr_t kRva_IEELBOMGFMN = 0x203E7460u;
    static constexpr ::std::uintptr_t kRva_MNJODDBMGCF = 0x203E7470u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203E7480u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203E74E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203E76D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203E77F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203E7850u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203E7940u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203E79F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203E7A40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGGDDAJLAEB_TypeDefinitionIndex = 30737u;
#pragma pack(push, 1)
class AGGDDAJLAEB : public ::Il2CppObject {
public:
    using u_u_c = ::AGGDDAJLAEB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Double IPFECLHKCGL; // 0x18
    ::System::UInt32 JCOCBOBKOMA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGGDDAJLAEB_TypeDefinitionIndex, 0x29130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203E7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AGGDDAJLAEB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203E7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AGGDDAJLAEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGGDDAJLAEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203E7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203E7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203E7360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AGGDDAJLAEB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203E73C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AGGDDAJLAEB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGGDDAJLAEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AGGDDAJLAEB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AGGDDAJLAEB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IKJGDKMNABI = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_IKJGDKMNABI { static constexpr ::std::uintptr_t rva = 0x203E7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJGDKMNABI"; using Fn = Fn_IKJGDKMNABI; };
    ::System::Double IKJGDKMNABI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_IKJGDKMNABI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_IKJGDKMNABI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPOKENDLOCM = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_MPOKENDLOCM { static constexpr ::std::uintptr_t rva = 0x203E7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPOKENDLOCM"; using Fn = Fn_MPOKENDLOCM; };
    ::System::Void MPOKENDLOCM(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_MPOKENDLOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_MPOKENDLOCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEELBOMGFMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IEELBOMGFMN { static constexpr ::std::uintptr_t rva = 0x203E7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEELBOMGFMN"; using Fn = Fn_IEELBOMGFMN; };
    ::System::UInt32 IEELBOMGFMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_IEELBOMGFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_IEELBOMGFMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNJODDBMGCF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNJODDBMGCF { static constexpr ::std::uintptr_t rva = 0x203E7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJODDBMGCF"; using Fn = Fn_MNJODDBMGCF; };
    ::System::Void MNJODDBMGCF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_MNJODDBMGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_MNJODDBMGCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203E7480u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AGGDDAJLAEB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203E74E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AGGDDAJLAEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGGDDAJLAEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AGGDDAJLAEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203E76D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203E77F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203E7850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203E7940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AGGDDAJLAEB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203E79F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AGGDDAJLAEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGGDDAJLAEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AGGDDAJLAEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203E7A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGDDAJLAEB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGDDAJLAEB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGGDDAJLAEB) == 0x28, "AGGDDAJLAEB size mismatch");
static_assert(offsetof(AGGDDAJLAEB, DHHIJOGAOFI) == 0x10, "AGGDDAJLAEB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AGGDDAJLAEB, IPFECLHKCGL) == 0x18, "AGGDDAJLAEB.IPFECLHKCGL offset mismatch");
static_assert(offsetof(AGGDDAJLAEB, JCOCBOBKOMA) == 0x20, "AGGDDAJLAEB.JCOCBOBKOMA offset mismatch");
UNITYSDK_DIAG_POP
