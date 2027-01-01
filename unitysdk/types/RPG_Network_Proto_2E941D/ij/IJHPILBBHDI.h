#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ij/IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM.h"

#define IJHPILBBHDI_CTOR_OFFSET UNITYSDK_OFFSET(0x208716F0)
#define IJHPILBBHDI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20871700)
#define IJHPILBBHDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20871E00)
#define IJHPILBBHDI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208716B0)
#define IJHPILBBHDI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208716E0)
#define IJHPILBBHDI_CLONE_OFFSET UNITYSDK_OFFSET(0x20871730)
#define IJHPILBBHDI_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x20871780)
#define IJHPILBBHDI_GAIKIHDIOBM_OFFSET UNITYSDK_OFFSET(0x20871790)
#define IJHPILBBHDI_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0x208717A0)
#define IJHPILBBHDI_JNMHHAEPECA_OFFSET UNITYSDK_OFFSET(0x208717B0)
#define IJHPILBBHDI_EQUALS_OFFSET UNITYSDK_OFFSET(0x208717C0)
#define IJHPILBBHDI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208718A0)
#define IJHPILBBHDI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20871970)
#define IJHPILBBHDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208719A0)
#define IJHPILBBHDI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20871A00)
#define IJHPILBBHDI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20871AF0)
#define IJHPILBBHDI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20871C40)
#define IJHPILBBHDI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20871C80)

namespace offsets {
struct IJHPILBBHDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KCIKBKIBOPB = 0x18u;
    static constexpr ::std::size_t kField_AFHHMCKLLAJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x371C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208716F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20871700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20871E00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208716B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208716E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20871730u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0x20871780u;
    static constexpr ::std::uintptr_t kRva_GAIKIHDIOBM = 0x20871790u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0x208717A0u;
    static constexpr ::std::uintptr_t kRva_JNMHHAEPECA = 0x208717B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208717C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208718A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20871970u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208719A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20871A00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20871AF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20871C40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20871C80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJHPILBBHDI_TypeDefinitionIndex = 34105u;
#pragma pack(push, 1)
class IJHPILBBHDI : public ::Il2CppObject {
public:
    using CNPFDMDLDDD = ::IJHPILBBHDI__CNPFDMDLDDD;
    using u_u_c = ::IJHPILBBHDI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KCIKBKIBOPB; // 0x18
    ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM AFHHMCKLLAJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IJHPILBBHDI_TypeDefinitionIndex, 0x371C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208716F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20871700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IJHPILBBHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20871E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208716B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208716E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IJHPILBBHDI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20871730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IJHPILBBHDI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJHPILBBHDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IJHPILBBHDI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IJHPILBBHDI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JBENBABCOGB = ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0x20871780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAIKIHDIOBM = ::System::Void (*)(void*, ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM, const ::MethodInfo*);
    struct Hook_GAIKIHDIOBM { static constexpr ::std::uintptr_t rva = 0x20871790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIKIHDIOBM"; using Fn = Fn_GAIKIHDIOBM; };
    ::System::Void GAIKIHDIOBM(::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_GAIKIHDIOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_GAIKIHDIOBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0x208717A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::UInt32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMHHAEPECA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNMHHAEPECA { static constexpr ::std::uintptr_t rva = 0x208717B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMHHAEPECA"; using Fn = Fn_JNMHHAEPECA; };
    ::System::Void JNMHHAEPECA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_JNMHHAEPECA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_JNMHHAEPECA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208717C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208718A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IJHPILBBHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IJHPILBBHDI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20871970u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208719A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20871A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20871AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20871C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IJHPILBBHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IJHPILBBHDI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20871C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPILBBHDI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPILBBHDI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJHPILBBHDI) == 0x20, "IJHPILBBHDI size mismatch");
static_assert(offsetof(IJHPILBBHDI, DHHIJOGAOFI) == 0x10, "IJHPILBBHDI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IJHPILBBHDI, KCIKBKIBOPB) == 0x18, "IJHPILBBHDI.KCIKBKIBOPB offset mismatch");
static_assert(offsetof(IJHPILBBHDI, AFHHMCKLLAJ) == 0x1C, "IJHPILBBHDI.AFHHMCKLLAJ offset mismatch");
UNITYSDK_DIAG_POP
