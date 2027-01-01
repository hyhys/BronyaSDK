#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGJILAHJNAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEA2E20)
#define BGJILAHJNAN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEA2E30)
#define BGJILAHJNAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEA34E0)
#define BGJILAHJNAN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEA2DE0)
#define BGJILAHJNAN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEA2E10)
#define BGJILAHJNAN_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEA2E60)
#define BGJILAHJNAN_HKBEDBLOGNG_OFFSET UNITYSDK_OFFSET(0x1FEA2EB0)
#define BGJILAHJNAN_AGFMEMAFGLD_OFFSET UNITYSDK_OFFSET(0x1FEA2EC0)
#define BGJILAHJNAN_GGLOBDDLDOI_OFFSET UNITYSDK_OFFSET(0x1FEA2ED0)
#define BGJILAHJNAN_PNBMDNLGBKI_OFFSET UNITYSDK_OFFSET(0x1FEA2EE0)
#define BGJILAHJNAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEA2EF0)
#define BGJILAHJNAN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEA2FD0)
#define BGJILAHJNAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEA30A0)
#define BGJILAHJNAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEA30D0)
#define BGJILAHJNAN_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEA3130)
#define BGJILAHJNAN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEA3210)
#define BGJILAHJNAN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEA3320)
#define BGJILAHJNAN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEA3360)

namespace offsets {
struct BGJILAHJNAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35761u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GNKLGGAGGGB = 0x18u;
    static constexpr ::std::size_t kField_NGEIEPEONLF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3FC60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEA2E20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEA2E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEA34E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEA2DE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEA2E10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEA2E60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HKBEDBLOGNG = 0x1FEA2EB0u;
    static constexpr ::std::uintptr_t kRva_AGFMEMAFGLD = 0x1FEA2EC0u;
    static constexpr ::std::uintptr_t kRva_GGLOBDDLDOI = 0x1FEA2ED0u;
    static constexpr ::std::uintptr_t kRva_PNBMDNLGBKI = 0x1FEA2EE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEA2EF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEA2FD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEA30A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEA30D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEA3130u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEA3210u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEA3320u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEA3360u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJILAHJNAN_TypeDefinitionIndex = 35761u;
#pragma pack(push, 1)
class BGJILAHJNAN : public ::Il2CppObject {
public:
    using u_u_c = ::BGJILAHJNAN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GNKLGGAGGGB; // 0x18
    ::System::UInt32 NGEIEPEONLF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGJILAHJNAN_TypeDefinitionIndex, 0x3FC60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEA2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BGJILAHJNAN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEA2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BGJILAHJNAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGJILAHJNAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEA34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEA2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEA2E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BGJILAHJNAN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEA2E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BGJILAHJNAN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGJILAHJNAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BGJILAHJNAN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BGJILAHJNAN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HKBEDBLOGNG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HKBEDBLOGNG { static constexpr ::std::uintptr_t rva = 0x1FEA2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBEDBLOGNG"; using Fn = Fn_HKBEDBLOGNG; };
    ::System::UInt32 HKBEDBLOGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_HKBEDBLOGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_HKBEDBLOGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGFMEMAFGLD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGFMEMAFGLD { static constexpr ::std::uintptr_t rva = 0x1FEA2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFMEMAFGLD"; using Fn = Fn_AGFMEMAFGLD; };
    ::System::Void AGFMEMAFGLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_AGFMEMAFGLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_AGFMEMAFGLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGLOBDDLDOI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GGLOBDDLDOI { static constexpr ::std::uintptr_t rva = 0x1FEA2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLOBDDLDOI"; using Fn = Fn_GGLOBDDLDOI; };
    ::System::UInt32 GGLOBDDLDOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_GGLOBDDLDOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_GGLOBDDLDOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNBMDNLGBKI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNBMDNLGBKI { static constexpr ::std::uintptr_t rva = 0x1FEA2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNBMDNLGBKI"; using Fn = Fn_PNBMDNLGBKI; };
    ::System::Void PNBMDNLGBKI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_PNBMDNLGBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_PNBMDNLGBKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEA2EF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BGJILAHJNAN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEA2FD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BGJILAHJNAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BGJILAHJNAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BGJILAHJNAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEA30A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEA30D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEA3130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEA3210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BGJILAHJNAN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEA3320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BGJILAHJNAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGJILAHJNAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BGJILAHJNAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEA3360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJILAHJNAN) == 0x20, "BGJILAHJNAN size mismatch");
static_assert(offsetof(BGJILAHJNAN, DHHIJOGAOFI) == 0x10, "BGJILAHJNAN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BGJILAHJNAN, GNKLGGAGGGB) == 0x18, "BGJILAHJNAN.GNKLGGAGGGB offset mismatch");
static_assert(offsetof(BGJILAHJNAN, NGEIEPEONLF) == 0x1C, "BGJILAHJNAN.NGEIEPEONLF offset mismatch");
UNITYSDK_DIAG_POP
