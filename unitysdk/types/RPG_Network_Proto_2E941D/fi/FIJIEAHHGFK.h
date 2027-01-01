#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIJIEAHHGFK_CTOR_OFFSET UNITYSDK_OFFSET(0x2056F450)
#define FIJIEAHHGFK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2056F490)
#define FIJIEAHHGFK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2056FD10)
#define FIJIEAHHGFK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2056F410)
#define FIJIEAHHGFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2056F440)
#define FIJIEAHHGFK_CLONE_OFFSET UNITYSDK_OFFSET(0x2056F520)
#define FIJIEAHHGFK_MFFNOBPDPIP_OFFSET UNITYSDK_OFFSET(0x2056F550)
#define FIJIEAHHGFK_PJLAFENJPNA_OFFSET UNITYSDK_OFFSET(0x2056F560)
#define FIJIEAHHGFK_LCHHOMMPFCN_OFFSET UNITYSDK_OFFSET(0x2056F570)
#define FIJIEAHHGFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2056F580)
#define FIJIEAHHGFK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2056F6E0)
#define FIJIEAHHGFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2056F810)
#define FIJIEAHHGFK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2056F880)
#define FIJIEAHHGFK_WRITETO_OFFSET UNITYSDK_OFFSET(0x2056F8E0)
#define FIJIEAHHGFK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2056FA20)
#define FIJIEAHHGFK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2056FAB0)
#define FIJIEAHHGFK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2056FB50)

namespace offsets {
struct FIJIEAHHGFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GKENPDNNAKC = 0x18u;
    static constexpr ::std::size_t kField_OHCDIALNEKO = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x51570u;
    static constexpr ::std::uint32_t kStatic_ECFIHCFFJED = 0x51578u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2056F450u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2056F490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2056FD10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2056F410u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2056F440u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2056F520u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MFFNOBPDPIP = 0x2056F550u;
    static constexpr ::std::uintptr_t kRva_PJLAFENJPNA = 0x2056F560u;
    static constexpr ::std::uintptr_t kRva_LCHHOMMPFCN = 0x2056F570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2056F580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2056F6E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2056F810u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2056F880u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2056F8E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2056FA20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2056FAB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2056FB50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIJIEAHHGFK_TypeDefinitionIndex = 33849u;
#pragma pack(push, 1)
class FIJIEAHHGFK : public ::Il2CppObject {
public:
    using u_u_c = ::FIJIEAHHGFK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* GKENPDNNAKC; // 0x18
    ::System::Boolean OHCDIALNEKO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FIJIEAHHGFK_TypeDefinitionIndex, 0x51570u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ECFIHCFFJED() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FIJIEAHHGFK_TypeDefinitionIndex, 0x51578u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2056F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FIJIEAHHGFK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2056F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FIJIEAHHGFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIJIEAHHGFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2056FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2056F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2056F440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FIJIEAHHGFK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2056F520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FIJIEAHHGFK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIJIEAHHGFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FIJIEAHHGFK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FIJIEAHHGFK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MFFNOBPDPIP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MFFNOBPDPIP { static constexpr ::std::uintptr_t rva = 0x2056F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFNOBPDPIP"; using Fn = Fn_MFFNOBPDPIP; };
    ::System::Boolean MFFNOBPDPIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_MFFNOBPDPIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_MFFNOBPDPIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJLAFENJPNA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJLAFENJPNA { static constexpr ::std::uintptr_t rva = 0x2056F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLAFENJPNA"; using Fn = Fn_PJLAFENJPNA; };
    ::System::Void PJLAFENJPNA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_PJLAFENJPNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_PJLAFENJPNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCHHOMMPFCN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LCHHOMMPFCN { static constexpr ::std::uintptr_t rva = 0x2056F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHHOMMPFCN"; using Fn = Fn_LCHHOMMPFCN; };
    ::Il2CppObject* LCHHOMMPFCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_LCHHOMMPFCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_LCHHOMMPFCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2056F580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FIJIEAHHGFK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2056F6E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FIJIEAHHGFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FIJIEAHHGFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FIJIEAHHGFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2056F810u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2056F880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2056F8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2056FA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FIJIEAHHGFK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2056FAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FIJIEAHHGFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIJIEAHHGFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FIJIEAHHGFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2056FB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJIEAHHGFK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJIEAHHGFK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIJIEAHHGFK) == 0x28, "FIJIEAHHGFK size mismatch");
static_assert(offsetof(FIJIEAHHGFK, DHHIJOGAOFI) == 0x10, "FIJIEAHHGFK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FIJIEAHHGFK, GKENPDNNAKC) == 0x18, "FIJIEAHHGFK.GKENPDNNAKC offset mismatch");
static_assert(offsetof(FIJIEAHHGFK, OHCDIALNEKO) == 0x20, "FIJIEAHHGFK.OHCDIALNEKO offset mismatch");
UNITYSDK_DIAG_POP
