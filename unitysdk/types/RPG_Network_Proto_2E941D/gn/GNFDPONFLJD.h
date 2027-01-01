#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNFDPONFLJD_CTOR_OFFSET UNITYSDK_OFFSET(0x206BE850)
#define GNFDPONFLJD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206BE860)
#define GNFDPONFLJD_CCTOR_OFFSET UNITYSDK_OFFSET(0x206BF2E0)
#define GNFDPONFLJD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206BE7E0)
#define GNFDPONFLJD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206BE840)
#define GNFDPONFLJD_CLONE_OFFSET UNITYSDK_OFFSET(0x206BE8E0)
#define GNFDPONFLJD_MCOODDIIOIH_OFFSET UNITYSDK_OFFSET(0x206BE990)
#define GNFDPONFLJD_PMODGCHEFJC_OFFSET UNITYSDK_OFFSET(0x206BE9A0)
#define GNFDPONFLJD_JKLFJNBLIFP_OFFSET UNITYSDK_OFFSET(0x206BE9B0)
#define GNFDPONFLJD_PEAHKMLHLLP_OFFSET UNITYSDK_OFFSET(0x206BE9C0)
#define GNFDPONFLJD_DGLPOFNPOLJ_OFFSET UNITYSDK_OFFSET(0x206BE9D0)
#define GNFDPONFLJD_JOJCPNIDHME_OFFSET UNITYSDK_OFFSET(0x206BE9E0)
#define GNFDPONFLJD_EQUALS_OFFSET UNITYSDK_OFFSET(0x206BE9F0)
#define GNFDPONFLJD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206BEB20)
#define GNFDPONFLJD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206BECB0)
#define GNFDPONFLJD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206BED40)
#define GNFDPONFLJD_WRITETO_OFFSET UNITYSDK_OFFSET(0x206BEDA0)
#define GNFDPONFLJD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206BEEF0)
#define GNFDPONFLJD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206BF060)
#define GNFDPONFLJD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206BF100)

namespace offsets {
struct GNFDPONFLJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34996u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPBMAGNJAML = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_FPIMLCPDEDO = 0x20u;
    static constexpr ::std::size_t kField_AOEIAMDAOFJ = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206BE850u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206BE860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206BF2E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206BE7E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206BE840u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206BE8E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MCOODDIIOIH = 0x206BE990u;
    static constexpr ::std::uintptr_t kRva_PMODGCHEFJC = 0x206BE9A0u;
    static constexpr ::std::uintptr_t kRva_JKLFJNBLIFP = 0x206BE9B0u;
    static constexpr ::std::uintptr_t kRva_PEAHKMLHLLP = 0x206BE9C0u;
    static constexpr ::std::uintptr_t kRva_DGLPOFNPOLJ = 0x206BE9D0u;
    static constexpr ::std::uintptr_t kRva_JOJCPNIDHME = 0x206BE9E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206BE9F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206BEB20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206BECB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206BED40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206BEDA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206BEEF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206BF060u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206BF100u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNFDPONFLJD_TypeDefinitionIndex = 34996u;
#pragma pack(push, 1)
class GNFDPONFLJD : public ::Il2CppObject {
public:
    using u_u_c = ::GNFDPONFLJD__u_u_c;
    ::CAGKEDMHEOI* IPBMAGNJAML; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Int32 FPIMLCPDEDO; // 0x20
    ::System::UInt32 AOEIAMDAOFJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNFDPONFLJD_TypeDefinitionIndex, 0x5550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206BE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GNFDPONFLJD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206BE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GNFDPONFLJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNFDPONFLJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206BF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206BE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206BE840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GNFDPONFLJD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206BE8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GNFDPONFLJD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNFDPONFLJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GNFDPONFLJD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GNFDPONFLJD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MCOODDIIOIH = ::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*);
    struct Hook_MCOODDIIOIH { static constexpr ::std::uintptr_t rva = 0x206BE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOODDIIOIH"; using Fn = Fn_MCOODDIIOIH; };
    ::CAGKEDMHEOI* MCOODDIIOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_MCOODDIIOIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_MCOODDIIOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMODGCHEFJC = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_PMODGCHEFJC { static constexpr ::std::uintptr_t rva = 0x206BE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMODGCHEFJC"; using Fn = Fn_PMODGCHEFJC; };
    ::System::Void PMODGCHEFJC(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_PMODGCHEFJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_PMODGCHEFJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKLFJNBLIFP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JKLFJNBLIFP { static constexpr ::std::uintptr_t rva = 0x206BE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLFJNBLIFP"; using Fn = Fn_JKLFJNBLIFP; };
    ::System::Int32 JKLFJNBLIFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_JKLFJNBLIFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_JKLFJNBLIFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEAHKMLHLLP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEAHKMLHLLP { static constexpr ::std::uintptr_t rva = 0x206BE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAHKMLHLLP"; using Fn = Fn_PEAHKMLHLLP; };
    ::System::Void PEAHKMLHLLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_PEAHKMLHLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_PEAHKMLHLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGLPOFNPOLJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGLPOFNPOLJ { static constexpr ::std::uintptr_t rva = 0x206BE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLPOFNPOLJ"; using Fn = Fn_DGLPOFNPOLJ; };
    ::System::UInt32 DGLPOFNPOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_DGLPOFNPOLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_DGLPOFNPOLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOJCPNIDHME = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JOJCPNIDHME { static constexpr ::std::uintptr_t rva = 0x206BE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOJCPNIDHME"; using Fn = Fn_JOJCPNIDHME; };
    ::System::Void JOJCPNIDHME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_JOJCPNIDHME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_JOJCPNIDHME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206BE9F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GNFDPONFLJD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206BEB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GNFDPONFLJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GNFDPONFLJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GNFDPONFLJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206BECB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206BED40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206BEDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206BEEF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GNFDPONFLJD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206BF060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GNFDPONFLJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNFDPONFLJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GNFDPONFLJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206BF100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFDPONFLJD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFDPONFLJD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNFDPONFLJD) == 0x28, "GNFDPONFLJD size mismatch");
static_assert(offsetof(GNFDPONFLJD, IPBMAGNJAML) == 0x10, "GNFDPONFLJD.IPBMAGNJAML offset mismatch");
static_assert(offsetof(GNFDPONFLJD, DHHIJOGAOFI) == 0x18, "GNFDPONFLJD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GNFDPONFLJD, FPIMLCPDEDO) == 0x20, "GNFDPONFLJD.FPIMLCPDEDO offset mismatch");
static_assert(offsetof(GNFDPONFLJD, AOEIAMDAOFJ) == 0x24, "GNFDPONFLJD.AOEIAMDAOFJ offset mismatch");
UNITYSDK_DIAG_POP
