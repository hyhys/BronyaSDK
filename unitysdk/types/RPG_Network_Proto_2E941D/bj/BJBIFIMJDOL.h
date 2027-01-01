#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJBIFIMJDOL_CTOR_OFFSET UNITYSDK_OFFSET(0x2000AB30)
#define BJBIFIMJDOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2000AB40)
#define BJBIFIMJDOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x2000B5A0)
#define BJBIFIMJDOL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2000AAC0)
#define BJBIFIMJDOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2000AB20)
#define BJBIFIMJDOL_CLONE_OFFSET UNITYSDK_OFFSET(0x2000ABB0)
#define BJBIFIMJDOL_DGLPOFNPOLJ_OFFSET UNITYSDK_OFFSET(0x2000AC50)
#define BJBIFIMJDOL_JOJCPNIDHME_OFFSET UNITYSDK_OFFSET(0x2000AC60)
#define BJBIFIMJDOL_JKLFJNBLIFP_OFFSET UNITYSDK_OFFSET(0x2000AC70)
#define BJBIFIMJDOL_PEAHKMLHLLP_OFFSET UNITYSDK_OFFSET(0x2000AC80)
#define BJBIFIMJDOL_MCOODDIIOIH_OFFSET UNITYSDK_OFFSET(0x2000AC90)
#define BJBIFIMJDOL_PMODGCHEFJC_OFFSET UNITYSDK_OFFSET(0x2000ACA0)
#define BJBIFIMJDOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x2000ACB0)
#define BJBIFIMJDOL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2000ADE0)
#define BJBIFIMJDOL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2000AF70)
#define BJBIFIMJDOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2000B000)
#define BJBIFIMJDOL_WRITETO_OFFSET UNITYSDK_OFFSET(0x2000B060)
#define BJBIFIMJDOL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2000B1C0)
#define BJBIFIMJDOL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2000B320)
#define BJBIFIMJDOL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2000B3C0)

namespace offsets {
struct BJBIFIMJDOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPBMAGNJAML = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AOEIAMDAOFJ = 0x20u;
    static constexpr ::std::size_t kField_FPIMLCPDEDO = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x429B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2000AB30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2000AB40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2000B5A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2000AAC0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2000AB20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2000ABB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DGLPOFNPOLJ = 0x2000AC50u;
    static constexpr ::std::uintptr_t kRva_JOJCPNIDHME = 0x2000AC60u;
    static constexpr ::std::uintptr_t kRva_JKLFJNBLIFP = 0x2000AC70u;
    static constexpr ::std::uintptr_t kRva_PEAHKMLHLLP = 0x2000AC80u;
    static constexpr ::std::uintptr_t kRva_MCOODDIIOIH = 0x2000AC90u;
    static constexpr ::std::uintptr_t kRva_PMODGCHEFJC = 0x2000ACA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2000ACB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2000ADE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2000AF70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2000B000u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2000B060u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2000B1C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2000B320u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2000B3C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJBIFIMJDOL_TypeDefinitionIndex = 34980u;
#pragma pack(push, 1)
class BJBIFIMJDOL : public ::Il2CppObject {
public:
    using u_u_c = ::BJBIFIMJDOL__u_u_c;
    ::CAGKEDMHEOI* IPBMAGNJAML; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AOEIAMDAOFJ; // 0x20
    ::System::Int32 FPIMLCPDEDO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BJBIFIMJDOL_TypeDefinitionIndex, 0x429B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2000AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BJBIFIMJDOL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2000AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BJBIFIMJDOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJBIFIMJDOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2000B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2000AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2000AB20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BJBIFIMJDOL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2000ABB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BJBIFIMJDOL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJBIFIMJDOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BJBIFIMJDOL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BJBIFIMJDOL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DGLPOFNPOLJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGLPOFNPOLJ { static constexpr ::std::uintptr_t rva = 0x2000AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLPOFNPOLJ"; using Fn = Fn_DGLPOFNPOLJ; };
    ::System::UInt32 DGLPOFNPOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_DGLPOFNPOLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_DGLPOFNPOLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOJCPNIDHME = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JOJCPNIDHME { static constexpr ::std::uintptr_t rva = 0x2000AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOJCPNIDHME"; using Fn = Fn_JOJCPNIDHME; };
    ::System::Void JOJCPNIDHME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_JOJCPNIDHME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_JOJCPNIDHME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKLFJNBLIFP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JKLFJNBLIFP { static constexpr ::std::uintptr_t rva = 0x2000AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLFJNBLIFP"; using Fn = Fn_JKLFJNBLIFP; };
    ::System::Int32 JKLFJNBLIFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_JKLFJNBLIFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_JKLFJNBLIFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEAHKMLHLLP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEAHKMLHLLP { static constexpr ::std::uintptr_t rva = 0x2000AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAHKMLHLLP"; using Fn = Fn_PEAHKMLHLLP; };
    ::System::Void PEAHKMLHLLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_PEAHKMLHLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_PEAHKMLHLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCOODDIIOIH = ::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*);
    struct Hook_MCOODDIIOIH { static constexpr ::std::uintptr_t rva = 0x2000AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOODDIIOIH"; using Fn = Fn_MCOODDIIOIH; };
    ::CAGKEDMHEOI* MCOODDIIOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_MCOODDIIOIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_MCOODDIIOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMODGCHEFJC = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_PMODGCHEFJC { static constexpr ::std::uintptr_t rva = 0x2000ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMODGCHEFJC"; using Fn = Fn_PMODGCHEFJC; };
    ::System::Void PMODGCHEFJC(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_PMODGCHEFJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_PMODGCHEFJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2000ACB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BJBIFIMJDOL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2000ADE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BJBIFIMJDOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJBIFIMJDOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BJBIFIMJDOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2000AF70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2000B000u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2000B060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2000B1C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BJBIFIMJDOL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2000B320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BJBIFIMJDOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJBIFIMJDOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BJBIFIMJDOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2000B3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBIFIMJDOL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBIFIMJDOL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJBIFIMJDOL) == 0x28, "BJBIFIMJDOL size mismatch");
static_assert(offsetof(BJBIFIMJDOL, IPBMAGNJAML) == 0x10, "BJBIFIMJDOL.IPBMAGNJAML offset mismatch");
static_assert(offsetof(BJBIFIMJDOL, DHHIJOGAOFI) == 0x18, "BJBIFIMJDOL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BJBIFIMJDOL, AOEIAMDAOFJ) == 0x20, "BJBIFIMJDOL.AOEIAMDAOFJ offset mismatch");
static_assert(offsetof(BJBIFIMJDOL, FPIMLCPDEDO) == 0x24, "BJBIFIMJDOL.FPIMLCPDEDO offset mismatch");
UNITYSDK_DIAG_POP
