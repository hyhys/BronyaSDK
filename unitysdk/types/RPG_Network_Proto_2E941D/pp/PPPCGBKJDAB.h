#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPPCGBKJDAB_CTOR_OFFSET UNITYSDK_OFFSET(0x2017D9E0)
#define PPPCGBKJDAB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2017DA30)
#define PPPCGBKJDAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2017E1E0)
#define PPPCGBKJDAB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2017D9A0)
#define PPPCGBKJDAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2017D9D0)
#define PPPCGBKJDAB_CLONE_OFFSET UNITYSDK_OFFSET(0x2017DAC0)
#define PPPCGBKJDAB_PHCMBNJGBGB_OFFSET UNITYSDK_OFFSET(0x2017DAF0)
#define PPPCGBKJDAB_HPNGDONMAPF_OFFSET UNITYSDK_OFFSET(0x2017DB00)
#define PPPCGBKJDAB_FMEKFIALNOJ_OFFSET UNITYSDK_OFFSET(0x2017DB10)
#define PPPCGBKJDAB_GJLGIDILAPF_OFFSET UNITYSDK_OFFSET(0x2017DB20)
#define PPPCGBKJDAB_BHHDGJCMPDP_OFFSET UNITYSDK_OFFSET(0x2017DB30)
#define PPPCGBKJDAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2017DB40)
#define PPPCGBKJDAB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2017DBC0)
#define PPPCGBKJDAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2017DCC0)
#define PPPCGBKJDAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2017DDC0)
#define PPPCGBKJDAB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2017DE20)
#define PPPCGBKJDAB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2017DF50)
#define PPPCGBKJDAB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2017E0B0)
#define PPPCGBKJDAB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2017E110)

namespace offsets {
struct PPPCGBKJDAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIOMJLCOFKB = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_FACHANGNFIN = 0x20u;
    static constexpr ::std::size_t kField_PFDKNPJLHJN = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2B3A0u;
    static constexpr ::std::uint32_t kStatic_CHFNMMDJDOG = 0x2B3A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2017D9E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2017DA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2017E1E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2017D9A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2017D9D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2017DAC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PHCMBNJGBGB = 0x2017DAF0u;
    static constexpr ::std::uintptr_t kRva_HPNGDONMAPF = 0x2017DB00u;
    static constexpr ::std::uintptr_t kRva_FMEKFIALNOJ = 0x2017DB10u;
    static constexpr ::std::uintptr_t kRva_GJLGIDILAPF = 0x2017DB20u;
    static constexpr ::std::uintptr_t kRva_BHHDGJCMPDP = 0x2017DB30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2017DB40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2017DBC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2017DCC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2017DDC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2017DE20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2017DF50u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2017E0B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2017E110u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPPCGBKJDAB_TypeDefinitionIndex = 31927u;
#pragma pack(push, 1)
class PPPCGBKJDAB : public ::Il2CppObject {
public:
    using u_u_c = ::PPPCGBKJDAB__u_u_c;
    ::Il2CppObject* MIOMJLCOFKB; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 FACHANGNFIN; // 0x20
    ::System::UInt32 PFDKNPJLHJN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPPCGBKJDAB_TypeDefinitionIndex, 0x2B3A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHFNMMDJDOG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPPCGBKJDAB_TypeDefinitionIndex, 0x2B3A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2017D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPPCGBKJDAB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2017DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPPCGBKJDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPPCGBKJDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2017E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2017D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2017D9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PPPCGBKJDAB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2017DAC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PPPCGBKJDAB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPPCGBKJDAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PPPCGBKJDAB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PPPCGBKJDAB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PHCMBNJGBGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHCMBNJGBGB { static constexpr ::std::uintptr_t rva = 0x2017DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCMBNJGBGB"; using Fn = Fn_PHCMBNJGBGB; };
    ::System::UInt32 PHCMBNJGBGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_PHCMBNJGBGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_PHCMBNJGBGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNGDONMAPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPNGDONMAPF { static constexpr ::std::uintptr_t rva = 0x2017DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNGDONMAPF"; using Fn = Fn_HPNGDONMAPF; };
    ::System::Void HPNGDONMAPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_HPNGDONMAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_HPNGDONMAPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMEKFIALNOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMEKFIALNOJ { static constexpr ::std::uintptr_t rva = 0x2017DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMEKFIALNOJ"; using Fn = Fn_FMEKFIALNOJ; };
    ::System::UInt32 FMEKFIALNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_FMEKFIALNOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_FMEKFIALNOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJLGIDILAPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJLGIDILAPF { static constexpr ::std::uintptr_t rva = 0x2017DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJLGIDILAPF"; using Fn = Fn_GJLGIDILAPF; };
    ::System::Void GJLGIDILAPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_GJLGIDILAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_GJLGIDILAPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHHDGJCMPDP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BHHDGJCMPDP { static constexpr ::std::uintptr_t rva = 0x2017DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHDGJCMPDP"; using Fn = Fn_BHHDGJCMPDP; };
    ::Il2CppObject* BHHDGJCMPDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_BHHDGJCMPDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_BHHDGJCMPDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2017DB40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PPPCGBKJDAB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2017DBC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PPPCGBKJDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PPPCGBKJDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PPPCGBKJDAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2017DCC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2017DDC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2017DE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2017DF50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PPPCGBKJDAB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2017E0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PPPCGBKJDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPPCGBKJDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PPPCGBKJDAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2017E110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPCGBKJDAB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPCGBKJDAB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPPCGBKJDAB) == 0x28, "PPPCGBKJDAB size mismatch");
static_assert(offsetof(PPPCGBKJDAB, MIOMJLCOFKB) == 0x10, "PPPCGBKJDAB.MIOMJLCOFKB offset mismatch");
static_assert(offsetof(PPPCGBKJDAB, DHHIJOGAOFI) == 0x18, "PPPCGBKJDAB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PPPCGBKJDAB, FACHANGNFIN) == 0x20, "PPPCGBKJDAB.FACHANGNFIN offset mismatch");
static_assert(offsetof(PPPCGBKJDAB, PFDKNPJLHJN) == 0x24, "PPPCGBKJDAB.PFDKNPJLHJN offset mismatch");
UNITYSDK_DIAG_POP
