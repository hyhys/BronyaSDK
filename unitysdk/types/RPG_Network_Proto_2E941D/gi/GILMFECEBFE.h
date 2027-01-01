#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GILMFECEBFE_CTOR_OFFSET UNITYSDK_OFFSET(0x206629F0)
#define GILMFECEBFE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20662A00)
#define GILMFECEBFE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20663100)
#define GILMFECEBFE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20662980)
#define GILMFECEBFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206629E0)
#define GILMFECEBFE_CLONE_OFFSET UNITYSDK_OFFSET(0x20662A30)
#define GILMFECEBFE_IDJDHEIBMEI_OFFSET UNITYSDK_OFFSET(0x20662AA0)
#define GILMFECEBFE_EBEAJNAIJOD_OFFSET UNITYSDK_OFFSET(0x20662AB0)
#define GILMFECEBFE_IKDPGIGDDDC_OFFSET UNITYSDK_OFFSET(0x20662AC0)
#define GILMFECEBFE_KLCGEBLIANF_OFFSET UNITYSDK_OFFSET(0x20662AD0)
#define GILMFECEBFE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20662AE0)
#define GILMFECEBFE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20662BF0)
#define GILMFECEBFE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20662CC0)
#define GILMFECEBFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20662CF0)
#define GILMFECEBFE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20662D50)
#define GILMFECEBFE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20662E30)
#define GILMFECEBFE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20662F40)
#define GILMFECEBFE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20662F80)

namespace offsets {
struct GILMFECEBFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GJCFKIADAJP = 0x18u;
    static constexpr ::std::size_t kField_BJCGANEHKEO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6C5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206629F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20662A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20663100u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20662980u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206629E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20662A30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IDJDHEIBMEI = 0x20662AA0u;
    static constexpr ::std::uintptr_t kRva_EBEAJNAIJOD = 0x20662AB0u;
    static constexpr ::std::uintptr_t kRva_IKDPGIGDDDC = 0x20662AC0u;
    static constexpr ::std::uintptr_t kRva_KLCGEBLIANF = 0x20662AD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20662AE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20662BF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20662CC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20662CF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20662D50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20662E30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20662F40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20662F80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GILMFECEBFE_TypeDefinitionIndex = 30717u;
#pragma pack(push, 1)
class GILMFECEBFE : public ::Il2CppObject {
public:
    using u_u_c = ::GILMFECEBFE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GJCFKIADAJP; // 0x18
    ::System::UInt32 BJCGANEHKEO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GILMFECEBFE_TypeDefinitionIndex, 0x6C5A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206629F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GILMFECEBFE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20662A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GILMFECEBFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GILMFECEBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20663100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20662980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206629E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GILMFECEBFE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20662A30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GILMFECEBFE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GILMFECEBFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GILMFECEBFE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GILMFECEBFE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IDJDHEIBMEI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IDJDHEIBMEI { static constexpr ::std::uintptr_t rva = 0x20662AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJDHEIBMEI"; using Fn = Fn_IDJDHEIBMEI; };
    ::System::UInt32 IDJDHEIBMEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_IDJDHEIBMEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_IDJDHEIBMEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBEAJNAIJOD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBEAJNAIJOD { static constexpr ::std::uintptr_t rva = 0x20662AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBEAJNAIJOD"; using Fn = Fn_EBEAJNAIJOD; };
    ::System::Void EBEAJNAIJOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_EBEAJNAIJOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_EBEAJNAIJOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKDPGIGDDDC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKDPGIGDDDC { static constexpr ::std::uintptr_t rva = 0x20662AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDPGIGDDDC"; using Fn = Fn_IKDPGIGDDDC; };
    ::System::UInt32 IKDPGIGDDDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_IKDPGIGDDDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_IKDPGIGDDDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLCGEBLIANF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLCGEBLIANF { static constexpr ::std::uintptr_t rva = 0x20662AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCGEBLIANF"; using Fn = Fn_KLCGEBLIANF; };
    ::System::Void KLCGEBLIANF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_KLCGEBLIANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_KLCGEBLIANF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20662AE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GILMFECEBFE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20662BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GILMFECEBFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GILMFECEBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GILMFECEBFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20662CC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20662CF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20662D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20662E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GILMFECEBFE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20662F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GILMFECEBFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GILMFECEBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GILMFECEBFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20662F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILMFECEBFE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILMFECEBFE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GILMFECEBFE) == 0x20, "GILMFECEBFE size mismatch");
static_assert(offsetof(GILMFECEBFE, DHHIJOGAOFI) == 0x10, "GILMFECEBFE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GILMFECEBFE, GJCFKIADAJP) == 0x18, "GILMFECEBFE.GJCFKIADAJP offset mismatch");
static_assert(offsetof(GILMFECEBFE, BJCGANEHKEO) == 0x1C, "GILMFECEBFE.BJCGANEHKEO offset mismatch");
UNITYSDK_DIAG_POP
