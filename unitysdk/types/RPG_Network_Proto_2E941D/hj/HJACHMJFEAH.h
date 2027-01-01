#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJACHMJFEAH_CTOR_OFFSET UNITYSDK_OFFSET(0x2076FDF0)
#define HJACHMJFEAH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2076FE00)
#define HJACHMJFEAH_CCTOR_OFFSET UNITYSDK_OFFSET(0x207704B0)
#define HJACHMJFEAH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2076FDB0)
#define HJACHMJFEAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2076FDE0)
#define HJACHMJFEAH_CLONE_OFFSET UNITYSDK_OFFSET(0x2076FE30)
#define HJACHMJFEAH_IKGGGGKMGLN_OFFSET UNITYSDK_OFFSET(0x2076FE80)
#define HJACHMJFEAH_HBLPGFEOHGP_OFFSET UNITYSDK_OFFSET(0x2076FE90)
#define HJACHMJFEAH_PMBLNJLGBHE_OFFSET UNITYSDK_OFFSET(0x2076FEA0)
#define HJACHMJFEAH_IEGCGBGEJMA_OFFSET UNITYSDK_OFFSET(0x2076FEB0)
#define HJACHMJFEAH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2076FEC0)
#define HJACHMJFEAH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2076FFA0)
#define HJACHMJFEAH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20770070)
#define HJACHMJFEAH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207700A0)
#define HJACHMJFEAH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20770100)
#define HJACHMJFEAH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207701E0)
#define HJACHMJFEAH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207702F0)
#define HJACHMJFEAH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20770330)

namespace offsets {
struct HJACHMJFEAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27027u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HAHOPPLLGCE = 0x18u;
    static constexpr ::std::size_t kField_CMCCOIIMHMC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1EA50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2076FDF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2076FE00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207704B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2076FDB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2076FDE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2076FE30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IKGGGGKMGLN = 0x2076FE80u;
    static constexpr ::std::uintptr_t kRva_HBLPGFEOHGP = 0x2076FE90u;
    static constexpr ::std::uintptr_t kRva_PMBLNJLGBHE = 0x2076FEA0u;
    static constexpr ::std::uintptr_t kRva_IEGCGBGEJMA = 0x2076FEB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2076FEC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2076FFA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20770070u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207700A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20770100u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207701E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207702F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20770330u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJACHMJFEAH_TypeDefinitionIndex = 27027u;
#pragma pack(push, 1)
class HJACHMJFEAH : public ::Il2CppObject {
public:
    using u_u_c = ::HJACHMJFEAH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HAHOPPLLGCE; // 0x18
    ::System::UInt32 CMCCOIIMHMC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJACHMJFEAH_TypeDefinitionIndex, 0x1EA50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2076FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2076FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HJACHMJFEAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207704B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2076FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2076FDE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HJACHMJFEAH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2076FE30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HJACHMJFEAH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJACHMJFEAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HJACHMJFEAH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HJACHMJFEAH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IKGGGGKMGLN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKGGGGKMGLN { static constexpr ::std::uintptr_t rva = 0x2076FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKGGGGKMGLN"; using Fn = Fn_IKGGGGKMGLN; };
    ::System::UInt32 IKGGGGKMGLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_IKGGGGKMGLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_IKGGGGKMGLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBLPGFEOHGP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HBLPGFEOHGP { static constexpr ::std::uintptr_t rva = 0x2076FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLPGFEOHGP"; using Fn = Fn_HBLPGFEOHGP; };
    ::System::Void HBLPGFEOHGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_HBLPGFEOHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_HBLPGFEOHGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMBLNJLGBHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMBLNJLGBHE { static constexpr ::std::uintptr_t rva = 0x2076FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBLNJLGBHE"; using Fn = Fn_PMBLNJLGBHE; };
    ::System::UInt32 PMBLNJLGBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_PMBLNJLGBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_PMBLNJLGBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGCGBGEJMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEGCGBGEJMA { static constexpr ::std::uintptr_t rva = 0x2076FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGCGBGEJMA"; using Fn = Fn_IEGCGBGEJMA; };
    ::System::Void IEGCGBGEJMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_IEGCGBGEJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_IEGCGBGEJMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2076FEC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2076FFA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HJACHMJFEAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HJACHMJFEAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20770070u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207700A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20770100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207701E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207702F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HJACHMJFEAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HJACHMJFEAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20770330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJACHMJFEAH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJACHMJFEAH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJACHMJFEAH) == 0x20, "HJACHMJFEAH size mismatch");
static_assert(offsetof(HJACHMJFEAH, DHHIJOGAOFI) == 0x10, "HJACHMJFEAH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HJACHMJFEAH, HAHOPPLLGCE) == 0x18, "HJACHMJFEAH.HAHOPPLLGCE offset mismatch");
static_assert(offsetof(HJACHMJFEAH, CMCCOIIMHMC) == 0x1C, "HJACHMJFEAH.CMCCOIIMHMC offset mismatch");
UNITYSDK_DIAG_POP
