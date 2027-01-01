#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLFOOKANNDE_CTOR_OFFSET UNITYSDK_OFFSET(0x2078F590)
#define HLFOOKANNDE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2078F5A0)
#define HLFOOKANNDE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20790110)
#define HLFOOKANNDE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2078F550)
#define HLFOOKANNDE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2078F580)
#define HLFOOKANNDE_CLONE_OFFSET UNITYSDK_OFFSET(0x2078F5E0)
#define HLFOOKANNDE_EGGOGPPAFPH_OFFSET UNITYSDK_OFFSET(0x2078F640)
#define HLFOOKANNDE_HJNBOAKGFLG_OFFSET UNITYSDK_OFFSET(0x2078F650)
#define HLFOOKANNDE_PJLEOJKPGAJ_OFFSET UNITYSDK_OFFSET(0x2078F660)
#define HLFOOKANNDE_GNBIPGJGOAJ_OFFSET UNITYSDK_OFFSET(0x2078F670)
#define HLFOOKANNDE_EGELIAKFDDD_OFFSET UNITYSDK_OFFSET(0x2078F680)
#define HLFOOKANNDE_BANHJJGKNAJ_OFFSET UNITYSDK_OFFSET(0x2078F690)
#define HLFOOKANNDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2078F6A0)
#define HLFOOKANNDE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2078F6D0)
#define HLFOOKANNDE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2078F9B0)
#define HLFOOKANNDE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2078FC00)
#define HLFOOKANNDE_WRITETO_OFFSET UNITYSDK_OFFSET(0x2078FC60)
#define HLFOOKANNDE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2078FDD0)
#define HLFOOKANNDE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2078FE90)
#define HLFOOKANNDE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2078FF00)

namespace offsets {
struct HLFOOKANNDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26626u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DHMPJFBLLMO = 0x18u;
    static constexpr ::std::size_t kField_IOLMENCNJLF = 0x20u;
    static constexpr ::std::size_t kField_BCLKCLDFMOA = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1A5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2078F590u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2078F5A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20790110u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2078F550u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2078F580u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2078F5E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EGGOGPPAFPH = 0x2078F640u;
    static constexpr ::std::uintptr_t kRva_HJNBOAKGFLG = 0x2078F650u;
    static constexpr ::std::uintptr_t kRva_PJLEOJKPGAJ = 0x2078F660u;
    static constexpr ::std::uintptr_t kRva_GNBIPGJGOAJ = 0x2078F670u;
    static constexpr ::std::uintptr_t kRva_EGELIAKFDDD = 0x2078F680u;
    static constexpr ::std::uintptr_t kRva_BANHJJGKNAJ = 0x2078F690u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2078F6A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2078F6D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2078F9B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2078FC00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2078FC60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2078FDD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2078FE90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2078FF00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLFOOKANNDE_TypeDefinitionIndex = 26626u;
#pragma pack(push, 1)
class HLFOOKANNDE : public ::Il2CppObject {
public:
    using u_u_c = ::HLFOOKANNDE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Double DHMPJFBLLMO; // 0x18
    ::System::UInt32 IOLMENCNJLF; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Double BCLKCLDFMOA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLFOOKANNDE_TypeDefinitionIndex, 0x1A5F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2078F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2078F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HLFOOKANNDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20790110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2078F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2078F580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HLFOOKANNDE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2078F5E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HLFOOKANNDE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLFOOKANNDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HLFOOKANNDE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HLFOOKANNDE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EGGOGPPAFPH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EGGOGPPAFPH { static constexpr ::std::uintptr_t rva = 0x2078F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGOGPPAFPH"; using Fn = Fn_EGGOGPPAFPH; };
    ::System::UInt32 EGGOGPPAFPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_EGGOGPPAFPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_EGGOGPPAFPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJNBOAKGFLG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJNBOAKGFLG { static constexpr ::std::uintptr_t rva = 0x2078F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNBOAKGFLG"; using Fn = Fn_HJNBOAKGFLG; };
    ::System::Void HJNBOAKGFLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_HJNBOAKGFLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_HJNBOAKGFLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJLEOJKPGAJ = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_PJLEOJKPGAJ { static constexpr ::std::uintptr_t rva = 0x2078F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLEOJKPGAJ"; using Fn = Fn_PJLEOJKPGAJ; };
    ::System::Double PJLEOJKPGAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_PJLEOJKPGAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_PJLEOJKPGAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNBIPGJGOAJ = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_GNBIPGJGOAJ { static constexpr ::std::uintptr_t rva = 0x2078F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBIPGJGOAJ"; using Fn = Fn_GNBIPGJGOAJ; };
    ::System::Void GNBIPGJGOAJ(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_GNBIPGJGOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_GNBIPGJGOAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGELIAKFDDD = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_EGELIAKFDDD { static constexpr ::std::uintptr_t rva = 0x2078F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGELIAKFDDD"; using Fn = Fn_EGELIAKFDDD; };
    ::System::Double EGELIAKFDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_EGELIAKFDDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_EGELIAKFDDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BANHJJGKNAJ = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_BANHJJGKNAJ { static constexpr ::std::uintptr_t rva = 0x2078F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANHJJGKNAJ"; using Fn = Fn_BANHJJGKNAJ; };
    ::System::Void BANHJJGKNAJ(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_BANHJJGKNAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_BANHJJGKNAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2078F6A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2078F6D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HLFOOKANNDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HLFOOKANNDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2078F9B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2078FC00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2078FC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2078FDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2078FE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HLFOOKANNDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HLFOOKANNDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2078FF00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFOOKANNDE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFOOKANNDE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLFOOKANNDE) == 0x30, "HLFOOKANNDE size mismatch");
static_assert(offsetof(HLFOOKANNDE, DHHIJOGAOFI) == 0x10, "HLFOOKANNDE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HLFOOKANNDE, DHMPJFBLLMO) == 0x18, "HLFOOKANNDE.DHMPJFBLLMO offset mismatch");
static_assert(offsetof(HLFOOKANNDE, IOLMENCNJLF) == 0x20, "HLFOOKANNDE.IOLMENCNJLF offset mismatch");
static_assert(offsetof(HLFOOKANNDE, BCLKCLDFMOA) == 0x28, "HLFOOKANNDE.BCLKCLDFMOA offset mismatch");
UNITYSDK_DIAG_POP
