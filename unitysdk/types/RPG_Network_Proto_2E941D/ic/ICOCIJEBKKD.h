#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICOCIJEBKKD_CTOR_OFFSET UNITYSDK_OFFSET(0x20817E80)
#define ICOCIJEBKKD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20817E90)
#define ICOCIJEBKKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20818590)
#define ICOCIJEBKKD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20817E10)
#define ICOCIJEBKKD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20817E70)
#define ICOCIJEBKKD_CLONE_OFFSET UNITYSDK_OFFSET(0x20817EC0)
#define ICOCIJEBKKD_EGIONFKGDAJ_OFFSET UNITYSDK_OFFSET(0x20817F30)
#define ICOCIJEBKKD_PJMAABCFOJL_OFFSET UNITYSDK_OFFSET(0x20817F40)
#define ICOCIJEBKKD_CFEMPMFEMIP_OFFSET UNITYSDK_OFFSET(0x20817F50)
#define ICOCIJEBKKD_BJPILAACJMD_OFFSET UNITYSDK_OFFSET(0x20817F60)
#define ICOCIJEBKKD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20817F70)
#define ICOCIJEBKKD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20818080)
#define ICOCIJEBKKD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20818150)
#define ICOCIJEBKKD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20818180)
#define ICOCIJEBKKD_WRITETO_OFFSET UNITYSDK_OFFSET(0x208181E0)
#define ICOCIJEBKKD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208182C0)
#define ICOCIJEBKKD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208183D0)
#define ICOCIJEBKKD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20818410)

namespace offsets {
struct ICOCIJEBKKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PFNDDJDCJCB = 0x18u;
    static constexpr ::std::size_t kField_DNBBMAEJAKJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12A90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20817E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20817E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20818590u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20817E10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20817E70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20817EC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EGIONFKGDAJ = 0x20817F30u;
    static constexpr ::std::uintptr_t kRva_PJMAABCFOJL = 0x20817F40u;
    static constexpr ::std::uintptr_t kRva_CFEMPMFEMIP = 0x20817F50u;
    static constexpr ::std::uintptr_t kRva_BJPILAACJMD = 0x20817F60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20817F70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20818080u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20818150u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20818180u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208181E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208182C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208183D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20818410u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICOCIJEBKKD_TypeDefinitionIndex = 29037u;
#pragma pack(push, 1)
class ICOCIJEBKKD : public ::Il2CppObject {
public:
    using u_u_c = ::ICOCIJEBKKD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PFNDDJDCJCB; // 0x18
    ::System::UInt32 DNBBMAEJAKJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ICOCIJEBKKD_TypeDefinitionIndex, 0x12A90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20817E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ICOCIJEBKKD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20817E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ICOCIJEBKKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICOCIJEBKKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20818590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20817E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20817E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ICOCIJEBKKD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20817EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ICOCIJEBKKD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICOCIJEBKKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ICOCIJEBKKD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ICOCIJEBKKD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EGIONFKGDAJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EGIONFKGDAJ { static constexpr ::std::uintptr_t rva = 0x20817F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIONFKGDAJ"; using Fn = Fn_EGIONFKGDAJ; };
    ::System::UInt32 EGIONFKGDAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_EGIONFKGDAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_EGIONFKGDAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJMAABCFOJL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PJMAABCFOJL { static constexpr ::std::uintptr_t rva = 0x20817F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJMAABCFOJL"; using Fn = Fn_PJMAABCFOJL; };
    ::System::Void PJMAABCFOJL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_PJMAABCFOJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_PJMAABCFOJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFEMPMFEMIP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CFEMPMFEMIP { static constexpr ::std::uintptr_t rva = 0x20817F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEMPMFEMIP"; using Fn = Fn_CFEMPMFEMIP; };
    ::System::UInt32 CFEMPMFEMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_CFEMPMFEMIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_CFEMPMFEMIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJPILAACJMD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJPILAACJMD { static constexpr ::std::uintptr_t rva = 0x20817F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPILAACJMD"; using Fn = Fn_BJPILAACJMD; };
    ::System::Void BJPILAACJMD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_BJPILAACJMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_BJPILAACJMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20817F70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ICOCIJEBKKD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20818080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ICOCIJEBKKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ICOCIJEBKKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ICOCIJEBKKD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20818150u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20818180u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208181E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208182C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ICOCIJEBKKD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208183D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ICOCIJEBKKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICOCIJEBKKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ICOCIJEBKKD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20818410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOCIJEBKKD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOCIJEBKKD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICOCIJEBKKD) == 0x20, "ICOCIJEBKKD size mismatch");
static_assert(offsetof(ICOCIJEBKKD, DHHIJOGAOFI) == 0x10, "ICOCIJEBKKD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ICOCIJEBKKD, PFNDDJDCJCB) == 0x18, "ICOCIJEBKKD.PFNDDJDCJCB offset mismatch");
static_assert(offsetof(ICOCIJEBKKD, DNBBMAEJAKJ) == 0x1C, "ICOCIJEBKKD.DNBBMAEJAKJ offset mismatch");
UNITYSDK_DIAG_POP
