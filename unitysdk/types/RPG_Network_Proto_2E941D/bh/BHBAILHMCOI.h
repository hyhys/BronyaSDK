#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHBAILHMCOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEA9880)
#define BHBAILHMCOI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEA9920)
#define BHBAILHMCOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEAA360)
#define BHBAILHMCOI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEA9810)
#define BHBAILHMCOI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEA9870)
#define BHBAILHMCOI_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEA99E0)
#define BHBAILHMCOI_GEBAJCLPCCF_OFFSET UNITYSDK_OFFSET(0x1FEA9A30)
#define BHBAILHMCOI_APJNCOIKGGK_OFFSET UNITYSDK_OFFSET(0x1FEA9A40)
#define BHBAILHMCOI_DMCFFFMJPHM_OFFSET UNITYSDK_OFFSET(0x1FEA9A50)
#define BHBAILHMCOI_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEA9A60)
#define BHBAILHMCOI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEA9AC0)
#define BHBAILHMCOI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEA9C30)
#define BHBAILHMCOI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEA9CE0)
#define BHBAILHMCOI_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEA9D40)
#define BHBAILHMCOI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEA9E60)
#define BHBAILHMCOI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEA9F70)
#define BHBAILHMCOI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEAA0C0)

namespace offsets {
struct BHBAILHMCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30635u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNJIFFEOPFG = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KKDPMDHJAPK = 0x20u;
    static constexpr ::std::size_t kField_CILIMDNIADN = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x40530u;
    static constexpr ::std::uint32_t kStatic_IHGNMOECLFJ = 0x40538u;
    static constexpr ::std::uint32_t kStatic_INKKFBIKCIC = 0x40540u;
    static constexpr ::std::uint32_t kStatic_DFIOHKPABHL = 0x40548u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEA9880u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEA9920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEAA360u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEA9810u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEA9870u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEA99E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GEBAJCLPCCF = 0x1FEA9A30u;
    static constexpr ::std::uintptr_t kRva_APJNCOIKGGK = 0x1FEA9A40u;
    static constexpr ::std::uintptr_t kRva_DMCFFFMJPHM = 0x1FEA9A50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEA9A60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEA9AC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEA9C30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEA9CE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEA9D40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEA9E60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEA9F70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEAA0C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHBAILHMCOI_TypeDefinitionIndex = 30635u;
#pragma pack(push, 1)
class BHBAILHMCOI : public ::Il2CppObject {
public:
    using u_u_c = ::BHBAILHMCOI__u_u_c;
    ::Il2CppObject* KNJIFFEOPFG; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* KKDPMDHJAPK; // 0x20
    ::Il2CppObject* CILIMDNIADN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBAILHMCOI_TypeDefinitionIndex, 0x40530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IHGNMOECLFJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBAILHMCOI_TypeDefinitionIndex, 0x40538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_INKKFBIKCIC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBAILHMCOI_TypeDefinitionIndex, 0x40540u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DFIOHKPABHL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHBAILHMCOI_TypeDefinitionIndex, 0x40548u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEA9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEA9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BHBAILHMCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEAA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEA9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEA9870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BHBAILHMCOI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEA99E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BHBAILHMCOI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHBAILHMCOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BHBAILHMCOI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BHBAILHMCOI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GEBAJCLPCCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GEBAJCLPCCF { static constexpr ::std::uintptr_t rva = 0x1FEA9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBAJCLPCCF"; using Fn = Fn_GEBAJCLPCCF; };
    ::Il2CppObject* GEBAJCLPCCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_GEBAJCLPCCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_GEBAJCLPCCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APJNCOIKGGK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_APJNCOIKGGK { static constexpr ::std::uintptr_t rva = 0x1FEA9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APJNCOIKGGK"; using Fn = Fn_APJNCOIKGGK; };
    ::Il2CppObject* APJNCOIKGGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_APJNCOIKGGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_APJNCOIKGGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCFFFMJPHM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DMCFFFMJPHM { static constexpr ::std::uintptr_t rva = 0x1FEA9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCFFFMJPHM"; using Fn = Fn_DMCFFFMJPHM; };
    ::Il2CppObject* DMCFFFMJPHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_DMCFFFMJPHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_DMCFFFMJPHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEA9A60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEA9AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BHBAILHMCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BHBAILHMCOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEA9C30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEA9CE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEA9D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEA9E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEA9F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BHBAILHMCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BHBAILHMCOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEAA0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBAILHMCOI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBAILHMCOI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHBAILHMCOI) == 0x30, "BHBAILHMCOI size mismatch");
static_assert(offsetof(BHBAILHMCOI, KNJIFFEOPFG) == 0x10, "BHBAILHMCOI.KNJIFFEOPFG offset mismatch");
static_assert(offsetof(BHBAILHMCOI, DHHIJOGAOFI) == 0x18, "BHBAILHMCOI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BHBAILHMCOI, KKDPMDHJAPK) == 0x20, "BHBAILHMCOI.KKDPMDHJAPK offset mismatch");
static_assert(offsetof(BHBAILHMCOI, CILIMDNIADN) == 0x28, "BHBAILHMCOI.CILIMDNIADN offset mismatch");
UNITYSDK_DIAG_POP
