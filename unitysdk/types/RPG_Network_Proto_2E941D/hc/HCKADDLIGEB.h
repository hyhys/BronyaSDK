#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCKADDLIGEB_CTOR_OFFSET UNITYSDK_OFFSET(0x2070C380)
#define HCKADDLIGEB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2070C390)
#define HCKADDLIGEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2070CBF0)
#define HCKADDLIGEB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2070C310)
#define HCKADDLIGEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2070C370)
#define HCKADDLIGEB_CLONE_OFFSET UNITYSDK_OFFSET(0x2070C3D0)
#define HCKADDLIGEB_HIGMHCHDPDL_OFFSET UNITYSDK_OFFSET(0x2070C440)
#define HCKADDLIGEB_MJDLJPBICHP_OFFSET UNITYSDK_OFFSET(0x2070C450)
#define HCKADDLIGEB_IBBCIKJEGMF_OFFSET UNITYSDK_OFFSET(0x2070C4A0)
#define HCKADDLIGEB_HCPEAOMNBNL_OFFSET UNITYSDK_OFFSET(0x2070C4B0)
#define HCKADDLIGEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2070C4C0)
#define HCKADDLIGEB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2070C5F0)
#define HCKADDLIGEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2070C6F0)
#define HCKADDLIGEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2070C7C0)
#define HCKADDLIGEB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2070C820)
#define HCKADDLIGEB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2070C910)
#define HCKADDLIGEB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2070C9F0)
#define HCKADDLIGEB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2070CA40)

namespace offsets {
struct HCKADDLIGEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26387u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JDOJAMHCAJD = 0x18u;
    static constexpr ::std::size_t kField_MIENDINJKKL = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xE990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2070C380u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2070C390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2070CBF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2070C310u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2070C370u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2070C3D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HIGMHCHDPDL = 0x2070C440u;
    static constexpr ::std::uintptr_t kRva_MJDLJPBICHP = 0x2070C450u;
    static constexpr ::std::uintptr_t kRva_IBBCIKJEGMF = 0x2070C4A0u;
    static constexpr ::std::uintptr_t kRva_HCPEAOMNBNL = 0x2070C4B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2070C4C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2070C5F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2070C6F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2070C7C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2070C820u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2070C910u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2070C9F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2070CA40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCKADDLIGEB_TypeDefinitionIndex = 26387u;
#pragma pack(push, 1)
class HCKADDLIGEB : public ::Il2CppObject {
public:
    using u_u_c = ::HCKADDLIGEB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* JDOJAMHCAJD; // 0x18
    ::System::UInt32 MIENDINJKKL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HCKADDLIGEB_TypeDefinitionIndex, 0xE990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2070C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HCKADDLIGEB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2070C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HCKADDLIGEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCKADDLIGEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2070CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2070C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2070C370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HCKADDLIGEB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2070C3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HCKADDLIGEB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCKADDLIGEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HCKADDLIGEB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HCKADDLIGEB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HIGMHCHDPDL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HIGMHCHDPDL { static constexpr ::std::uintptr_t rva = 0x2070C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIGMHCHDPDL"; using Fn = Fn_HIGMHCHDPDL; };
    ::System::String* HIGMHCHDPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_HIGMHCHDPDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_HIGMHCHDPDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDLJPBICHP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MJDLJPBICHP { static constexpr ::std::uintptr_t rva = 0x2070C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDLJPBICHP"; using Fn = Fn_MJDLJPBICHP; };
    ::System::Void MJDLJPBICHP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_MJDLJPBICHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_MJDLJPBICHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBBCIKJEGMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IBBCIKJEGMF { static constexpr ::std::uintptr_t rva = 0x2070C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBCIKJEGMF"; using Fn = Fn_IBBCIKJEGMF; };
    ::System::UInt32 IBBCIKJEGMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_IBBCIKJEGMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_IBBCIKJEGMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCPEAOMNBNL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HCPEAOMNBNL { static constexpr ::std::uintptr_t rva = 0x2070C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPEAOMNBNL"; using Fn = Fn_HCPEAOMNBNL; };
    ::System::Void HCPEAOMNBNL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_HCPEAOMNBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_HCPEAOMNBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2070C4C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HCKADDLIGEB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2070C5F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HCKADDLIGEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HCKADDLIGEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HCKADDLIGEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2070C6F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2070C7C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2070C820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2070C910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HCKADDLIGEB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2070C9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HCKADDLIGEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCKADDLIGEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HCKADDLIGEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2070CA40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKADDLIGEB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKADDLIGEB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCKADDLIGEB) == 0x28, "HCKADDLIGEB size mismatch");
static_assert(offsetof(HCKADDLIGEB, DHHIJOGAOFI) == 0x10, "HCKADDLIGEB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HCKADDLIGEB, JDOJAMHCAJD) == 0x18, "HCKADDLIGEB.JDOJAMHCAJD offset mismatch");
static_assert(offsetof(HCKADDLIGEB, MIENDINJKKL) == 0x20, "HCKADDLIGEB.MIENDINJKKL offset mismatch");
UNITYSDK_DIAG_POP
