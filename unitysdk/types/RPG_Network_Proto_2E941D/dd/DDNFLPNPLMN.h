#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDNFLPNPLMN_CTOR_OFFSET UNITYSDK_OFFSET(0x20331240)
#define DDNFLPNPLMN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20331290)
#define DDNFLPNPLMN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20331C00)
#define DDNFLPNPLMN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20331200)
#define DDNFLPNPLMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20331230)
#define DDNFLPNPLMN_CLONE_OFFSET UNITYSDK_OFFSET(0x20331310)
#define DDNFLPNPLMN_LENJJDNNACG_OFFSET UNITYSDK_OFFSET(0x203313A0)
#define DDNFLPNPLMN_IEMIAGMFNNN_OFFSET UNITYSDK_OFFSET(0x203313B0)
#define DDNFLPNPLMN_MNAFBKCECOH_OFFSET UNITYSDK_OFFSET(0x203313C0)
#define DDNFLPNPLMN_MAFDIFGHGJP_OFFSET UNITYSDK_OFFSET(0x203313D0)
#define DDNFLPNPLMN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20331420)
#define DDNFLPNPLMN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20331540)
#define DDNFLPNPLMN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20331650)
#define DDNFLPNPLMN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20331780)
#define DDNFLPNPLMN_WRITETO_OFFSET UNITYSDK_OFFSET(0x203317E0)
#define DDNFLPNPLMN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20331930)
#define DDNFLPNPLMN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20331A00)
#define DDNFLPNPLMN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20331A50)

namespace offsets {
struct DDNFLPNPLMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LCGJALEFGNN = 0x18u;
    static constexpr ::std::size_t kField_KGPGDAFCPHI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x13AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20331240u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20331290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20331C00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20331200u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20331230u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20331310u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LENJJDNNACG = 0x203313A0u;
    static constexpr ::std::uintptr_t kRva_IEMIAGMFNNN = 0x203313B0u;
    static constexpr ::std::uintptr_t kRva_MNAFBKCECOH = 0x203313C0u;
    static constexpr ::std::uintptr_t kRva_MAFDIFGHGJP = 0x203313D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20331420u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20331540u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20331650u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20331780u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203317E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20331930u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20331A00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20331A50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDNFLPNPLMN_TypeDefinitionIndex = 35603u;
#pragma pack(push, 1)
class DDNFLPNPLMN : public ::Il2CppObject {
public:
    using u_u_c = ::DDNFLPNPLMN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Google::Protobuf::ByteString* LCGJALEFGNN; // 0x18
    ::System::Boolean KGPGDAFCPHI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DDNFLPNPLMN_TypeDefinitionIndex, 0x13AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20331240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DDNFLPNPLMN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20331290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DDNFLPNPLMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNFLPNPLMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20331C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20331200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20331230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DDNFLPNPLMN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20331310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DDNFLPNPLMN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNFLPNPLMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DDNFLPNPLMN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DDNFLPNPLMN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LENJJDNNACG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LENJJDNNACG { static constexpr ::std::uintptr_t rva = 0x203313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LENJJDNNACG"; using Fn = Fn_LENJJDNNACG; };
    ::System::Boolean LENJJDNNACG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_LENJJDNNACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_LENJJDNNACG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEMIAGMFNNN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEMIAGMFNNN { static constexpr ::std::uintptr_t rva = 0x203313B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEMIAGMFNNN"; using Fn = Fn_IEMIAGMFNNN; };
    ::System::Void IEMIAGMFNNN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_IEMIAGMFNNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_IEMIAGMFNNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNAFBKCECOH = ::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_MNAFBKCECOH { static constexpr ::std::uintptr_t rva = 0x203313C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAFBKCECOH"; using Fn = Fn_MNAFBKCECOH; };
    ::Google::Protobuf::ByteString* MNAFBKCECOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_MNAFBKCECOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_MNAFBKCECOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAFDIFGHGJP = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_MAFDIFGHGJP { static constexpr ::std::uintptr_t rva = 0x203313D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFDIFGHGJP"; using Fn = Fn_MAFDIFGHGJP; };
    ::System::Void MAFDIFGHGJP(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_MAFDIFGHGJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_MAFDIFGHGJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20331420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DDNFLPNPLMN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20331540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DDNFLPNPLMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DDNFLPNPLMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DDNFLPNPLMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20331650u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20331780u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203317E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20331930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DDNFLPNPLMN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20331A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DDNFLPNPLMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNFLPNPLMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DDNFLPNPLMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20331A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNFLPNPLMN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNFLPNPLMN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDNFLPNPLMN) == 0x28, "DDNFLPNPLMN size mismatch");
static_assert(offsetof(DDNFLPNPLMN, DHHIJOGAOFI) == 0x10, "DDNFLPNPLMN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DDNFLPNPLMN, LCGJALEFGNN) == 0x18, "DDNFLPNPLMN.LCGJALEFGNN offset mismatch");
static_assert(offsetof(DDNFLPNPLMN, KGPGDAFCPHI) == 0x20, "DDNFLPNPLMN.KGPGDAFCPHI offset mismatch");
UNITYSDK_DIAG_POP
