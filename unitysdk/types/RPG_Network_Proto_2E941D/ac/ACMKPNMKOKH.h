#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACMKPNMKOKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE89BA0)
#define ACMKPNMKOKH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE89BB0)
#define ACMKPNMKOKH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE8A430)
#define ACMKPNMKOKH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE89B60)
#define ACMKPNMKOKH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE89B90)
#define ACMKPNMKOKH_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE89C20)
#define ACMKPNMKOKH_GJFLEDCJGPG_OFFSET UNITYSDK_OFFSET(0x1FE89CA0)
#define ACMKPNMKOKH_EIGGOMFFLGG_OFFSET UNITYSDK_OFFSET(0x1FE89CB0)
#define ACMKPNMKOKH_LPJGBMNIAIL_OFFSET UNITYSDK_OFFSET(0x1FE89CC0)
#define ACMKPNMKOKH_PLNBIBDNIJK_OFFSET UNITYSDK_OFFSET(0x1FE89CD0)
#define ACMKPNMKOKH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE89CE0)
#define ACMKPNMKOKH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE89E60)
#define ACMKPNMKOKH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE89FE0)
#define ACMKPNMKOKH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE8A020)
#define ACMKPNMKOKH_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE8A080)
#define ACMKPNMKOKH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE8A160)
#define ACMKPNMKOKH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE8A230)
#define ACMKPNMKOKH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE8A2A0)

namespace offsets {
struct ACMKPNMKOKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35073u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAPGOEGADAD = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JEPIGMEMEKE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE89BA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE89BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE8A430u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE89B60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE89B90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE89C20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GJFLEDCJGPG = 0x1FE89CA0u;
    static constexpr ::std::uintptr_t kRva_EIGGOMFFLGG = 0x1FE89CB0u;
    static constexpr ::std::uintptr_t kRva_LPJGBMNIAIL = 0x1FE89CC0u;
    static constexpr ::std::uintptr_t kRva_PLNBIBDNIJK = 0x1FE89CD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE89CE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE89E60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE89FE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE8A020u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE8A080u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE8A160u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE8A230u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE8A2A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACMKPNMKOKH_TypeDefinitionIndex = 35073u;
#pragma pack(push, 1)
class ACMKPNMKOKH : public ::Il2CppObject {
public:
    using u_u_c = ::ACMKPNMKOKH__u_u_c;
    ::FKBOOENADFM* GAPGOEGADAD; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 JEPIGMEMEKE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACMKPNMKOKH_TypeDefinitionIndex, 0x23830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE89BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ACMKPNMKOKH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE89BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ACMKPNMKOKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACMKPNMKOKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE8A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE89B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE89B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ACMKPNMKOKH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE89C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ACMKPNMKOKH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACMKPNMKOKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ACMKPNMKOKH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ACMKPNMKOKH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GJFLEDCJGPG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GJFLEDCJGPG { static constexpr ::std::uintptr_t rva = 0x1FE89CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFLEDCJGPG"; using Fn = Fn_GJFLEDCJGPG; };
    ::System::UInt32 GJFLEDCJGPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_GJFLEDCJGPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_GJFLEDCJGPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIGGOMFFLGG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIGGOMFFLGG { static constexpr ::std::uintptr_t rva = 0x1FE89CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIGGOMFFLGG"; using Fn = Fn_EIGGOMFFLGG; };
    ::System::Void EIGGOMFFLGG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_EIGGOMFFLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_EIGGOMFFLGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPJGBMNIAIL = ::FKBOOENADFM* (*)(void*, const ::MethodInfo*);
    struct Hook_LPJGBMNIAIL { static constexpr ::std::uintptr_t rva = 0x1FE89CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJGBMNIAIL"; using Fn = Fn_LPJGBMNIAIL; };
    ::FKBOOENADFM* LPJGBMNIAIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_LPJGBMNIAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKBOOENADFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_LPJGBMNIAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNBIBDNIJK = ::System::Void (*)(void*, ::FKBOOENADFM*, const ::MethodInfo*);
    struct Hook_PLNBIBDNIJK { static constexpr ::std::uintptr_t rva = 0x1FE89CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNBIBDNIJK"; using Fn = Fn_PLNBIBDNIJK; };
    ::System::Void PLNBIBDNIJK(::FKBOOENADFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_PLNBIBDNIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKBOOENADFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_PLNBIBDNIJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE89CE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ACMKPNMKOKH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE89E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ACMKPNMKOKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACMKPNMKOKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ACMKPNMKOKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE89FE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE8A020u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE8A080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE8A160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ACMKPNMKOKH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE8A230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ACMKPNMKOKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACMKPNMKOKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ACMKPNMKOKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE8A2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKPNMKOKH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKPNMKOKH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACMKPNMKOKH) == 0x28, "ACMKPNMKOKH size mismatch");
static_assert(offsetof(ACMKPNMKOKH, GAPGOEGADAD) == 0x10, "ACMKPNMKOKH.GAPGOEGADAD offset mismatch");
static_assert(offsetof(ACMKPNMKOKH, DHHIJOGAOFI) == 0x18, "ACMKPNMKOKH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ACMKPNMKOKH, JEPIGMEMEKE) == 0x20, "ACMKPNMKOKH.JEPIGMEMEKE offset mismatch");
UNITYSDK_DIAG_POP
