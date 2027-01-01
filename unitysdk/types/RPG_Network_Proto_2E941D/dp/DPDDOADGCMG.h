#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPDDOADGCMG_CTOR_OFFSET UNITYSDK_OFFSET(0x203B8F70)
#define DPDDOADGCMG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203B8FC0)
#define DPDDOADGCMG_CCTOR_OFFSET UNITYSDK_OFFSET(0x203B98D0)
#define DPDDOADGCMG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203B8F30)
#define DPDDOADGCMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203B8F60)
#define DPDDOADGCMG_CLONE_OFFSET UNITYSDK_OFFSET(0x203B9080)
#define DPDDOADGCMG_ALBLIFOEPBK_OFFSET UNITYSDK_OFFSET(0x203B90B0)
#define DPDDOADGCMG_AIGPDFPCKJC_OFFSET UNITYSDK_OFFSET(0x203B90C0)
#define DPDDOADGCMG_HNCPMNHNIKC_OFFSET UNITYSDK_OFFSET(0x203B90D0)
#define DPDDOADGCMG_EQUALS_OFFSET UNITYSDK_OFFSET(0x203B90E0)
#define DPDDOADGCMG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203B9230)
#define DPDDOADGCMG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203B9350)
#define DPDDOADGCMG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203B93C0)
#define DPDDOADGCMG_WRITETO_OFFSET UNITYSDK_OFFSET(0x203B9420)
#define DPDDOADGCMG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203B9530)
#define DPDDOADGCMG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203B9660)
#define DPDDOADGCMG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203B9700)

namespace offsets {
struct DPDDOADGCMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30160u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DIIJEOEKGGO = 0x18u;
    static constexpr ::std::size_t kField_PJEDBGODLBM = 0x20u;
    static constexpr ::std::uint32_t kStatic_OPGEBCGPMJH = 0x25E40u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25E48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203B8F70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203B8FC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203B98D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203B8F30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203B8F60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203B9080u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ALBLIFOEPBK = 0x203B90B0u;
    static constexpr ::std::uintptr_t kRva_AIGPDFPCKJC = 0x203B90C0u;
    static constexpr ::std::uintptr_t kRva_HNCPMNHNIKC = 0x203B90D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203B90E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203B9230u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203B9350u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203B93C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203B9420u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203B9530u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203B9660u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203B9700u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPDDOADGCMG_TypeDefinitionIndex = 30160u;
#pragma pack(push, 1)
class DPDDOADGCMG : public ::Il2CppObject {
public:
    using u_u_c = ::DPDDOADGCMG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* DIIJEOEKGGO; // 0x18
    ::System::UInt32 PJEDBGODLBM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OPGEBCGPMJH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPDDOADGCMG_TypeDefinitionIndex, 0x25E40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPDDOADGCMG_TypeDefinitionIndex, 0x25E48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203B8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DPDDOADGCMG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203B8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DPDDOADGCMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPDDOADGCMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203B98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203B8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203B8F60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DPDDOADGCMG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203B9080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DPDDOADGCMG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPDDOADGCMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DPDDOADGCMG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DPDDOADGCMG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ALBLIFOEPBK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ALBLIFOEPBK { static constexpr ::std::uintptr_t rva = 0x203B90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBLIFOEPBK"; using Fn = Fn_ALBLIFOEPBK; };
    ::Il2CppObject* ALBLIFOEPBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_ALBLIFOEPBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_ALBLIFOEPBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIGPDFPCKJC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AIGPDFPCKJC { static constexpr ::std::uintptr_t rva = 0x203B90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIGPDFPCKJC"; using Fn = Fn_AIGPDFPCKJC; };
    ::System::UInt32 AIGPDFPCKJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_AIGPDFPCKJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_AIGPDFPCKJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNCPMNHNIKC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNCPMNHNIKC { static constexpr ::std::uintptr_t rva = 0x203B90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNCPMNHNIKC"; using Fn = Fn_HNCPMNHNIKC; };
    ::System::Void HNCPMNHNIKC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_HNCPMNHNIKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_HNCPMNHNIKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203B90E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DPDDOADGCMG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203B9230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DPDDOADGCMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DPDDOADGCMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DPDDOADGCMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203B9350u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203B93C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203B9420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203B9530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DPDDOADGCMG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203B9660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DPDDOADGCMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPDDOADGCMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DPDDOADGCMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203B9700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDDOADGCMG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDDOADGCMG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPDDOADGCMG) == 0x28, "DPDDOADGCMG size mismatch");
static_assert(offsetof(DPDDOADGCMG, DHHIJOGAOFI) == 0x10, "DPDDOADGCMG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DPDDOADGCMG, DIIJEOEKGGO) == 0x18, "DPDDOADGCMG.DIIJEOEKGGO offset mismatch");
static_assert(offsetof(DPDDOADGCMG, PJEDBGODLBM) == 0x20, "DPDDOADGCMG.PJEDBGODLBM offset mismatch");
UNITYSDK_DIAG_POP
