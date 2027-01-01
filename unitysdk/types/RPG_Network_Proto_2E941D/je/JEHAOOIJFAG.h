#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEHAOOIJFAG_CTOR_OFFSET UNITYSDK_OFFSET(0x20903D10)
#define JEHAOOIJFAG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20903D20)
#define JEHAOOIJFAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20904630)
#define JEHAOOIJFAG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20903CD0)
#define JEHAOOIJFAG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20903D00)
#define JEHAOOIJFAG_CLONE_OFFSET UNITYSDK_OFFSET(0x20903D70)
#define JEHAOOIJFAG_FKJFOIDMJII_OFFSET UNITYSDK_OFFSET(0x20903DD0)
#define JEHAOOIJFAG_EBPCOBLFCAB_OFFSET UNITYSDK_OFFSET(0x20903DE0)
#define JEHAOOIJFAG_PJLEOJKPGAJ_OFFSET UNITYSDK_OFFSET(0x20903E30)
#define JEHAOOIJFAG_GNBIPGJGOAJ_OFFSET UNITYSDK_OFFSET(0x20903E40)
#define JEHAOOIJFAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20903E50)
#define JEHAOOIJFAG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20903E80)
#define JEHAOOIJFAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209040A0)
#define JEHAOOIJFAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20904240)
#define JEHAOOIJFAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x209042A0)
#define JEHAOOIJFAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209043A0)
#define JEHAOOIJFAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20904420)
#define JEHAOOIJFAG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20904480)

namespace offsets {
struct JEHAOOIJFAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26582u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBNOLMHICMH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BCLKCLDFMOA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20903D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20903D20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20904630u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20903CD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20903D00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20903D70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FKJFOIDMJII = 0x20903DD0u;
    static constexpr ::std::uintptr_t kRva_EBPCOBLFCAB = 0x20903DE0u;
    static constexpr ::std::uintptr_t kRva_PJLEOJKPGAJ = 0x20903E30u;
    static constexpr ::std::uintptr_t kRva_GNBIPGJGOAJ = 0x20903E40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20903E50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20903E80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209040A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20904240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209042A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209043A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20904420u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20904480u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEHAOOIJFAG_TypeDefinitionIndex = 26582u;
#pragma pack(push, 1)
class JEHAOOIJFAG : public ::Il2CppObject {
public:
    using u_u_c = ::JEHAOOIJFAG__u_u_c;
    ::System::String* KBNOLMHICMH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Double BCLKCLDFMOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEHAOOIJFAG_TypeDefinitionIndex, 0x19FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20903D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JEHAOOIJFAG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20903D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JEHAOOIJFAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEHAOOIJFAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20904630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20903CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20903D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JEHAOOIJFAG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20903D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JEHAOOIJFAG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEHAOOIJFAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEHAOOIJFAG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JEHAOOIJFAG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FKJFOIDMJII = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FKJFOIDMJII { static constexpr ::std::uintptr_t rva = 0x20903DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKJFOIDMJII"; using Fn = Fn_FKJFOIDMJII; };
    ::System::String* FKJFOIDMJII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_FKJFOIDMJII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_FKJFOIDMJII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBPCOBLFCAB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EBPCOBLFCAB { static constexpr ::std::uintptr_t rva = 0x20903DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPCOBLFCAB"; using Fn = Fn_EBPCOBLFCAB; };
    ::System::Void EBPCOBLFCAB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_EBPCOBLFCAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_EBPCOBLFCAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJLEOJKPGAJ = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_PJLEOJKPGAJ { static constexpr ::std::uintptr_t rva = 0x20903E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLEOJKPGAJ"; using Fn = Fn_PJLEOJKPGAJ; };
    ::System::Double PJLEOJKPGAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_PJLEOJKPGAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_PJLEOJKPGAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNBIPGJGOAJ = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_GNBIPGJGOAJ { static constexpr ::std::uintptr_t rva = 0x20903E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBIPGJGOAJ"; using Fn = Fn_GNBIPGJGOAJ; };
    ::System::Void GNBIPGJGOAJ(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_GNBIPGJGOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_GNBIPGJGOAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20903E50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JEHAOOIJFAG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20903E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JEHAOOIJFAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JEHAOOIJFAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JEHAOOIJFAG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209040A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20904240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209042A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209043A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JEHAOOIJFAG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20904420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JEHAOOIJFAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEHAOOIJFAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JEHAOOIJFAG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20904480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHAOOIJFAG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHAOOIJFAG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEHAOOIJFAG) == 0x28, "JEHAOOIJFAG size mismatch");
static_assert(offsetof(JEHAOOIJFAG, KBNOLMHICMH) == 0x10, "JEHAOOIJFAG.KBNOLMHICMH offset mismatch");
static_assert(offsetof(JEHAOOIJFAG, DHHIJOGAOFI) == 0x18, "JEHAOOIJFAG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JEHAOOIJFAG, BCLKCLDFMOA) == 0x20, "JEHAOOIJFAG.BCLKCLDFMOA offset mismatch");
UNITYSDK_DIAG_POP
