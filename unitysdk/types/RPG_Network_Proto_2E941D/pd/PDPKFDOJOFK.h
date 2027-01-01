#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDPKFDOJOFK_CTOR_OFFSET UNITYSDK_OFFSET(0x200A7AA0)
#define PDPKFDOJOFK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200A7AB0)
#define PDPKFDOJOFK_CCTOR_OFFSET UNITYSDK_OFFSET(0x200A8160)
#define PDPKFDOJOFK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200A7A60)
#define PDPKFDOJOFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200A7A90)
#define PDPKFDOJOFK_CLONE_OFFSET UNITYSDK_OFFSET(0x200A7AE0)
#define PDPKFDOJOFK_MOBCCAECOMA_OFFSET UNITYSDK_OFFSET(0x200A7B30)
#define PDPKFDOJOFK_CDKBINKPDIB_OFFSET UNITYSDK_OFFSET(0x200A7B40)
#define PDPKFDOJOFK_FDLFEPMLGCN_OFFSET UNITYSDK_OFFSET(0x200A7B50)
#define PDPKFDOJOFK_DNAJNKOACGO_OFFSET UNITYSDK_OFFSET(0x200A7B60)
#define PDPKFDOJOFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x200A7B70)
#define PDPKFDOJOFK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200A7C50)
#define PDPKFDOJOFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200A7D20)
#define PDPKFDOJOFK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200A7D50)
#define PDPKFDOJOFK_WRITETO_OFFSET UNITYSDK_OFFSET(0x200A7DB0)
#define PDPKFDOJOFK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200A7E90)
#define PDPKFDOJOFK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200A7FA0)
#define PDPKFDOJOFK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200A7FE0)

namespace offsets {
struct PDPKFDOJOFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GGGAAOBKNKJ = 0x18u;
    static constexpr ::std::size_t kField_OBCKAMIPOGM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x13D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200A7AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200A7AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200A8160u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200A7A60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200A7A90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200A7AE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MOBCCAECOMA = 0x200A7B30u;
    static constexpr ::std::uintptr_t kRva_CDKBINKPDIB = 0x200A7B40u;
    static constexpr ::std::uintptr_t kRva_FDLFEPMLGCN = 0x200A7B50u;
    static constexpr ::std::uintptr_t kRva_DNAJNKOACGO = 0x200A7B60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200A7B70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200A7C50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200A7D20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200A7D50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200A7DB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200A7E90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200A7FA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200A7FE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDPKFDOJOFK_TypeDefinitionIndex = 32008u;
#pragma pack(push, 1)
class PDPKFDOJOFK : public ::Il2CppObject {
public:
    using u_u_c = ::PDPKFDOJOFK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GGGAAOBKNKJ; // 0x18
    ::System::UInt32 OBCKAMIPOGM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDPKFDOJOFK_TypeDefinitionIndex, 0x13D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200A7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PDPKFDOJOFK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200A7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PDPKFDOJOFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDPKFDOJOFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200A8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200A7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200A7A90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PDPKFDOJOFK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200A7AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PDPKFDOJOFK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDPKFDOJOFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PDPKFDOJOFK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PDPKFDOJOFK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MOBCCAECOMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MOBCCAECOMA { static constexpr ::std::uintptr_t rva = 0x200A7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBCCAECOMA"; using Fn = Fn_MOBCCAECOMA; };
    ::System::UInt32 MOBCCAECOMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_MOBCCAECOMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_MOBCCAECOMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDKBINKPDIB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CDKBINKPDIB { static constexpr ::std::uintptr_t rva = 0x200A7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDKBINKPDIB"; using Fn = Fn_CDKBINKPDIB; };
    ::System::Void CDKBINKPDIB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_CDKBINKPDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_CDKBINKPDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDLFEPMLGCN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FDLFEPMLGCN { static constexpr ::std::uintptr_t rva = 0x200A7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLFEPMLGCN"; using Fn = Fn_FDLFEPMLGCN; };
    ::System::UInt32 FDLFEPMLGCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_FDLFEPMLGCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_FDLFEPMLGCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNAJNKOACGO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNAJNKOACGO { static constexpr ::std::uintptr_t rva = 0x200A7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNAJNKOACGO"; using Fn = Fn_DNAJNKOACGO; };
    ::System::Void DNAJNKOACGO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_DNAJNKOACGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_DNAJNKOACGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200A7B70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PDPKFDOJOFK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200A7C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PDPKFDOJOFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PDPKFDOJOFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PDPKFDOJOFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200A7D20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200A7D50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200A7DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200A7E90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PDPKFDOJOFK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200A7FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PDPKFDOJOFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDPKFDOJOFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PDPKFDOJOFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200A7FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPKFDOJOFK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPKFDOJOFK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDPKFDOJOFK) == 0x20, "PDPKFDOJOFK size mismatch");
static_assert(offsetof(PDPKFDOJOFK, DHHIJOGAOFI) == 0x10, "PDPKFDOJOFK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PDPKFDOJOFK, GGGAAOBKNKJ) == 0x18, "PDPKFDOJOFK.GGGAAOBKNKJ offset mismatch");
static_assert(offsetof(PDPKFDOJOFK, OBCKAMIPOGM) == 0x1C, "PDPKFDOJOFK.OBCKAMIPOGM offset mismatch");
UNITYSDK_DIAG_POP
