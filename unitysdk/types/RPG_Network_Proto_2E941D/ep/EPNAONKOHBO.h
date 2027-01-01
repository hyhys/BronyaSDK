#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPNAONKOHBO_CTOR_OFFSET UNITYSDK_OFFSET(0x204CD2B0)
#define EPNAONKOHBO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204CD2C0)
#define EPNAONKOHBO_CCTOR_OFFSET UNITYSDK_OFFSET(0x204CDD60)
#define EPNAONKOHBO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204CD270)
#define EPNAONKOHBO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204CD2A0)
#define EPNAONKOHBO_CLONE_OFFSET UNITYSDK_OFFSET(0x204CD310)
#define EPNAONKOHBO_JCNGFJJCPDE_OFFSET UNITYSDK_OFFSET(0x204CD370)
#define EPNAONKOHBO_PMFOEMJKNHA_OFFSET UNITYSDK_OFFSET(0x204CD380)
#define EPNAONKOHBO_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x204CD3D0)
#define EPNAONKOHBO_AEACNOLJFLF_OFFSET UNITYSDK_OFFSET(0x204CD3E0)
#define EPNAONKOHBO_IHDPOPKDFKO_OFFSET UNITYSDK_OFFSET(0x204CD3F0)
#define EPNAONKOHBO_LAGHFAAHOBL_OFFSET UNITYSDK_OFFSET(0x204CD400)
#define EPNAONKOHBO_EQUALS_OFFSET UNITYSDK_OFFSET(0x204CD410)
#define EPNAONKOHBO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204CD440)
#define EPNAONKOHBO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204CD660)
#define EPNAONKOHBO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204CD800)
#define EPNAONKOHBO_WRITETO_OFFSET UNITYSDK_OFFSET(0x204CD860)
#define EPNAONKOHBO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204CD9C0)
#define EPNAONKOHBO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204CDAC0)
#define EPNAONKOHBO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204CDB20)

namespace offsets {
struct EPNAONKOHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26590u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OKPDLDHJNPG = 0x18u;
    static constexpr ::std::size_t kField_AHNEBPEHFLP = 0x20u;
    static constexpr ::std::size_t kField_BFOBOOGAHKB = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204CD2B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204CD2C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204CDD60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204CD270u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204CD2A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204CD310u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JCNGFJJCPDE = 0x204CD370u;
    static constexpr ::std::uintptr_t kRva_PMFOEMJKNHA = 0x204CD380u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x204CD3D0u;
    static constexpr ::std::uintptr_t kRva_AEACNOLJFLF = 0x204CD3E0u;
    static constexpr ::std::uintptr_t kRva_IHDPOPKDFKO = 0x204CD3F0u;
    static constexpr ::std::uintptr_t kRva_LAGHFAAHOBL = 0x204CD400u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204CD410u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204CD440u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204CD660u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204CD800u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204CD860u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204CD9C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204CDAC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204CDB20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPNAONKOHBO_TypeDefinitionIndex = 26590u;
#pragma pack(push, 1)
class EPNAONKOHBO : public ::Il2CppObject {
public:
    using u_u_c = ::EPNAONKOHBO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* OKPDLDHJNPG; // 0x18
    ::System::Double AHNEBPEHFLP; // 0x20
    ::System::UInt32 BFOBOOGAHKB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EPNAONKOHBO_TypeDefinitionIndex, 0x2A040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204CD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EPNAONKOHBO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204CD2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EPNAONKOHBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPNAONKOHBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204CDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204CD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204CD2A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EPNAONKOHBO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204CD310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EPNAONKOHBO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPNAONKOHBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EPNAONKOHBO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EPNAONKOHBO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JCNGFJJCPDE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JCNGFJJCPDE { static constexpr ::std::uintptr_t rva = 0x204CD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNGFJJCPDE"; using Fn = Fn_JCNGFJJCPDE; };
    ::System::String* JCNGFJJCPDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_JCNGFJJCPDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_JCNGFJJCPDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMFOEMJKNHA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PMFOEMJKNHA { static constexpr ::std::uintptr_t rva = 0x204CD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFOEMJKNHA"; using Fn = Fn_PMFOEMJKNHA; };
    ::System::Void PMFOEMJKNHA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_PMFOEMJKNHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_PMFOEMJKNHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x204CD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::UInt32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEACNOLJFLF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEACNOLJFLF { static constexpr ::std::uintptr_t rva = 0x204CD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEACNOLJFLF"; using Fn = Fn_AEACNOLJFLF; };
    ::System::Void AEACNOLJFLF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_AEACNOLJFLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_AEACNOLJFLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHDPOPKDFKO = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_IHDPOPKDFKO { static constexpr ::std::uintptr_t rva = 0x204CD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDPOPKDFKO"; using Fn = Fn_IHDPOPKDFKO; };
    ::System::Double IHDPOPKDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_IHDPOPKDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_IHDPOPKDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAGHFAAHOBL = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_LAGHFAAHOBL { static constexpr ::std::uintptr_t rva = 0x204CD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGHFAAHOBL"; using Fn = Fn_LAGHFAAHOBL; };
    ::System::Void LAGHFAAHOBL(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_LAGHFAAHOBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_LAGHFAAHOBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204CD410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EPNAONKOHBO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204CD440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EPNAONKOHBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPNAONKOHBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EPNAONKOHBO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204CD660u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204CD800u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204CD860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204CD9C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EPNAONKOHBO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204CDAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EPNAONKOHBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPNAONKOHBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EPNAONKOHBO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204CDB20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPNAONKOHBO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPNAONKOHBO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPNAONKOHBO) == 0x30, "EPNAONKOHBO size mismatch");
static_assert(offsetof(EPNAONKOHBO, DHHIJOGAOFI) == 0x10, "EPNAONKOHBO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EPNAONKOHBO, OKPDLDHJNPG) == 0x18, "EPNAONKOHBO.OKPDLDHJNPG offset mismatch");
static_assert(offsetof(EPNAONKOHBO, AHNEBPEHFLP) == 0x20, "EPNAONKOHBO.AHNEBPEHFLP offset mismatch");
static_assert(offsetof(EPNAONKOHBO, BFOBOOGAHKB) == 0x28, "EPNAONKOHBO.BFOBOOGAHKB offset mismatch");
UNITYSDK_DIAG_POP
