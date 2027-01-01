#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOLOFJGPNGL_CTOR_OFFSET UNITYSDK_OFFSET(0x207C0520)
#define HOLOFJGPNGL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207C0530)
#define HOLOFJGPNGL_CCTOR_OFFSET UNITYSDK_OFFSET(0x207C0BE0)
#define HOLOFJGPNGL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207C04E0)
#define HOLOFJGPNGL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207C0510)
#define HOLOFJGPNGL_CLONE_OFFSET UNITYSDK_OFFSET(0x207C0560)
#define HOLOFJGPNGL_PPBHLLMLNLH_OFFSET UNITYSDK_OFFSET(0x207C05B0)
#define HOLOFJGPNGL_AOFBBABEJCB_OFFSET UNITYSDK_OFFSET(0x207C05C0)
#define HOLOFJGPNGL_IPLBECBNJLK_OFFSET UNITYSDK_OFFSET(0x207C05D0)
#define HOLOFJGPNGL_LMLKAECMDNH_OFFSET UNITYSDK_OFFSET(0x207C05E0)
#define HOLOFJGPNGL_EQUALS_OFFSET UNITYSDK_OFFSET(0x207C05F0)
#define HOLOFJGPNGL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207C06D0)
#define HOLOFJGPNGL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207C07A0)
#define HOLOFJGPNGL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207C07D0)
#define HOLOFJGPNGL_WRITETO_OFFSET UNITYSDK_OFFSET(0x207C0830)
#define HOLOFJGPNGL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207C0910)
#define HOLOFJGPNGL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207C0A20)
#define HOLOFJGPNGL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207C0A60)

namespace offsets {
struct HOLOFJGPNGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35794u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BHFEEGICLMK = 0x18u;
    static constexpr ::std::size_t kField_DKLCPIAINIK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x27080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207C0520u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207C0530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207C0BE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207C04E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207C0510u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207C0560u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PPBHLLMLNLH = 0x207C05B0u;
    static constexpr ::std::uintptr_t kRva_AOFBBABEJCB = 0x207C05C0u;
    static constexpr ::std::uintptr_t kRva_IPLBECBNJLK = 0x207C05D0u;
    static constexpr ::std::uintptr_t kRva_LMLKAECMDNH = 0x207C05E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207C05F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207C06D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207C07A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207C07D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207C0830u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207C0910u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207C0A20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207C0A60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOLOFJGPNGL_TypeDefinitionIndex = 35794u;
#pragma pack(push, 1)
class HOLOFJGPNGL : public ::Il2CppObject {
public:
    using u_u_c = ::HOLOFJGPNGL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BHFEEGICLMK; // 0x18
    ::System::UInt32 DKLCPIAINIK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HOLOFJGPNGL_TypeDefinitionIndex, 0x27080u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207C0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HOLOFJGPNGL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207C0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HOLOFJGPNGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOLOFJGPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207C0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207C04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207C0510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HOLOFJGPNGL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207C0560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HOLOFJGPNGL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOLOFJGPNGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOLOFJGPNGL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HOLOFJGPNGL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PPBHLLMLNLH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPBHLLMLNLH { static constexpr ::std::uintptr_t rva = 0x207C05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBHLLMLNLH"; using Fn = Fn_PPBHLLMLNLH; };
    ::System::UInt32 PPBHLLMLNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_PPBHLLMLNLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_PPBHLLMLNLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFBBABEJCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOFBBABEJCB { static constexpr ::std::uintptr_t rva = 0x207C05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFBBABEJCB"; using Fn = Fn_AOFBBABEJCB; };
    ::System::Void AOFBBABEJCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_AOFBBABEJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_AOFBBABEJCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPLBECBNJLK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IPLBECBNJLK { static constexpr ::std::uintptr_t rva = 0x207C05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPLBECBNJLK"; using Fn = Fn_IPLBECBNJLK; };
    ::System::UInt32 IPLBECBNJLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_IPLBECBNJLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_IPLBECBNJLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMLKAECMDNH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMLKAECMDNH { static constexpr ::std::uintptr_t rva = 0x207C05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLKAECMDNH"; using Fn = Fn_LMLKAECMDNH; };
    ::System::Void LMLKAECMDNH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_LMLKAECMDNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_LMLKAECMDNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207C05F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HOLOFJGPNGL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207C06D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HOLOFJGPNGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HOLOFJGPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HOLOFJGPNGL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207C07A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207C07D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207C0830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207C0910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HOLOFJGPNGL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207C0A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HOLOFJGPNGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOLOFJGPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HOLOFJGPNGL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207C0A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLOFJGPNGL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLOFJGPNGL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOLOFJGPNGL) == 0x20, "HOLOFJGPNGL size mismatch");
static_assert(offsetof(HOLOFJGPNGL, DHHIJOGAOFI) == 0x10, "HOLOFJGPNGL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HOLOFJGPNGL, BHFEEGICLMK) == 0x18, "HOLOFJGPNGL.BHFEEGICLMK offset mismatch");
static_assert(offsetof(HOLOFJGPNGL, DKLCPIAINIK) == 0x1C, "HOLOFJGPNGL.DKLCPIAINIK offset mismatch");
UNITYSDK_DIAG_POP
