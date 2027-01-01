#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIODIEHBGMI_CTOR_OFFSET UNITYSDK_OFFSET(0x2095CDB0)
#define JIODIEHBGMI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2095CE20)
#define JIODIEHBGMI_CCTOR_OFFSET UNITYSDK_OFFSET(0x2095D7B0)
#define JIODIEHBGMI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2095CD70)
#define JIODIEHBGMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2095CDA0)
#define JIODIEHBGMI_CLONE_OFFSET UNITYSDK_OFFSET(0x2095CF30)
#define JIODIEHBGMI_JODBIKCOKPA_OFFSET UNITYSDK_OFFSET(0x2095CF60)
#define JIODIEHBGMI_MGHDAHFEGHK_OFFSET UNITYSDK_OFFSET(0x2095CF70)
#define JIODIEHBGMI_CBKBIJKEOAK_OFFSET UNITYSDK_OFFSET(0x2095CF80)
#define JIODIEHBGMI_KOEGAGDABHA_OFFSET UNITYSDK_OFFSET(0x2095CF90)
#define JIODIEHBGMI_EQUALS_OFFSET UNITYSDK_OFFSET(0x2095CFA0)
#define JIODIEHBGMI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2095CFD0)
#define JIODIEHBGMI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2095D120)
#define JIODIEHBGMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2095D1B0)
#define JIODIEHBGMI_WRITETO_OFFSET UNITYSDK_OFFSET(0x2095D210)
#define JIODIEHBGMI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2095D350)
#define JIODIEHBGMI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2095D490)
#define JIODIEHBGMI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2095D590)

namespace offsets {
struct JIODIEHBGMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34278u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CDJACCKGKKF = 0x18u;
    static constexpr ::std::size_t kField_CCKAKOEOGMO = 0x20u;
    static constexpr ::std::size_t kField_LAPDJOMDENI = 0x28u;
    static constexpr ::std::uint32_t kStatic_PLDJFAMKKBB = 0x4D1E0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4D1E8u;
    static constexpr ::std::uint32_t kStatic_BIBDJFFECBD = 0x4D1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2095CDB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2095CE20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2095D7B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2095CD70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2095CDA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2095CF30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JODBIKCOKPA = 0x2095CF60u;
    static constexpr ::std::uintptr_t kRva_MGHDAHFEGHK = 0x2095CF70u;
    static constexpr ::std::uintptr_t kRva_CBKBIJKEOAK = 0x2095CF80u;
    static constexpr ::std::uintptr_t kRva_KOEGAGDABHA = 0x2095CF90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2095CFA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2095CFD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2095D120u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2095D1B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2095D210u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2095D350u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2095D490u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2095D590u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIODIEHBGMI_TypeDefinitionIndex = 34278u;
#pragma pack(push, 1)
class JIODIEHBGMI : public ::Il2CppObject {
public:
    using u_u_c = ::JIODIEHBGMI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* CDJACCKGKKF; // 0x18
    ::Il2CppObject* CCKAKOEOGMO; // 0x20
    ::System::UInt32 LAPDJOMDENI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_PLDJFAMKKBB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIODIEHBGMI_TypeDefinitionIndex, 0x4D1E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIODIEHBGMI_TypeDefinitionIndex, 0x4D1E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BIBDJFFECBD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIODIEHBGMI_TypeDefinitionIndex, 0x4D1F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2095CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2095CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JIODIEHBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2095D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2095CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2095CDA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JIODIEHBGMI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2095CF30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JIODIEHBGMI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIODIEHBGMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JIODIEHBGMI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JIODIEHBGMI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JODBIKCOKPA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JODBIKCOKPA { static constexpr ::std::uintptr_t rva = 0x2095CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODBIKCOKPA"; using Fn = Fn_JODBIKCOKPA; };
    ::System::UInt32 JODBIKCOKPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_JODBIKCOKPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_JODBIKCOKPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGHDAHFEGHK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MGHDAHFEGHK { static constexpr ::std::uintptr_t rva = 0x2095CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHDAHFEGHK"; using Fn = Fn_MGHDAHFEGHK; };
    ::System::Void MGHDAHFEGHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_MGHDAHFEGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_MGHDAHFEGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBKBIJKEOAK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CBKBIJKEOAK { static constexpr ::std::uintptr_t rva = 0x2095CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBKBIJKEOAK"; using Fn = Fn_CBKBIJKEOAK; };
    ::Il2CppObject* CBKBIJKEOAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_CBKBIJKEOAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_CBKBIJKEOAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KOEGAGDABHA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KOEGAGDABHA { static constexpr ::std::uintptr_t rva = 0x2095CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEGAGDABHA"; using Fn = Fn_KOEGAGDABHA; };
    ::Il2CppObject* KOEGAGDABHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_KOEGAGDABHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_KOEGAGDABHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2095CFA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2095CFD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JIODIEHBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JIODIEHBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2095D120u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2095D1B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2095D210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2095D350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2095D490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JIODIEHBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIODIEHBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JIODIEHBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2095D590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIODIEHBGMI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIODIEHBGMI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIODIEHBGMI) == 0x30, "JIODIEHBGMI size mismatch");
static_assert(offsetof(JIODIEHBGMI, DHHIJOGAOFI) == 0x10, "JIODIEHBGMI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JIODIEHBGMI, CDJACCKGKKF) == 0x18, "JIODIEHBGMI.CDJACCKGKKF offset mismatch");
static_assert(offsetof(JIODIEHBGMI, CCKAKOEOGMO) == 0x20, "JIODIEHBGMI.CCKAKOEOGMO offset mismatch");
static_assert(offsetof(JIODIEHBGMI, LAPDJOMDENI) == 0x28, "JIODIEHBGMI.LAPDJOMDENI offset mismatch");
UNITYSDK_DIAG_POP
