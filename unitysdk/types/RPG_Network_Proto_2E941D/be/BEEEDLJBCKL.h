#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEEEDLJBCKL_CTOR_OFFSET UNITYSDK_OFFSET(0x20BEB0F0)
#define BEEEDLJBCKL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BEB100)
#define BEEEDLJBCKL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BEBB60)
#define BEEEDLJBCKL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BEB080)
#define BEEEDLJBCKL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BEB0E0)
#define BEEEDLJBCKL_CLONE_OFFSET UNITYSDK_OFFSET(0x20BEB190)
#define BEEEDLJBCKL_EOIFAAMKMHC_OFFSET UNITYSDK_OFFSET(0x20BEB260)
#define BEEEDLJBCKL_AJMNOIINAME_OFFSET UNITYSDK_OFFSET(0x20BEB270)
#define BEEEDLJBCKL_CIBDMPPKPOB_OFFSET UNITYSDK_OFFSET(0x20BEB280)
#define BEEEDLJBCKL_MIMHJBHMKGH_OFFSET UNITYSDK_OFFSET(0x20BEB290)
#define BEEEDLJBCKL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BEB2A0)
#define BEEEDLJBCKL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BEB450)
#define BEEEDLJBCKL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BEB5D0)
#define BEEEDLJBCKL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BEB680)
#define BEEEDLJBCKL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BEB6E0)
#define BEEEDLJBCKL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BEB7C0)
#define BEEEDLJBCKL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BEB890)
#define BEEEDLJBCKL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BEB970)

namespace offsets {
struct BEEEDLJBCKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGJKNMJCENA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NMAMKMKIMPP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3CE80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BEB0F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BEB100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BEBB60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BEB080u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BEB0E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BEB190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EOIFAAMKMHC = 0x20BEB260u;
    static constexpr ::std::uintptr_t kRva_AJMNOIINAME = 0x20BEB270u;
    static constexpr ::std::uintptr_t kRva_CIBDMPPKPOB = 0x20BEB280u;
    static constexpr ::std::uintptr_t kRva_MIMHJBHMKGH = 0x20BEB290u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BEB2A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BEB450u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BEB5D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BEB680u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BEB6E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BEB7C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BEB890u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BEB970u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEEEDLJBCKL_TypeDefinitionIndex = 28082u;
#pragma pack(push, 1)
class BEEEDLJBCKL : public ::Il2CppObject {
public:
    using u_u_c = ::BEEEDLJBCKL__u_u_c;
    ::ADKJKMKBFDC* HGJKNMJCENA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NMAMKMKIMPP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEEEDLJBCKL_TypeDefinitionIndex, 0x3CE80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BEB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BEEEDLJBCKL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BEB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BEEEDLJBCKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEEDLJBCKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BEBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BEB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BEB0E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BEEEDLJBCKL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BEB190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BEEEDLJBCKL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEEEDLJBCKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BEEEDLJBCKL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BEEEDLJBCKL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EOIFAAMKMHC = ::ADKJKMKBFDC* (*)(void*, const ::MethodInfo*);
    struct Hook_EOIFAAMKMHC { static constexpr ::std::uintptr_t rva = 0x20BEB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIFAAMKMHC"; using Fn = Fn_EOIFAAMKMHC; };
    ::ADKJKMKBFDC* EOIFAAMKMHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_EOIFAAMKMHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADKJKMKBFDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_EOIFAAMKMHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJMNOIINAME = ::System::Void (*)(void*, ::ADKJKMKBFDC*, const ::MethodInfo*);
    struct Hook_AJMNOIINAME { static constexpr ::std::uintptr_t rva = 0x20BEB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMNOIINAME"; using Fn = Fn_AJMNOIINAME; };
    ::System::Void AJMNOIINAME(::ADKJKMKBFDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_AJMNOIINAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADKJKMKBFDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_AJMNOIINAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIBDMPPKPOB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIBDMPPKPOB { static constexpr ::std::uintptr_t rva = 0x20BEB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBDMPPKPOB"; using Fn = Fn_CIBDMPPKPOB; };
    ::System::UInt32 CIBDMPPKPOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_CIBDMPPKPOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_CIBDMPPKPOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIMHJBHMKGH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIMHJBHMKGH { static constexpr ::std::uintptr_t rva = 0x20BEB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMHJBHMKGH"; using Fn = Fn_MIMHJBHMKGH; };
    ::System::Void MIMHJBHMKGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_MIMHJBHMKGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_MIMHJBHMKGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BEB2A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BEEEDLJBCKL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BEB450u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BEEEDLJBCKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BEEEDLJBCKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BEEEDLJBCKL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BEB5D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BEB680u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BEB6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BEB7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BEEEDLJBCKL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BEB890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BEEEDLJBCKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEEDLJBCKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BEEEDLJBCKL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BEB970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEEDLJBCKL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEEDLJBCKL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEEEDLJBCKL) == 0x28, "BEEEDLJBCKL size mismatch");
static_assert(offsetof(BEEEDLJBCKL, HGJKNMJCENA) == 0x10, "BEEEDLJBCKL.HGJKNMJCENA offset mismatch");
static_assert(offsetof(BEEEDLJBCKL, DHHIJOGAOFI) == 0x18, "BEEEDLJBCKL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BEEEDLJBCKL, NMAMKMKIMPP) == 0x20, "BEEEDLJBCKL.NMAMKMKIMPP offset mismatch");
UNITYSDK_DIAG_POP
