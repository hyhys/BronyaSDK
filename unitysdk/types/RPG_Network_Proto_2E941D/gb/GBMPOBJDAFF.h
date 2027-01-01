#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/di/DIKCFAICOHB.h"

#define GBMPOBJDAFF_CTOR_OFFSET UNITYSDK_OFFSET(0x205F1F10)
#define GBMPOBJDAFF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205F1F20)
#define GBMPOBJDAFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x205F28E0)
#define GBMPOBJDAFF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205F1ED0)
#define GBMPOBJDAFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205F1F00)
#define GBMPOBJDAFF_CLONE_OFFSET UNITYSDK_OFFSET(0x205F1FA0)
#define GBMPOBJDAFF_EJDIMEGMAKG_OFFSET UNITYSDK_OFFSET(0x205F2030)
#define GBMPOBJDAFF_GOIACKBBPOD_OFFSET UNITYSDK_OFFSET(0x205F2040)
#define GBMPOBJDAFF_MLJCADDHPNK_OFFSET UNITYSDK_OFFSET(0x205F2050)
#define GBMPOBJDAFF_PJHFHFLGBGC_OFFSET UNITYSDK_OFFSET(0x205F2060)
#define GBMPOBJDAFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x205F2070)
#define GBMPOBJDAFF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205F21F0)
#define GBMPOBJDAFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205F2370)
#define GBMPOBJDAFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205F23B0)
#define GBMPOBJDAFF_WRITETO_OFFSET UNITYSDK_OFFSET(0x205F2410)
#define GBMPOBJDAFF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205F2500)
#define GBMPOBJDAFF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205F2610)
#define GBMPOBJDAFF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205F26F0)

namespace offsets {
struct GBMPOBJDAFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30158u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KNNNFHBBKKF = 0x18u;
    static constexpr ::std::size_t kField_EMHBAOIIKLC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x62940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205F1F10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205F1F20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205F28E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205F1ED0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205F1F00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205F1FA0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJDIMEGMAKG = 0x205F2030u;
    static constexpr ::std::uintptr_t kRva_GOIACKBBPOD = 0x205F2040u;
    static constexpr ::std::uintptr_t kRva_MLJCADDHPNK = 0x205F2050u;
    static constexpr ::std::uintptr_t kRva_PJHFHFLGBGC = 0x205F2060u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205F2070u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205F21F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205F2370u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205F23B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205F2410u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205F2500u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205F2610u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205F26F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBMPOBJDAFF_TypeDefinitionIndex = 30158u;
#pragma pack(push, 1)
class GBMPOBJDAFF : public ::Il2CppObject {
public:
    using u_u_c = ::GBMPOBJDAFF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::FOJDKLCHCKG* KNNNFHBBKKF; // 0x18
    ::DIKCFAICOHB EMHBAOIIKLC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GBMPOBJDAFF_TypeDefinitionIndex, 0x62940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GBMPOBJDAFF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205F1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GBMPOBJDAFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBMPOBJDAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205F28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205F1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205F1F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GBMPOBJDAFF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205F1FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GBMPOBJDAFF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBMPOBJDAFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GBMPOBJDAFF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GBMPOBJDAFF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJDIMEGMAKG = ::DIKCFAICOHB (*)(void*, const ::MethodInfo*);
    struct Hook_EJDIMEGMAKG { static constexpr ::std::uintptr_t rva = 0x205F2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDIMEGMAKG"; using Fn = Fn_EJDIMEGMAKG; };
    ::DIKCFAICOHB EJDIMEGMAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_EJDIMEGMAKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIKCFAICOHB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_EJDIMEGMAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIACKBBPOD = ::System::Void (*)(void*, ::DIKCFAICOHB, const ::MethodInfo*);
    struct Hook_GOIACKBBPOD { static constexpr ::std::uintptr_t rva = 0x205F2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIACKBBPOD"; using Fn = Fn_GOIACKBBPOD; };
    ::System::Void GOIACKBBPOD(::DIKCFAICOHB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_GOIACKBBPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKCFAICOHB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_GOIACKBBPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLJCADDHPNK = ::FOJDKLCHCKG* (*)(void*, const ::MethodInfo*);
    struct Hook_MLJCADDHPNK { static constexpr ::std::uintptr_t rva = 0x205F2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJCADDHPNK"; using Fn = Fn_MLJCADDHPNK; };
    ::FOJDKLCHCKG* MLJCADDHPNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_MLJCADDHPNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOJDKLCHCKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_MLJCADDHPNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJHFHFLGBGC = ::System::Void (*)(void*, ::FOJDKLCHCKG*, const ::MethodInfo*);
    struct Hook_PJHFHFLGBGC { static constexpr ::std::uintptr_t rva = 0x205F2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJHFHFLGBGC"; using Fn = Fn_PJHFHFLGBGC; };
    ::System::Void PJHFHFLGBGC(::FOJDKLCHCKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_PJHFHFLGBGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOJDKLCHCKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_PJHFHFLGBGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205F2070u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GBMPOBJDAFF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205F21F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GBMPOBJDAFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GBMPOBJDAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GBMPOBJDAFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205F2370u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205F23B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205F2410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205F2500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GBMPOBJDAFF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205F2610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GBMPOBJDAFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBMPOBJDAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GBMPOBJDAFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205F26F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMPOBJDAFF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMPOBJDAFF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBMPOBJDAFF) == 0x28, "GBMPOBJDAFF size mismatch");
static_assert(offsetof(GBMPOBJDAFF, DHHIJOGAOFI) == 0x10, "GBMPOBJDAFF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GBMPOBJDAFF, KNNNFHBBKKF) == 0x18, "GBMPOBJDAFF.KNNNFHBBKKF offset mismatch");
static_assert(offsetof(GBMPOBJDAFF, EMHBAOIIKLC) == 0x20, "GBMPOBJDAFF.EMHBAOIIKLC offset mismatch");
UNITYSDK_DIAG_POP
