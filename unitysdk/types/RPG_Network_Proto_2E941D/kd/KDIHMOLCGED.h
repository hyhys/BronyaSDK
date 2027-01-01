#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDIHMOLCGED_CTOR_OFFSET UNITYSDK_OFFSET(0x209F26F0)
#define KDIHMOLCGED_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209F2740)
#define KDIHMOLCGED_CCTOR_OFFSET UNITYSDK_OFFSET(0x209F2F50)
#define KDIHMOLCGED_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209F26B0)
#define KDIHMOLCGED_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209F26E0)
#define KDIHMOLCGED_CLONE_OFFSET UNITYSDK_OFFSET(0x209F27D0)
#define KDIHMOLCGED_PNKNFPCPAAI_OFFSET UNITYSDK_OFFSET(0x209F2800)
#define KDIHMOLCGED_BAMLOLEEIML_OFFSET UNITYSDK_OFFSET(0x209F2810)
#define KDIHMOLCGED_HIAKKENIAFA_OFFSET UNITYSDK_OFFSET(0x209F2820)
#define KDIHMOLCGED_EQUALS_OFFSET UNITYSDK_OFFSET(0x209F2830)
#define KDIHMOLCGED_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209F2930)
#define KDIHMOLCGED_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209F2A20)
#define KDIHMOLCGED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209F2B20)
#define KDIHMOLCGED_WRITETO_OFFSET UNITYSDK_OFFSET(0x209F2B80)
#define KDIHMOLCGED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209F2C60)
#define KDIHMOLCGED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209F2D40)
#define KDIHMOLCGED_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209F2D90)

namespace offsets {
struct KDIHMOLCGED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HCDJLIGOKJI = 0x18u;
    static constexpr ::std::size_t kField_FKHIFCDFCKJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_PBPHCIKJINI = 0x600A0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x600A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209F26F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209F2740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209F2F50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209F26B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209F26E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209F27D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PNKNFPCPAAI = 0x209F2800u;
    static constexpr ::std::uintptr_t kRva_BAMLOLEEIML = 0x209F2810u;
    static constexpr ::std::uintptr_t kRva_HIAKKENIAFA = 0x209F2820u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209F2830u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209F2930u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209F2A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209F2B20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209F2B80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209F2C60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209F2D40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209F2D90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDIHMOLCGED_TypeDefinitionIndex = 29797u;
#pragma pack(push, 1)
class KDIHMOLCGED : public ::Il2CppObject {
public:
    using u_u_c = ::KDIHMOLCGED__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* HCDJLIGOKJI; // 0x18
    ::System::UInt32 FKHIFCDFCKJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_PBPHCIKJINI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDIHMOLCGED_TypeDefinitionIndex, 0x600A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDIHMOLCGED_TypeDefinitionIndex, 0x600A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209F26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KDIHMOLCGED*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209F2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KDIHMOLCGED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDIHMOLCGED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209F2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209F26E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KDIHMOLCGED* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209F27D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KDIHMOLCGED* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDIHMOLCGED* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KDIHMOLCGED* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KDIHMOLCGED*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PNKNFPCPAAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PNKNFPCPAAI { static constexpr ::std::uintptr_t rva = 0x209F2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKNFPCPAAI"; using Fn = Fn_PNKNFPCPAAI; };
    ::System::UInt32 PNKNFPCPAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_PNKNFPCPAAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_PNKNFPCPAAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAMLOLEEIML = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BAMLOLEEIML { static constexpr ::std::uintptr_t rva = 0x209F2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMLOLEEIML"; using Fn = Fn_BAMLOLEEIML; };
    ::System::Void BAMLOLEEIML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_BAMLOLEEIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_BAMLOLEEIML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIAKKENIAFA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HIAKKENIAFA { static constexpr ::std::uintptr_t rva = 0x209F2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIAKKENIAFA"; using Fn = Fn_HIAKKENIAFA; };
    ::Il2CppObject* HIAKKENIAFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_HIAKKENIAFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_HIAKKENIAFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209F2830u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KDIHMOLCGED*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209F2930u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KDIHMOLCGED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KDIHMOLCGED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KDIHMOLCGED* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209F2A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209F2B20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209F2B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209F2C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KDIHMOLCGED*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209F2D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KDIHMOLCGED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDIHMOLCGED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KDIHMOLCGED* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209F2D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIHMOLCGED_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIHMOLCGED_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDIHMOLCGED) == 0x28, "KDIHMOLCGED size mismatch");
static_assert(offsetof(KDIHMOLCGED, DHHIJOGAOFI) == 0x10, "KDIHMOLCGED.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KDIHMOLCGED, HCDJLIGOKJI) == 0x18, "KDIHMOLCGED.HCDJLIGOKJI offset mismatch");
static_assert(offsetof(KDIHMOLCGED, FKHIFCDFCKJ) == 0x20, "KDIHMOLCGED.FKHIFCDFCKJ offset mismatch");
UNITYSDK_DIAG_POP
