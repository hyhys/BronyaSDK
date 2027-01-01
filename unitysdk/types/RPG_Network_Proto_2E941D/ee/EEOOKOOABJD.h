#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEOOKOOABJD_CTOR_OFFSET UNITYSDK_OFFSET(0x2043BB20)
#define EEOOKOOABJD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2043BB30)
#define EEOOKOOABJD_CCTOR_OFFSET UNITYSDK_OFFSET(0x2043C470)
#define EEOOKOOABJD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2043BAE0)
#define EEOOKOOABJD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2043BB10)
#define EEOOKOOABJD_CLONE_OFFSET UNITYSDK_OFFSET(0x2043BBB0)
#define EEOOKOOABJD_IFECPLFEPIE_OFFSET UNITYSDK_OFFSET(0x2043BC40)
#define EEOOKOOABJD_MNPKDNPEKDH_OFFSET UNITYSDK_OFFSET(0x2043BC50)
#define EEOOKOOABJD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2043BC60)
#define EEOOKOOABJD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2043BDD0)
#define EEOOKOOABJD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2043C0A0)
#define EEOOKOOABJD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2043C0F0)
#define EEOOKOOABJD_WRITETO_OFFSET UNITYSDK_OFFSET(0x2043C150)
#define EEOOKOOABJD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2043C1E0)
#define EEOOKOOABJD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2043C240)
#define EEOOKOOABJD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2043C2F0)

namespace offsets {
struct EEOOKOOABJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GMBIBLEDALJ = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x314E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2043BB20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2043BB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2043C470u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2043BAE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2043BB10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2043BBB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IFECPLFEPIE = 0x2043BC40u;
    static constexpr ::std::uintptr_t kRva_MNPKDNPEKDH = 0x2043BC50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2043BC60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2043BDD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2043C0A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2043C0F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2043C150u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2043C1E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2043C240u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2043C2F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEOOKOOABJD_TypeDefinitionIndex = 32201u;
#pragma pack(push, 1)
class EEOOKOOABJD : public ::Il2CppObject {
public:
    using u_u_c = ::EEOOKOOABJD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::BPJCKMPBAFC* GMBIBLEDALJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EEOOKOOABJD_TypeDefinitionIndex, 0x314E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2043BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EEOOKOOABJD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2043BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EEOOKOOABJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEOOKOOABJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2043C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2043BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2043BB10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EEOOKOOABJD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2043BBB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EEOOKOOABJD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEOOKOOABJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEOOKOOABJD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EEOOKOOABJD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IFECPLFEPIE = ::BPJCKMPBAFC* (*)(void*, const ::MethodInfo*);
    struct Hook_IFECPLFEPIE { static constexpr ::std::uintptr_t rva = 0x2043BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFECPLFEPIE"; using Fn = Fn_IFECPLFEPIE; };
    ::BPJCKMPBAFC* IFECPLFEPIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_IFECPLFEPIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPJCKMPBAFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_IFECPLFEPIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNPKDNPEKDH = ::System::Void (*)(void*, ::BPJCKMPBAFC*, const ::MethodInfo*);
    struct Hook_MNPKDNPEKDH { static constexpr ::std::uintptr_t rva = 0x2043BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPKDNPEKDH"; using Fn = Fn_MNPKDNPEKDH; };
    ::System::Void MNPKDNPEKDH(::BPJCKMPBAFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_MNPKDNPEKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPJCKMPBAFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_MNPKDNPEKDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2043BC60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EEOOKOOABJD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2043BDD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EEOOKOOABJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EEOOKOOABJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EEOOKOOABJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2043C0A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2043C0F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2043C150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2043C1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EEOOKOOABJD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2043C240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EEOOKOOABJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEOOKOOABJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EEOOKOOABJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2043C2F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOOKOOABJD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOOKOOABJD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEOOKOOABJD) == 0x20, "EEOOKOOABJD size mismatch");
static_assert(offsetof(EEOOKOOABJD, DHHIJOGAOFI) == 0x10, "EEOOKOOABJD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EEOOKOOABJD, GMBIBLEDALJ) == 0x18, "EEOOKOOABJD.GMBIBLEDALJ offset mismatch");
UNITYSDK_DIAG_POP
