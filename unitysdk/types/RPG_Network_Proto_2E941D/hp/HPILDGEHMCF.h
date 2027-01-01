#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPILDGEHMCF_CTOR_OFFSET UNITYSDK_OFFSET(0x207CB460)
#define HPILDGEHMCF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207CB470)
#define HPILDGEHMCF_CCTOR_OFFSET UNITYSDK_OFFSET(0x207CBDB0)
#define HPILDGEHMCF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207CB420)
#define HPILDGEHMCF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207CB450)
#define HPILDGEHMCF_CLONE_OFFSET UNITYSDK_OFFSET(0x207CB500)
#define HPILDGEHMCF_KPIKOLEGENM_OFFSET UNITYSDK_OFFSET(0x207CB5A0)
#define HPILDGEHMCF_DGNGPKEFJEG_OFFSET UNITYSDK_OFFSET(0x207CB5B0)
#define HPILDGEHMCF_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x207CB5C0)
#define HPILDGEHMCF_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x207CB5D0)
#define HPILDGEHMCF_EQUALS_OFFSET UNITYSDK_OFFSET(0x207CB5E0)
#define HPILDGEHMCF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207CB760)
#define HPILDGEHMCF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207CB8E0)
#define HPILDGEHMCF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207CB960)
#define HPILDGEHMCF_WRITETO_OFFSET UNITYSDK_OFFSET(0x207CB9C0)
#define HPILDGEHMCF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207CBAA0)
#define HPILDGEHMCF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207CBB70)
#define HPILDGEHMCF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207CBC20)

namespace offsets {
struct HPILDGEHMCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MAFPEGFDMGP = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x280F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207CB460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207CB470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207CBDB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207CB420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207CB450u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207CB500u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KPIKOLEGENM = 0x207CB5A0u;
    static constexpr ::std::uintptr_t kRva_DGNGPKEFJEG = 0x207CB5B0u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x207CB5C0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x207CB5D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207CB5E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207CB760u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207CB8E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207CB960u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207CB9C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207CBAA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207CBB70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207CBC20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPILDGEHMCF_TypeDefinitionIndex = 33204u;
#pragma pack(push, 1)
class HPILDGEHMCF : public ::Il2CppObject {
public:
    using u_u_c = ::HPILDGEHMCF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::JGDOHOFOFOF* MAFPEGFDMGP; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPILDGEHMCF_TypeDefinitionIndex, 0x280F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207CB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HPILDGEHMCF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207CB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HPILDGEHMCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPILDGEHMCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207CBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207CB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207CB450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HPILDGEHMCF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207CB500u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HPILDGEHMCF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPILDGEHMCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPILDGEHMCF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HPILDGEHMCF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KPIKOLEGENM = ::JGDOHOFOFOF* (*)(void*, const ::MethodInfo*);
    struct Hook_KPIKOLEGENM { static constexpr ::std::uintptr_t rva = 0x207CB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIKOLEGENM"; using Fn = Fn_KPIKOLEGENM; };
    ::JGDOHOFOFOF* KPIKOLEGENM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_KPIKOLEGENM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGDOHOFOFOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_KPIKOLEGENM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGNGPKEFJEG = ::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*);
    struct Hook_DGNGPKEFJEG { static constexpr ::std::uintptr_t rva = 0x207CB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNGPKEFJEG"; using Fn = Fn_DGNGPKEFJEG; };
    ::System::Void DGNGPKEFJEG(::JGDOHOFOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_DGNGPKEFJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_DGNGPKEFJEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x207CB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x207CB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207CB5E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HPILDGEHMCF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207CB760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HPILDGEHMCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPILDGEHMCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HPILDGEHMCF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207CB8E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207CB960u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207CB9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207CBAA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HPILDGEHMCF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207CBB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HPILDGEHMCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPILDGEHMCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HPILDGEHMCF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207CBC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPILDGEHMCF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPILDGEHMCF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPILDGEHMCF) == 0x28, "HPILDGEHMCF size mismatch");
static_assert(offsetof(HPILDGEHMCF, DHHIJOGAOFI) == 0x10, "HPILDGEHMCF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HPILDGEHMCF, MAFPEGFDMGP) == 0x18, "HPILDGEHMCF.MAFPEGFDMGP offset mismatch");
static_assert(offsetof(HPILDGEHMCF, NAEACGPKNNH) == 0x20, "HPILDGEHMCF.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
