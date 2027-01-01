#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEFFOCFJNBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE96ED0)
#define AEFFOCFJNBF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE96EE0)
#define AEFFOCFJNBF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE97870)
#define AEFFOCFJNBF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE96E60)
#define AEFFOCFJNBF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE96EC0)
#define AEFFOCFJNBF_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE96F50)
#define AEFFOCFJNBF_MCOODDIIOIH_OFFSET UNITYSDK_OFFSET(0x1FE97000)
#define AEFFOCFJNBF_PMODGCHEFJC_OFFSET UNITYSDK_OFFSET(0x1FE97010)
#define AEFFOCFJNBF_NNBHOEMFHIF_OFFSET UNITYSDK_OFFSET(0x1FE97020)
#define AEFFOCFJNBF_FOPLDCBOMFM_OFFSET UNITYSDK_OFFSET(0x1FE97030)
#define AEFFOCFJNBF_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE97040)
#define AEFFOCFJNBF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE971F0)
#define AEFFOCFJNBF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE97370)
#define AEFFOCFJNBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE97410)
#define AEFFOCFJNBF_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE97470)
#define AEFFOCFJNBF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE97550)
#define AEFFOCFJNBF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE97620)
#define AEFFOCFJNBF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE976B0)

namespace offsets {
struct AEFFOCFJNBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IPBMAGNJAML = 0x18u;
    static constexpr ::std::size_t kField_GFMHFBDKDOE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1A040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE96ED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE96EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE97870u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE96E60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE96EC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE96F50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MCOODDIIOIH = 0x1FE97000u;
    static constexpr ::std::uintptr_t kRva_PMODGCHEFJC = 0x1FE97010u;
    static constexpr ::std::uintptr_t kRva_NNBHOEMFHIF = 0x1FE97020u;
    static constexpr ::std::uintptr_t kRva_FOPLDCBOMFM = 0x1FE97030u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE97040u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE971F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE97370u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE97410u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE97470u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE97550u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE97620u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE976B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEFFOCFJNBF_TypeDefinitionIndex = 34317u;
#pragma pack(push, 1)
class AEFFOCFJNBF : public ::Il2CppObject {
public:
    using u_u_c = ::AEFFOCFJNBF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::CAGKEDMHEOI* IPBMAGNJAML; // 0x18
    ::System::UInt32 GFMHFBDKDOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AEFFOCFJNBF_TypeDefinitionIndex, 0x1A040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE96ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE96EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AEFFOCFJNBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE97870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE96E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE96EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AEFFOCFJNBF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE96F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AEFFOCFJNBF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEFFOCFJNBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AEFFOCFJNBF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AEFFOCFJNBF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MCOODDIIOIH = ::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*);
    struct Hook_MCOODDIIOIH { static constexpr ::std::uintptr_t rva = 0x1FE97000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOODDIIOIH"; using Fn = Fn_MCOODDIIOIH; };
    ::CAGKEDMHEOI* MCOODDIIOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_MCOODDIIOIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_MCOODDIIOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMODGCHEFJC = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_PMODGCHEFJC { static constexpr ::std::uintptr_t rva = 0x1FE97010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMODGCHEFJC"; using Fn = Fn_PMODGCHEFJC; };
    ::System::Void PMODGCHEFJC(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_PMODGCHEFJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_PMODGCHEFJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNBHOEMFHIF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NNBHOEMFHIF { static constexpr ::std::uintptr_t rva = 0x1FE97020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBHOEMFHIF"; using Fn = Fn_NNBHOEMFHIF; };
    ::System::UInt32 NNBHOEMFHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_NNBHOEMFHIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_NNBHOEMFHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOPLDCBOMFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOPLDCBOMFM { static constexpr ::std::uintptr_t rva = 0x1FE97030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPLDCBOMFM"; using Fn = Fn_FOPLDCBOMFM; };
    ::System::Void FOPLDCBOMFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_FOPLDCBOMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_FOPLDCBOMFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE97040u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE971F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AEFFOCFJNBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AEFFOCFJNBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE97370u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE97410u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE97470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE97550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE97620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AEFFOCFJNBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AEFFOCFJNBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE976B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFFOCFJNBF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFFOCFJNBF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEFFOCFJNBF) == 0x28, "AEFFOCFJNBF size mismatch");
static_assert(offsetof(AEFFOCFJNBF, DHHIJOGAOFI) == 0x10, "AEFFOCFJNBF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AEFFOCFJNBF, IPBMAGNJAML) == 0x18, "AEFFOCFJNBF.IPBMAGNJAML offset mismatch");
static_assert(offsetof(AEFFOCFJNBF, GFMHFBDKDOE) == 0x20, "AEFFOCFJNBF.GFMHFBDKDOE offset mismatch");
UNITYSDK_DIAG_POP
