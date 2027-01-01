#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJODDECFHMC_CTOR_OFFSET UNITYSDK_OFFSET(0x2037C610)
#define DJODDECFHMC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2037C670)
#define DJODDECFHMC_CCTOR_OFFSET UNITYSDK_OFFSET(0x2037D220)
#define DJODDECFHMC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2037C5D0)
#define DJODDECFHMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2037C600)
#define DJODDECFHMC_CLONE_OFFSET UNITYSDK_OFFSET(0x2037C7D0)
#define DJODDECFHMC_EAPIKAKIFGN_OFFSET UNITYSDK_OFFSET(0x2037C800)
#define DJODDECFHMC_IBLNOBGIGJE_OFFSET UNITYSDK_OFFSET(0x2037C810)
#define DJODDECFHMC_HJKKCCNMLJF_OFFSET UNITYSDK_OFFSET(0x2037C820)
#define DJODDECFHMC_EBLGGODDKAD_OFFSET UNITYSDK_OFFSET(0x2037C830)
#define DJODDECFHMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2037C840)
#define DJODDECFHMC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2037C870)
#define DJODDECFHMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2037CA70)
#define DJODDECFHMC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2037CB40)
#define DJODDECFHMC_WRITETO_OFFSET UNITYSDK_OFFSET(0x2037CBA0)
#define DJODDECFHMC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2037CD10)
#define DJODDECFHMC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2037CE50)
#define DJODDECFHMC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2037CFD0)

namespace offsets {
struct DJODDECFHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34701u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPHOPJNPLKH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NICPOOMLFMK = 0x20u;
    static constexpr ::std::size_t kField_IPKDJAPPOGG = 0x28u;
    static constexpr ::std::uint32_t kStatic_DHKLCJBCBKG = 0x1EC60u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1EC68u;
    static constexpr ::std::uint32_t kStatic_POPGJBDHPIH = 0x1EC70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2037C610u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2037C670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2037D220u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2037C5D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2037C600u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2037C7D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EAPIKAKIFGN = 0x2037C800u;
    static constexpr ::std::uintptr_t kRva_IBLNOBGIGJE = 0x2037C810u;
    static constexpr ::std::uintptr_t kRva_HJKKCCNMLJF = 0x2037C820u;
    static constexpr ::std::uintptr_t kRva_EBLGGODDKAD = 0x2037C830u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2037C840u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2037C870u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2037CA70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2037CB40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2037CBA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2037CD10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2037CE50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2037CFD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJODDECFHMC_TypeDefinitionIndex = 34701u;
#pragma pack(push, 1)
class DJODDECFHMC : public ::Il2CppObject {
public:
    using u_u_c = ::DJODDECFHMC__u_u_c;
    ::Il2CppObject* BPHOPJNPLKH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* NICPOOMLFMK; // 0x20
    ::HMAAICNBKCI* IPKDJAPPOGG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DHKLCJBCBKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJODDECFHMC_TypeDefinitionIndex, 0x1EC60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJODDECFHMC_TypeDefinitionIndex, 0x1EC68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_POPGJBDHPIH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJODDECFHMC_TypeDefinitionIndex, 0x1EC70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2037C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2037C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DJODDECFHMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2037D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2037C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2037C600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DJODDECFHMC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2037C7D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DJODDECFHMC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJODDECFHMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DJODDECFHMC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DJODDECFHMC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EAPIKAKIFGN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EAPIKAKIFGN { static constexpr ::std::uintptr_t rva = 0x2037C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAPIKAKIFGN"; using Fn = Fn_EAPIKAKIFGN; };
    ::Il2CppObject* EAPIKAKIFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_EAPIKAKIFGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_EAPIKAKIFGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBLNOBGIGJE = ::HMAAICNBKCI* (*)(void*, const ::MethodInfo*);
    struct Hook_IBLNOBGIGJE { static constexpr ::std::uintptr_t rva = 0x2037C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLNOBGIGJE"; using Fn = Fn_IBLNOBGIGJE; };
    ::HMAAICNBKCI* IBLNOBGIGJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_IBLNOBGIGJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMAAICNBKCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_IBLNOBGIGJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJKKCCNMLJF = ::System::Void (*)(void*, ::HMAAICNBKCI*, const ::MethodInfo*);
    struct Hook_HJKKCCNMLJF { static constexpr ::std::uintptr_t rva = 0x2037C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKKCCNMLJF"; using Fn = Fn_HJKKCCNMLJF; };
    ::System::Void HJKKCCNMLJF(::HMAAICNBKCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_HJKKCCNMLJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMAAICNBKCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_HJKKCCNMLJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBLGGODDKAD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EBLGGODDKAD { static constexpr ::std::uintptr_t rva = 0x2037C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLGGODDKAD"; using Fn = Fn_EBLGGODDKAD; };
    ::Il2CppObject* EBLGGODDKAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_EBLGGODDKAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_EBLGGODDKAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2037C840u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2037C870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DJODDECFHMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DJODDECFHMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2037CA70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2037CB40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2037CBA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2037CD10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2037CE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DJODDECFHMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DJODDECFHMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2037CFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJODDECFHMC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJODDECFHMC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJODDECFHMC) == 0x30, "DJODDECFHMC size mismatch");
static_assert(offsetof(DJODDECFHMC, BPHOPJNPLKH) == 0x10, "DJODDECFHMC.BPHOPJNPLKH offset mismatch");
static_assert(offsetof(DJODDECFHMC, DHHIJOGAOFI) == 0x18, "DJODDECFHMC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DJODDECFHMC, NICPOOMLFMK) == 0x20, "DJODDECFHMC.NICPOOMLFMK offset mismatch");
static_assert(offsetof(DJODDECFHMC, IPKDJAPPOGG) == 0x28, "DJODDECFHMC.IPKDJAPPOGG offset mismatch");
UNITYSDK_DIAG_POP
