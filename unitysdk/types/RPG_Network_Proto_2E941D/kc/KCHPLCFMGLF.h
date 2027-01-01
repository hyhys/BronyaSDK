#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCHPLCFMGLF_CTOR_OFFSET UNITYSDK_OFFSET(0x209E63B0)
#define KCHPLCFMGLF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209E63F0)
#define KCHPLCFMGLF_CCTOR_OFFSET UNITYSDK_OFFSET(0x209E7040)
#define KCHPLCFMGLF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209E6370)
#define KCHPLCFMGLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209E63A0)
#define KCHPLCFMGLF_CLONE_OFFSET UNITYSDK_OFFSET(0x209E6580)
#define KCHPLCFMGLF_NHLEFCEKMAM_OFFSET UNITYSDK_OFFSET(0x209E65B0)
#define KCHPLCFMGLF_ADFBNDEBELO_OFFSET UNITYSDK_OFFSET(0x209E65C0)
#define KCHPLCFMGLF_NCBEGEDCAMJ_OFFSET UNITYSDK_OFFSET(0x209E65D0)
#define KCHPLCFMGLF_EQUALS_OFFSET UNITYSDK_OFFSET(0x209E65E0)
#define KCHPLCFMGLF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209E67D0)
#define KCHPLCFMGLF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209E69A0)
#define KCHPLCFMGLF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209E6AC0)
#define KCHPLCFMGLF_WRITETO_OFFSET UNITYSDK_OFFSET(0x209E6B20)
#define KCHPLCFMGLF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209E6C30)
#define KCHPLCFMGLF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209E6D20)
#define KCHPLCFMGLF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209E6E70)

namespace offsets {
struct KCHPLCFMGLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCAGFEOIGIE = 0x10u;
    static constexpr ::std::size_t kField_CIHHKPOPMEH = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CDPHHCECBJF = 0x5EF90u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5EF98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209E63B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209E63F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209E7040u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209E6370u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209E63A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209E6580u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NHLEFCEKMAM = 0x209E65B0u;
    static constexpr ::std::uintptr_t kRva_ADFBNDEBELO = 0x209E65C0u;
    static constexpr ::std::uintptr_t kRva_NCBEGEDCAMJ = 0x209E65D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209E65E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209E67D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209E69A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209E6AC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209E6B20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209E6C30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209E6D20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209E6E70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCHPLCFMGLF_TypeDefinitionIndex = 28562u;
#pragma pack(push, 1)
class KCHPLCFMGLF : public ::Il2CppObject {
public:
    using u_u_c = ::KCHPLCFMGLF__u_u_c;
    ::GAJDPEBBFMG* CCAGFEOIGIE; // 0x10
    ::Il2CppObject* CIHHKPOPMEH; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CDPHHCECBJF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KCHPLCFMGLF_TypeDefinitionIndex, 0x5EF90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KCHPLCFMGLF_TypeDefinitionIndex, 0x5EF98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209E63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209E63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KCHPLCFMGLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209E7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209E6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209E63A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KCHPLCFMGLF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209E6580u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KCHPLCFMGLF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCHPLCFMGLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KCHPLCFMGLF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KCHPLCFMGLF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHLEFCEKMAM = ::GAJDPEBBFMG* (*)(void*, const ::MethodInfo*);
    struct Hook_NHLEFCEKMAM { static constexpr ::std::uintptr_t rva = 0x209E65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLEFCEKMAM"; using Fn = Fn_NHLEFCEKMAM; };
    ::GAJDPEBBFMG* NHLEFCEKMAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_NHLEFCEKMAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAJDPEBBFMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_NHLEFCEKMAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADFBNDEBELO = ::System::Void (*)(void*, ::GAJDPEBBFMG*, const ::MethodInfo*);
    struct Hook_ADFBNDEBELO { static constexpr ::std::uintptr_t rva = 0x209E65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFBNDEBELO"; using Fn = Fn_ADFBNDEBELO; };
    ::System::Void ADFBNDEBELO(::GAJDPEBBFMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_ADFBNDEBELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAJDPEBBFMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_ADFBNDEBELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCBEGEDCAMJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NCBEGEDCAMJ { static constexpr ::std::uintptr_t rva = 0x209E65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBEGEDCAMJ"; using Fn = Fn_NCBEGEDCAMJ; };
    ::Il2CppObject* NCBEGEDCAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_NCBEGEDCAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_NCBEGEDCAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209E65E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209E67D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KCHPLCFMGLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KCHPLCFMGLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209E69A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209E6AC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209E6B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209E6C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209E6D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KCHPLCFMGLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KCHPLCFMGLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209E6E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCHPLCFMGLF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCHPLCFMGLF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCHPLCFMGLF) == 0x28, "KCHPLCFMGLF size mismatch");
static_assert(offsetof(KCHPLCFMGLF, CCAGFEOIGIE) == 0x10, "KCHPLCFMGLF.CCAGFEOIGIE offset mismatch");
static_assert(offsetof(KCHPLCFMGLF, CIHHKPOPMEH) == 0x18, "KCHPLCFMGLF.CIHHKPOPMEH offset mismatch");
static_assert(offsetof(KCHPLCFMGLF, DHHIJOGAOFI) == 0x20, "KCHPLCFMGLF.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
