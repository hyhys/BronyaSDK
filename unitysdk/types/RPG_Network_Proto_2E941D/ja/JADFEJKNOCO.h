#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JADFEJKNOCO_CTOR_OFFSET UNITYSDK_OFFSET(0x208CF930)
#define JADFEJKNOCO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208CF940)
#define JADFEJKNOCO_CCTOR_OFFSET UNITYSDK_OFFSET(0x208D0030)
#define JADFEJKNOCO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208CF8C0)
#define JADFEJKNOCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208CF920)
#define JADFEJKNOCO_CLONE_OFFSET UNITYSDK_OFFSET(0x208CF980)
#define JADFEJKNOCO_CPOOIDGKFPB_OFFSET UNITYSDK_OFFSET(0x208CFA00)
#define JADFEJKNOCO_KHNLEEDIEKB_OFFSET UNITYSDK_OFFSET(0x208CFA10)
#define JADFEJKNOCO_BEMFCHPPFNG_OFFSET UNITYSDK_OFFSET(0x208CFA20)
#define JADFEJKNOCO_COLNOJJJNMC_OFFSET UNITYSDK_OFFSET(0x208CFA30)
#define JADFEJKNOCO_EQUALS_OFFSET UNITYSDK_OFFSET(0x208CFA40)
#define JADFEJKNOCO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208CFB50)
#define JADFEJKNOCO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208CFC30)
#define JADFEJKNOCO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208CFC60)
#define JADFEJKNOCO_WRITETO_OFFSET UNITYSDK_OFFSET(0x208CFCC0)
#define JADFEJKNOCO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208CFDD0)
#define JADFEJKNOCO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208CFE70)
#define JADFEJKNOCO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208CFEB0)

namespace offsets {
struct JADFEJKNOCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36086u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LGEECALJJPM = 0x18u;
    static constexpr ::std::size_t kField_FENDJMNOHHG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x40EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208CF930u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208CF940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208D0030u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208CF8C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208CF920u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208CF980u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPOOIDGKFPB = 0x208CFA00u;
    static constexpr ::std::uintptr_t kRva_KHNLEEDIEKB = 0x208CFA10u;
    static constexpr ::std::uintptr_t kRva_BEMFCHPPFNG = 0x208CFA20u;
    static constexpr ::std::uintptr_t kRva_COLNOJJJNMC = 0x208CFA30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208CFA40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208CFB50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208CFC30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208CFC60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208CFCC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208CFDD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208CFE70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208CFEB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JADFEJKNOCO_TypeDefinitionIndex = 36086u;
#pragma pack(push, 1)
class JADFEJKNOCO : public ::Il2CppObject {
public:
    using u_u_c = ::JADFEJKNOCO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean LGEECALJJPM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 FENDJMNOHHG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JADFEJKNOCO_TypeDefinitionIndex, 0x40EC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208CF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JADFEJKNOCO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208CF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JADFEJKNOCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JADFEJKNOCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208D0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208CF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208CF920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JADFEJKNOCO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208CF980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JADFEJKNOCO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JADFEJKNOCO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JADFEJKNOCO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JADFEJKNOCO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPOOIDGKFPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPOOIDGKFPB { static constexpr ::std::uintptr_t rva = 0x208CFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOOIDGKFPB"; using Fn = Fn_CPOOIDGKFPB; };
    ::System::UInt32 CPOOIDGKFPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_CPOOIDGKFPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_CPOOIDGKFPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNLEEDIEKB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHNLEEDIEKB { static constexpr ::std::uintptr_t rva = 0x208CFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNLEEDIEKB"; using Fn = Fn_KHNLEEDIEKB; };
    ::System::Void KHNLEEDIEKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_KHNLEEDIEKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_KHNLEEDIEKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEMFCHPPFNG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BEMFCHPPFNG { static constexpr ::std::uintptr_t rva = 0x208CFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMFCHPPFNG"; using Fn = Fn_BEMFCHPPFNG; };
    ::System::Boolean BEMFCHPPFNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_BEMFCHPPFNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_BEMFCHPPFNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COLNOJJJNMC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COLNOJJJNMC { static constexpr ::std::uintptr_t rva = 0x208CFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLNOJJJNMC"; using Fn = Fn_COLNOJJJNMC; };
    ::System::Void COLNOJJJNMC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_COLNOJJJNMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_COLNOJJJNMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208CFA40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JADFEJKNOCO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208CFB50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JADFEJKNOCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JADFEJKNOCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JADFEJKNOCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208CFC30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208CFC60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208CFCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208CFDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JADFEJKNOCO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208CFE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JADFEJKNOCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JADFEJKNOCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JADFEJKNOCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208CFEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADFEJKNOCO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADFEJKNOCO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JADFEJKNOCO) == 0x20, "JADFEJKNOCO size mismatch");
static_assert(offsetof(JADFEJKNOCO, DHHIJOGAOFI) == 0x10, "JADFEJKNOCO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JADFEJKNOCO, LGEECALJJPM) == 0x18, "JADFEJKNOCO.LGEECALJJPM offset mismatch");
static_assert(offsetof(JADFEJKNOCO, FENDJMNOHHG) == 0x1C, "JADFEJKNOCO.FENDJMNOHHG offset mismatch");
UNITYSDK_DIAG_POP
