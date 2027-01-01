#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBDKNCJGOMN_CTOR_OFFSET UNITYSDK_OFFSET(0x20CF16E0)
#define NBDKNCJGOMN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CF16F0)
#define NBDKNCJGOMN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CF1FD0)
#define NBDKNCJGOMN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CF16A0)
#define NBDKNCJGOMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CF16D0)
#define NBDKNCJGOMN_CLONE_OFFSET UNITYSDK_OFFSET(0x20CF1760)
#define NBDKNCJGOMN_EAEMJJKEGJJ_OFFSET UNITYSDK_OFFSET(0x20CF17E0)
#define NBDKNCJGOMN_HGDGANGFNNE_OFFSET UNITYSDK_OFFSET(0x20CF17F0)
#define NBDKNCJGOMN_NFCBGMIJEMN_OFFSET UNITYSDK_OFFSET(0x20CF1800)
#define NBDKNCJGOMN_FJLDGDMODJG_OFFSET UNITYSDK_OFFSET(0x20CF1810)
#define NBDKNCJGOMN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CF1820)
#define NBDKNCJGOMN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CF19A0)
#define NBDKNCJGOMN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CF1B20)
#define NBDKNCJGOMN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CF1B70)
#define NBDKNCJGOMN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CF1BD0)
#define NBDKNCJGOMN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CF1CB0)
#define NBDKNCJGOMN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CF1D80)
#define NBDKNCJGOMN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CF1E10)

namespace offsets {
struct NBDKNCJGOMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AAHFBGDFEEF = 0x18u;
    static constexpr ::std::size_t kField_POPPNJDMNAF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x44F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CF16E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CF16F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CF1FD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CF16A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CF16D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CF1760u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EAEMJJKEGJJ = 0x20CF17E0u;
    static constexpr ::std::uintptr_t kRva_HGDGANGFNNE = 0x20CF17F0u;
    static constexpr ::std::uintptr_t kRva_NFCBGMIJEMN = 0x20CF1800u;
    static constexpr ::std::uintptr_t kRva_FJLDGDMODJG = 0x20CF1810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CF1820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CF19A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CF1B20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CF1B70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CF1BD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CF1CB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CF1D80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CF1E10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBDKNCJGOMN_TypeDefinitionIndex = 35599u;
#pragma pack(push, 1)
class NBDKNCJGOMN : public ::Il2CppObject {
public:
    using u_u_c = ::NBDKNCJGOMN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::HKOEAOPNEAC* AAHFBGDFEEF; // 0x18
    ::System::UInt32 POPPNJDMNAF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NBDKNCJGOMN_TypeDefinitionIndex, 0x44F70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CF16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NBDKNCJGOMN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CF16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NBDKNCJGOMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBDKNCJGOMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CF1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CF16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CF16D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NBDKNCJGOMN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CF1760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NBDKNCJGOMN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBDKNCJGOMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NBDKNCJGOMN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NBDKNCJGOMN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EAEMJJKEGJJ = ::HKOEAOPNEAC* (*)(void*, const ::MethodInfo*);
    struct Hook_EAEMJJKEGJJ { static constexpr ::std::uintptr_t rva = 0x20CF17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAEMJJKEGJJ"; using Fn = Fn_EAEMJJKEGJJ; };
    ::HKOEAOPNEAC* EAEMJJKEGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_EAEMJJKEGJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKOEAOPNEAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_EAEMJJKEGJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGDGANGFNNE = ::System::Void (*)(void*, ::HKOEAOPNEAC*, const ::MethodInfo*);
    struct Hook_HGDGANGFNNE { static constexpr ::std::uintptr_t rva = 0x20CF17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGDGANGFNNE"; using Fn = Fn_HGDGANGFNNE; };
    ::System::Void HGDGANGFNNE(::HKOEAOPNEAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_HGDGANGFNNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKOEAOPNEAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_HGDGANGFNNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFCBGMIJEMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFCBGMIJEMN { static constexpr ::std::uintptr_t rva = 0x20CF1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCBGMIJEMN"; using Fn = Fn_NFCBGMIJEMN; };
    ::System::UInt32 NFCBGMIJEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_NFCBGMIJEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_NFCBGMIJEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJLDGDMODJG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJLDGDMODJG { static constexpr ::std::uintptr_t rva = 0x20CF1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJLDGDMODJG"; using Fn = Fn_FJLDGDMODJG; };
    ::System::Void FJLDGDMODJG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_FJLDGDMODJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_FJLDGDMODJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CF1820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NBDKNCJGOMN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CF19A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NBDKNCJGOMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBDKNCJGOMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NBDKNCJGOMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CF1B20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CF1B70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CF1BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CF1CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NBDKNCJGOMN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CF1D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NBDKNCJGOMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBDKNCJGOMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NBDKNCJGOMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CF1E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKNCJGOMN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKNCJGOMN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBDKNCJGOMN) == 0x28, "NBDKNCJGOMN size mismatch");
static_assert(offsetof(NBDKNCJGOMN, DHHIJOGAOFI) == 0x10, "NBDKNCJGOMN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NBDKNCJGOMN, AAHFBGDFEEF) == 0x18, "NBDKNCJGOMN.AAHFBGDFEEF offset mismatch");
static_assert(offsetof(NBDKNCJGOMN, POPPNJDMNAF) == 0x20, "NBDKNCJGOMN.POPPNJDMNAF offset mismatch");
UNITYSDK_DIAG_POP
