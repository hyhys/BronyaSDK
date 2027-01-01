#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDHPAHIFEPM_CTOR_OFFSET UNITYSDK_OFFSET(0x207188A0)
#define HDHPAHIFEPM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207188B0)
#define HDHPAHIFEPM_CCTOR_OFFSET UNITYSDK_OFFSET(0x207192B0)
#define HDHPAHIFEPM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20718830)
#define HDHPAHIFEPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20718890)
#define HDHPAHIFEPM_CLONE_OFFSET UNITYSDK_OFFSET(0x207188E0)
#define HDHPAHIFEPM_JJMMHAAPLCJ_OFFSET UNITYSDK_OFFSET(0x20718950)
#define HDHPAHIFEPM_BAGCCAKCIFD_OFFSET UNITYSDK_OFFSET(0x20718960)
#define HDHPAHIFEPM_CFGFDLGNHHI_OFFSET UNITYSDK_OFFSET(0x20718970)
#define HDHPAHIFEPM_ECNKCIHDAFP_OFFSET UNITYSDK_OFFSET(0x20718980)
#define HDHPAHIFEPM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20718990)
#define HDHPAHIFEPM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207189F0)
#define HDHPAHIFEPM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20718CC0)
#define HDHPAHIFEPM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20718F00)
#define HDHPAHIFEPM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20718F60)
#define HDHPAHIFEPM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20719080)
#define HDHPAHIFEPM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207190D0)
#define HDHPAHIFEPM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20719130)

namespace offsets {
struct HDHPAHIFEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EIKLKDGDLEG = 0x18u;
    static constexpr ::std::size_t kField_KFNMMILCBFP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xFDA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207188A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207188B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207192B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20718830u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20718890u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207188E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JJMMHAAPLCJ = 0x20718950u;
    static constexpr ::std::uintptr_t kRva_BAGCCAKCIFD = 0x20718960u;
    static constexpr ::std::uintptr_t kRva_CFGFDLGNHHI = 0x20718970u;
    static constexpr ::std::uintptr_t kRva_ECNKCIHDAFP = 0x20718980u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20718990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207189F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20718CC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20718F00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20718F60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20719080u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207190D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20719130u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDHPAHIFEPM_TypeDefinitionIndex = 30033u;
#pragma pack(push, 1)
class HDHPAHIFEPM : public ::Il2CppObject {
public:
    using u_u_c = ::HDHPAHIFEPM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Single EIKLKDGDLEG; // 0x18
    ::System::Single KFNMMILCBFP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HDHPAHIFEPM_TypeDefinitionIndex, 0xFDA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207188A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HDHPAHIFEPM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207188B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HDHPAHIFEPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDHPAHIFEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207192B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20718830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20718890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HDHPAHIFEPM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207188E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HDHPAHIFEPM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDHPAHIFEPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HDHPAHIFEPM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HDHPAHIFEPM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JJMMHAAPLCJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJMMHAAPLCJ { static constexpr ::std::uintptr_t rva = 0x20718950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMMHAAPLCJ"; using Fn = Fn_JJMMHAAPLCJ; };
    ::System::Single JJMMHAAPLCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_JJMMHAAPLCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_JJMMHAAPLCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAGCCAKCIFD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BAGCCAKCIFD { static constexpr ::std::uintptr_t rva = 0x20718960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGCCAKCIFD"; using Fn = Fn_BAGCCAKCIFD; };
    ::System::Void BAGCCAKCIFD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_BAGCCAKCIFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_BAGCCAKCIFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFGFDLGNHHI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CFGFDLGNHHI { static constexpr ::std::uintptr_t rva = 0x20718970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGFDLGNHHI"; using Fn = Fn_CFGFDLGNHHI; };
    ::System::Single CFGFDLGNHHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_CFGFDLGNHHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_CFGFDLGNHHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECNKCIHDAFP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECNKCIHDAFP { static constexpr ::std::uintptr_t rva = 0x20718980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNKCIHDAFP"; using Fn = Fn_ECNKCIHDAFP; };
    ::System::Void ECNKCIHDAFP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_ECNKCIHDAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_ECNKCIHDAFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20718990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HDHPAHIFEPM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207189F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HDHPAHIFEPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HDHPAHIFEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HDHPAHIFEPM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20718CC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20718F00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20718F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20719080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HDHPAHIFEPM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207190D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HDHPAHIFEPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDHPAHIFEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HDHPAHIFEPM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20719130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHPAHIFEPM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHPAHIFEPM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDHPAHIFEPM) == 0x20, "HDHPAHIFEPM size mismatch");
static_assert(offsetof(HDHPAHIFEPM, DHHIJOGAOFI) == 0x10, "HDHPAHIFEPM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HDHPAHIFEPM, EIKLKDGDLEG) == 0x18, "HDHPAHIFEPM.EIKLKDGDLEG offset mismatch");
static_assert(offsetof(HDHPAHIFEPM, KFNMMILCBFP) == 0x1C, "HDHPAHIFEPM.KFNMMILCBFP offset mismatch");
UNITYSDK_DIAG_POP
