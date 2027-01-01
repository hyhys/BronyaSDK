#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECPHOKOPKBP_CTOR_OFFSET UNITYSDK_OFFSET(0x20426290)
#define ECPHOKOPKBP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204262A0)
#define ECPHOKOPKBP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20426990)
#define ECPHOKOPKBP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20426220)
#define ECPHOKOPKBP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20426280)
#define ECPHOKOPKBP_CLONE_OFFSET UNITYSDK_OFFSET(0x204262E0)
#define ECPHOKOPKBP_CPOOIDGKFPB_OFFSET UNITYSDK_OFFSET(0x20426360)
#define ECPHOKOPKBP_KHNLEEDIEKB_OFFSET UNITYSDK_OFFSET(0x20426370)
#define ECPHOKOPKBP_AEOFCIFEEEM_OFFSET UNITYSDK_OFFSET(0x20426380)
#define ECPHOKOPKBP_ENGNJMJDFJO_OFFSET UNITYSDK_OFFSET(0x20426390)
#define ECPHOKOPKBP_EQUALS_OFFSET UNITYSDK_OFFSET(0x204263A0)
#define ECPHOKOPKBP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204264B0)
#define ECPHOKOPKBP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20426590)
#define ECPHOKOPKBP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204265C0)
#define ECPHOKOPKBP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20426620)
#define ECPHOKOPKBP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20426730)
#define ECPHOKOPKBP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204267D0)
#define ECPHOKOPKBP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20426810)

namespace offsets {
struct ECPHOKOPKBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JAPGFKJECPM = 0x18u;
    static constexpr ::std::size_t kField_FENDJMNOHHG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2E500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20426290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204262A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20426990u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20426220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20426280u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204262E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPOOIDGKFPB = 0x20426360u;
    static constexpr ::std::uintptr_t kRva_KHNLEEDIEKB = 0x20426370u;
    static constexpr ::std::uintptr_t kRva_AEOFCIFEEEM = 0x20426380u;
    static constexpr ::std::uintptr_t kRva_ENGNJMJDFJO = 0x20426390u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204263A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204264B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20426590u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204265C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20426620u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20426730u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204267D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20426810u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPHOKOPKBP_TypeDefinitionIndex = 36092u;
#pragma pack(push, 1)
class ECPHOKOPKBP : public ::Il2CppObject {
public:
    using u_u_c = ::ECPHOKOPKBP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean JAPGFKJECPM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 FENDJMNOHHG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ECPHOKOPKBP_TypeDefinitionIndex, 0x2E500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20426290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204262A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ECPHOKOPKBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20426990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20426220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20426280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ECPHOKOPKBP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204262E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ECPHOKOPKBP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECPHOKOPKBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ECPHOKOPKBP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ECPHOKOPKBP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPOOIDGKFPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPOOIDGKFPB { static constexpr ::std::uintptr_t rva = 0x20426360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOOIDGKFPB"; using Fn = Fn_CPOOIDGKFPB; };
    ::System::UInt32 CPOOIDGKFPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_CPOOIDGKFPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_CPOOIDGKFPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNLEEDIEKB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHNLEEDIEKB { static constexpr ::std::uintptr_t rva = 0x20426370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNLEEDIEKB"; using Fn = Fn_KHNLEEDIEKB; };
    ::System::Void KHNLEEDIEKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_KHNLEEDIEKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_KHNLEEDIEKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEOFCIFEEEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEOFCIFEEEM { static constexpr ::std::uintptr_t rva = 0x20426380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOFCIFEEEM"; using Fn = Fn_AEOFCIFEEEM; };
    ::System::Boolean AEOFCIFEEEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_AEOFCIFEEEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_AEOFCIFEEEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENGNJMJDFJO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ENGNJMJDFJO { static constexpr ::std::uintptr_t rva = 0x20426390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGNJMJDFJO"; using Fn = Fn_ENGNJMJDFJO; };
    ::System::Void ENGNJMJDFJO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_ENGNJMJDFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_ENGNJMJDFJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204263A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204264B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ECPHOKOPKBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ECPHOKOPKBP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20426590u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204265C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20426620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20426730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204267D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ECPHOKOPKBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ECPHOKOPKBP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20426810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPHOKOPKBP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPHOKOPKBP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPHOKOPKBP) == 0x20, "ECPHOKOPKBP size mismatch");
static_assert(offsetof(ECPHOKOPKBP, DHHIJOGAOFI) == 0x10, "ECPHOKOPKBP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ECPHOKOPKBP, JAPGFKJECPM) == 0x18, "ECPHOKOPKBP.JAPGFKJECPM offset mismatch");
static_assert(offsetof(ECPHOKOPKBP, FENDJMNOHHG) == 0x1C, "ECPHOKOPKBP.FENDJMNOHHG offset mismatch");
UNITYSDK_DIAG_POP
