#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJHDAJAGFIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20469940)
#define EJHDAJAGFIJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20469950)
#define EJHDAJAGFIJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x2046A040)
#define EJHDAJAGFIJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204698D0)
#define EJHDAJAGFIJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20469930)
#define EJHDAJAGFIJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20469990)
#define EJHDAJAGFIJ_OAGFOAEFDOA_OFFSET UNITYSDK_OFFSET(0x20469A10)
#define EJHDAJAGFIJ_OIOMLNOPAON_OFFSET UNITYSDK_OFFSET(0x20469A20)
#define EJHDAJAGFIJ_EDONLEAOOIJ_OFFSET UNITYSDK_OFFSET(0x20469A30)
#define EJHDAJAGFIJ_FDNANEGDBLH_OFFSET UNITYSDK_OFFSET(0x20469A40)
#define EJHDAJAGFIJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20469A50)
#define EJHDAJAGFIJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20469B60)
#define EJHDAJAGFIJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20469C40)
#define EJHDAJAGFIJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20469C70)
#define EJHDAJAGFIJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20469CD0)
#define EJHDAJAGFIJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20469DE0)
#define EJHDAJAGFIJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20469E80)
#define EJHDAJAGFIJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20469EC0)

namespace offsets {
struct EJHDAJAGFIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35194u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LOEPIAFBCIJ = 0x18u;
    static constexpr ::std::size_t kField_LLJBFIOJHCG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x37AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20469940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20469950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2046A040u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204698D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20469930u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20469990u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAGFOAEFDOA = 0x20469A10u;
    static constexpr ::std::uintptr_t kRva_OIOMLNOPAON = 0x20469A20u;
    static constexpr ::std::uintptr_t kRva_EDONLEAOOIJ = 0x20469A30u;
    static constexpr ::std::uintptr_t kRva_FDNANEGDBLH = 0x20469A40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20469A50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20469B60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20469C40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20469C70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20469CD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20469DE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20469E80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20469EC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJHDAJAGFIJ_TypeDefinitionIndex = 35194u;
#pragma pack(push, 1)
class EJHDAJAGFIJ : public ::Il2CppObject {
public:
    using u_u_c = ::EJHDAJAGFIJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean LOEPIAFBCIJ; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 LLJBFIOJHCG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJHDAJAGFIJ_TypeDefinitionIndex, 0x37AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20469940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20469950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EJHDAJAGFIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2046A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204698D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20469930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EJHDAJAGFIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20469990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EJHDAJAGFIJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJHDAJAGFIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EJHDAJAGFIJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EJHDAJAGFIJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAGFOAEFDOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OAGFOAEFDOA { static constexpr ::std::uintptr_t rva = 0x20469A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAGFOAEFDOA"; using Fn = Fn_OAGFOAEFDOA; };
    ::System::Boolean OAGFOAEFDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_OAGFOAEFDOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_OAGFOAEFDOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIOMLNOPAON = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIOMLNOPAON { static constexpr ::std::uintptr_t rva = 0x20469A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIOMLNOPAON"; using Fn = Fn_OIOMLNOPAON; };
    ::System::Void OIOMLNOPAON(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_OIOMLNOPAON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_OIOMLNOPAON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDONLEAOOIJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDONLEAOOIJ { static constexpr ::std::uintptr_t rva = 0x20469A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDONLEAOOIJ"; using Fn = Fn_EDONLEAOOIJ; };
    ::System::UInt32 EDONLEAOOIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_EDONLEAOOIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_EDONLEAOOIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDNANEGDBLH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FDNANEGDBLH { static constexpr ::std::uintptr_t rva = 0x20469A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNANEGDBLH"; using Fn = Fn_FDNANEGDBLH; };
    ::System::Void FDNANEGDBLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_FDNANEGDBLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_FDNANEGDBLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20469A50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20469B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EJHDAJAGFIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EJHDAJAGFIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20469C40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20469C70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20469CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20469DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20469E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EJHDAJAGFIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHDAJAGFIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EJHDAJAGFIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20469EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDAJAGFIJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDAJAGFIJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJHDAJAGFIJ) == 0x20, "EJHDAJAGFIJ size mismatch");
static_assert(offsetof(EJHDAJAGFIJ, DHHIJOGAOFI) == 0x10, "EJHDAJAGFIJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EJHDAJAGFIJ, LOEPIAFBCIJ) == 0x18, "EJHDAJAGFIJ.LOEPIAFBCIJ offset mismatch");
static_assert(offsetof(EJHDAJAGFIJ, LLJBFIOJHCG) == 0x1C, "EJHDAJAGFIJ.LLJBFIOJHCG offset mismatch");
UNITYSDK_DIAG_POP
