#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBFBMMAAFCP_CTOR_OFFSET UNITYSDK_OFFSET(0x204E8760)
#define FBFBMMAAFCP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204E8770)
#define FBFBMMAAFCP_CCTOR_OFFSET UNITYSDK_OFFSET(0x204E8E70)
#define FBFBMMAAFCP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204E86F0)
#define FBFBMMAAFCP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204E8750)
#define FBFBMMAAFCP_CLONE_OFFSET UNITYSDK_OFFSET(0x204E87A0)
#define FBFBMMAAFCP_BPBDKBEFKOI_OFFSET UNITYSDK_OFFSET(0x204E8810)
#define FBFBMMAAFCP_HPKDOPOKFLA_OFFSET UNITYSDK_OFFSET(0x204E8820)
#define FBFBMMAAFCP_HABBPIFNJDI_OFFSET UNITYSDK_OFFSET(0x204E8830)
#define FBFBMMAAFCP_COCJPEKFJIG_OFFSET UNITYSDK_OFFSET(0x204E8840)
#define FBFBMMAAFCP_EQUALS_OFFSET UNITYSDK_OFFSET(0x204E8850)
#define FBFBMMAAFCP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204E8960)
#define FBFBMMAAFCP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204E8A30)
#define FBFBMMAAFCP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204E8A60)
#define FBFBMMAAFCP_WRITETO_OFFSET UNITYSDK_OFFSET(0x204E8AC0)
#define FBFBMMAAFCP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204E8BA0)
#define FBFBMMAAFCP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204E8CB0)
#define FBFBMMAAFCP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204E8CF0)

namespace offsets {
struct FBFBMMAAFCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CDOPCGOMFLP = 0x18u;
    static constexpr ::std::size_t kField_CCENLJNFIAH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x46140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204E8760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204E8770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204E8E70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204E86F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204E8750u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204E87A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BPBDKBEFKOI = 0x204E8810u;
    static constexpr ::std::uintptr_t kRva_HPKDOPOKFLA = 0x204E8820u;
    static constexpr ::std::uintptr_t kRva_HABBPIFNJDI = 0x204E8830u;
    static constexpr ::std::uintptr_t kRva_COCJPEKFJIG = 0x204E8840u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204E8850u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204E8960u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204E8A30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204E8A60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204E8AC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204E8BA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204E8CB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204E8CF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBFBMMAAFCP_TypeDefinitionIndex = 30677u;
#pragma pack(push, 1)
class FBFBMMAAFCP : public ::Il2CppObject {
public:
    using u_u_c = ::FBFBMMAAFCP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CDOPCGOMFLP; // 0x18
    ::System::UInt32 CCENLJNFIAH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FBFBMMAAFCP_TypeDefinitionIndex, 0x46140u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204E8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FBFBMMAAFCP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204E8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FBFBMMAAFCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFBMMAAFCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204E8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204E86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204E8750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FBFBMMAAFCP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204E87A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FBFBMMAAFCP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBFBMMAAFCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FBFBMMAAFCP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FBFBMMAAFCP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BPBDKBEFKOI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPBDKBEFKOI { static constexpr ::std::uintptr_t rva = 0x204E8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBDKBEFKOI"; using Fn = Fn_BPBDKBEFKOI; };
    ::System::UInt32 BPBDKBEFKOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_BPBDKBEFKOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_BPBDKBEFKOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPKDOPOKFLA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPKDOPOKFLA { static constexpr ::std::uintptr_t rva = 0x204E8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKDOPOKFLA"; using Fn = Fn_HPKDOPOKFLA; };
    ::System::Void HPKDOPOKFLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_HPKDOPOKFLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_HPKDOPOKFLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HABBPIFNJDI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HABBPIFNJDI { static constexpr ::std::uintptr_t rva = 0x204E8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABBPIFNJDI"; using Fn = Fn_HABBPIFNJDI; };
    ::System::UInt32 HABBPIFNJDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_HABBPIFNJDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_HABBPIFNJDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COCJPEKFJIG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COCJPEKFJIG { static constexpr ::std::uintptr_t rva = 0x204E8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCJPEKFJIG"; using Fn = Fn_COCJPEKFJIG; };
    ::System::Void COCJPEKFJIG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_COCJPEKFJIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_COCJPEKFJIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204E8850u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FBFBMMAAFCP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204E8960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FBFBMMAAFCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FBFBMMAAFCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FBFBMMAAFCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204E8A30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204E8A60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204E8AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204E8BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FBFBMMAAFCP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204E8CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FBFBMMAAFCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFBMMAAFCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FBFBMMAAFCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204E8CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFBMMAAFCP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFBMMAAFCP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBFBMMAAFCP) == 0x20, "FBFBMMAAFCP size mismatch");
static_assert(offsetof(FBFBMMAAFCP, DHHIJOGAOFI) == 0x10, "FBFBMMAAFCP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FBFBMMAAFCP, CDOPCGOMFLP) == 0x18, "FBFBMMAAFCP.CDOPCGOMFLP offset mismatch");
static_assert(offsetof(FBFBMMAAFCP, CCENLJNFIAH) == 0x1C, "FBFBMMAAFCP.CCENLJNFIAH offset mismatch");
UNITYSDK_DIAG_POP
