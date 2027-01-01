#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNFFJNEKJHA_CTOR_OFFSET UNITYSDK_OFFSET(0x207AE2F0)
#define HNFFJNEKJHA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207AE300)
#define HNFFJNEKJHA_CCTOR_OFFSET UNITYSDK_OFFSET(0x207AEE50)
#define HNFFJNEKJHA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207AE280)
#define HNFFJNEKJHA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207AE2E0)
#define HNFFJNEKJHA_CLONE_OFFSET UNITYSDK_OFFSET(0x207AE3D0)
#define HNFFJNEKJHA_PDNBOGKDGPM_OFFSET UNITYSDK_OFFSET(0x207AE4D0)
#define HNFFJNEKJHA_COIOKEFOPAH_OFFSET UNITYSDK_OFFSET(0x207AE4E0)
#define HNFFJNEKJHA_JPMOCDNPHPK_OFFSET UNITYSDK_OFFSET(0x207AE530)
#define HNFFJNEKJHA_NPLJDFECACJ_OFFSET UNITYSDK_OFFSET(0x207AE540)
#define HNFFJNEKJHA_EQUALS_OFFSET UNITYSDK_OFFSET(0x207AE550)
#define HNFFJNEKJHA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207AE730)
#define HNFFJNEKJHA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207AE8E0)
#define HNFFJNEKJHA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207AE9B0)
#define HNFFJNEKJHA_WRITETO_OFFSET UNITYSDK_OFFSET(0x207AEA10)
#define HNFFJNEKJHA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207AEB00)
#define HNFFJNEKJHA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207AEBA0)
#define HNFFJNEKJHA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207AEC50)

namespace offsets {
struct HNFFJNEKJHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HCGIFCHPCMG = 0x18u;
    static constexpr ::std::size_t kField_HCKOFAMAPPM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207AE2F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207AE300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207AEE50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207AE280u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207AE2E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207AE3D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PDNBOGKDGPM = 0x207AE4D0u;
    static constexpr ::std::uintptr_t kRva_COIOKEFOPAH = 0x207AE4E0u;
    static constexpr ::std::uintptr_t kRva_JPMOCDNPHPK = 0x207AE530u;
    static constexpr ::std::uintptr_t kRva_NPLJDFECACJ = 0x207AE540u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207AE550u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207AE730u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207AE8E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207AE9B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207AEA10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207AEB00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207AEBA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207AEC50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNFFJNEKJHA_TypeDefinitionIndex = 26475u;
#pragma pack(push, 1)
class HNFFJNEKJHA : public ::Il2CppObject {
public:
    using u_u_c = ::HNFFJNEKJHA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::EAGOKLGGHOE* HCGIFCHPCMG; // 0x18
    ::System::String* HCKOFAMAPPM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNFFJNEKJHA_TypeDefinitionIndex, 0x25DB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207AE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HNFFJNEKJHA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207AE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HNFFJNEKJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNFFJNEKJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207AEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207AE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207AE2E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HNFFJNEKJHA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207AE3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HNFFJNEKJHA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNFFJNEKJHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HNFFJNEKJHA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HNFFJNEKJHA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PDNBOGKDGPM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PDNBOGKDGPM { static constexpr ::std::uintptr_t rva = 0x207AE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNBOGKDGPM"; using Fn = Fn_PDNBOGKDGPM; };
    ::System::String* PDNBOGKDGPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_PDNBOGKDGPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_PDNBOGKDGPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COIOKEFOPAH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COIOKEFOPAH { static constexpr ::std::uintptr_t rva = 0x207AE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIOKEFOPAH"; using Fn = Fn_COIOKEFOPAH; };
    ::System::Void COIOKEFOPAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_COIOKEFOPAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_COIOKEFOPAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPMOCDNPHPK = ::EAGOKLGGHOE* (*)(void*, const ::MethodInfo*);
    struct Hook_JPMOCDNPHPK { static constexpr ::std::uintptr_t rva = 0x207AE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPMOCDNPHPK"; using Fn = Fn_JPMOCDNPHPK; };
    ::EAGOKLGGHOE* JPMOCDNPHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_JPMOCDNPHPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAGOKLGGHOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_JPMOCDNPHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPLJDFECACJ = ::System::Void (*)(void*, ::EAGOKLGGHOE*, const ::MethodInfo*);
    struct Hook_NPLJDFECACJ { static constexpr ::std::uintptr_t rva = 0x207AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLJDFECACJ"; using Fn = Fn_NPLJDFECACJ; };
    ::System::Void NPLJDFECACJ(::EAGOKLGGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_NPLJDFECACJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAGOKLGGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_NPLJDFECACJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207AE550u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HNFFJNEKJHA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207AE730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HNFFJNEKJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HNFFJNEKJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HNFFJNEKJHA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207AE8E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207AE9B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207AEA10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207AEB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HNFFJNEKJHA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207AEBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HNFFJNEKJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNFFJNEKJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HNFFJNEKJHA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207AEC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFJNEKJHA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFJNEKJHA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNFFJNEKJHA) == 0x28, "HNFFJNEKJHA size mismatch");
static_assert(offsetof(HNFFJNEKJHA, DHHIJOGAOFI) == 0x10, "HNFFJNEKJHA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HNFFJNEKJHA, HCGIFCHPCMG) == 0x18, "HNFFJNEKJHA.HCGIFCHPCMG offset mismatch");
static_assert(offsetof(HNFFJNEKJHA, HCKOFAMAPPM) == 0x20, "HNFFJNEKJHA.HCKOFAMAPPM offset mismatch");
UNITYSDK_DIAG_POP
