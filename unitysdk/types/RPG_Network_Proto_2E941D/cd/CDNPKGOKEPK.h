#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDNPKGOKEPK_CTOR_OFFSET UNITYSDK_OFFSET(0x2021DF40)
#define CDNPKGOKEPK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2021DFC0)
#define CDNPKGOKEPK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2021E8B0)
#define CDNPKGOKEPK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2021DF00)
#define CDNPKGOKEPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2021DF30)
#define CDNPKGOKEPK_CLONE_OFFSET UNITYSDK_OFFSET(0x2021E0C0)
#define CDNPKGOKEPK_MLIOOLIBIHK_OFFSET UNITYSDK_OFFSET(0x2021E0F0)
#define CDNPKGOKEPK_BCHCIMJPMLO_OFFSET UNITYSDK_OFFSET(0x2021E100)
#define CDNPKGOKEPK_NLPALKLGKEF_OFFSET UNITYSDK_OFFSET(0x2021E110)
#define CDNPKGOKEPK_AOKMDGBOOMA_OFFSET UNITYSDK_OFFSET(0x2021E120)
#define CDNPKGOKEPK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2021E130)
#define CDNPKGOKEPK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2021E160)
#define CDNPKGOKEPK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2021E2B0)
#define CDNPKGOKEPK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2021E400)
#define CDNPKGOKEPK_WRITETO_OFFSET UNITYSDK_OFFSET(0x2021E460)
#define CDNPKGOKEPK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2021E5A0)
#define CDNPKGOKEPK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2021E6D0)
#define CDNPKGOKEPK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2021E790)

namespace offsets {
struct CDNPKGOKEPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLGBKJHALEF = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_CEHDJOCBNIL = 0x20u;
    static constexpr ::std::size_t kField_PDDBLBKCGIP = 0x28u;
    static constexpr ::std::uint32_t kStatic_AMCKCGGPJMP = 0x55310u;
    static constexpr ::std::uint32_t kStatic_KADMAOPFIGK = 0x55318u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x55320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2021DF40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2021DFC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2021E8B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2021DF00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2021DF30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2021E0C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MLIOOLIBIHK = 0x2021E0F0u;
    static constexpr ::std::uintptr_t kRva_BCHCIMJPMLO = 0x2021E100u;
    static constexpr ::std::uintptr_t kRva_NLPALKLGKEF = 0x2021E110u;
    static constexpr ::std::uintptr_t kRva_AOKMDGBOOMA = 0x2021E120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2021E130u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2021E160u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2021E2B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2021E400u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2021E460u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2021E5A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2021E6D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2021E790u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNPKGOKEPK_TypeDefinitionIndex = 33015u;
#pragma pack(push, 1)
class CDNPKGOKEPK : public ::Il2CppObject {
public:
    using u_u_c = ::CDNPKGOKEPK__u_u_c;
    ::Il2CppObject* HLGBKJHALEF; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* CEHDJOCBNIL; // 0x20
    ::System::UInt32 PDDBLBKCGIP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_AMCKCGGPJMP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDNPKGOKEPK_TypeDefinitionIndex, 0x55310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KADMAOPFIGK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDNPKGOKEPK_TypeDefinitionIndex, 0x55318u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDNPKGOKEPK_TypeDefinitionIndex, 0x55320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2021DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2021DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CDNPKGOKEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2021E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2021DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2021DF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CDNPKGOKEPK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2021E0C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CDNPKGOKEPK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDNPKGOKEPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDNPKGOKEPK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CDNPKGOKEPK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MLIOOLIBIHK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MLIOOLIBIHK { static constexpr ::std::uintptr_t rva = 0x2021E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIOOLIBIHK"; using Fn = Fn_MLIOOLIBIHK; };
    ::System::UInt32 MLIOOLIBIHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_MLIOOLIBIHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_MLIOOLIBIHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCHCIMJPMLO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCHCIMJPMLO { static constexpr ::std::uintptr_t rva = 0x2021E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHCIMJPMLO"; using Fn = Fn_BCHCIMJPMLO; };
    ::System::Void BCHCIMJPMLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_BCHCIMJPMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_BCHCIMJPMLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLPALKLGKEF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NLPALKLGKEF { static constexpr ::std::uintptr_t rva = 0x2021E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPALKLGKEF"; using Fn = Fn_NLPALKLGKEF; };
    ::Il2CppObject* NLPALKLGKEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_NLPALKLGKEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_NLPALKLGKEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOKMDGBOOMA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOKMDGBOOMA { static constexpr ::std::uintptr_t rva = 0x2021E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKMDGBOOMA"; using Fn = Fn_AOKMDGBOOMA; };
    ::Il2CppObject* AOKMDGBOOMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_AOKMDGBOOMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_AOKMDGBOOMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2021E130u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2021E160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CDNPKGOKEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CDNPKGOKEPK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2021E2B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2021E400u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2021E460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2021E5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2021E6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CDNPKGOKEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CDNPKGOKEPK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2021E790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPKGOKEPK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPKGOKEPK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNPKGOKEPK) == 0x30, "CDNPKGOKEPK size mismatch");
static_assert(offsetof(CDNPKGOKEPK, HLGBKJHALEF) == 0x10, "CDNPKGOKEPK.HLGBKJHALEF offset mismatch");
static_assert(offsetof(CDNPKGOKEPK, DHHIJOGAOFI) == 0x18, "CDNPKGOKEPK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CDNPKGOKEPK, CEHDJOCBNIL) == 0x20, "CDNPKGOKEPK.CEHDJOCBNIL offset mismatch");
static_assert(offsetof(CDNPKGOKEPK, PDDBLBKCGIP) == 0x28, "CDNPKGOKEPK.PDDBLBKCGIP offset mismatch");
UNITYSDK_DIAG_POP
