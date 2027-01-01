#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HILKDNFLNLL_CTOR_OFFSET UNITYSDK_OFFSET(0x207695D0)
#define HILKDNFLNLL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207695E0)
#define HILKDNFLNLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20769F90)
#define HILKDNFLNLL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20769590)
#define HILKDNFLNLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207695C0)
#define HILKDNFLNLL_CLONE_OFFSET UNITYSDK_OFFSET(0x20769660)
#define HILKDNFLNLL_HOFJNIJMEGJ_OFFSET UNITYSDK_OFFSET(0x207696F0)
#define HILKDNFLNLL_DECLCLGGOGD_OFFSET UNITYSDK_OFFSET(0x20769700)
#define HILKDNFLNLL_KKGGPGIKGCJ_OFFSET UNITYSDK_OFFSET(0x20769710)
#define HILKDNFLNLL_NABLONFJGKA_OFFSET UNITYSDK_OFFSET(0x20769720)
#define HILKDNFLNLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20769730)
#define HILKDNFLNLL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207698B0)
#define HILKDNFLNLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20769A30)
#define HILKDNFLNLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20769A70)
#define HILKDNFLNLL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20769AD0)
#define HILKDNFLNLL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20769BB0)
#define HILKDNFLNLL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20769C80)
#define HILKDNFLNLL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20769D80)

namespace offsets {
struct HILKDNFLNLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36438u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFHLPOOHFAC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OEHAKOKDOAA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1DD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207695D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207695E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20769F90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20769590u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207695C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20769660u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HOFJNIJMEGJ = 0x207696F0u;
    static constexpr ::std::uintptr_t kRva_DECLCLGGOGD = 0x20769700u;
    static constexpr ::std::uintptr_t kRva_KKGGPGIKGCJ = 0x20769710u;
    static constexpr ::std::uintptr_t kRva_NABLONFJGKA = 0x20769720u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20769730u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207698B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20769A30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20769A70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20769AD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20769BB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20769C80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20769D80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILKDNFLNLL_TypeDefinitionIndex = 36438u;
#pragma pack(push, 1)
class HILKDNFLNLL : public ::Il2CppObject {
public:
    using u_u_c = ::HILKDNFLNLL__u_u_c;
    ::HLNFNACOFFF* PFHLPOOHFAC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 OEHAKOKDOAA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HILKDNFLNLL_TypeDefinitionIndex, 0x1DD40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207695D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HILKDNFLNLL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207695E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HILKDNFLNLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HILKDNFLNLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20769F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20769590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207695C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HILKDNFLNLL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20769660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HILKDNFLNLL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HILKDNFLNLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HILKDNFLNLL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HILKDNFLNLL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HOFJNIJMEGJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HOFJNIJMEGJ { static constexpr ::std::uintptr_t rva = 0x207696F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOFJNIJMEGJ"; using Fn = Fn_HOFJNIJMEGJ; };
    ::System::UInt32 HOFJNIJMEGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_HOFJNIJMEGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_HOFJNIJMEGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DECLCLGGOGD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DECLCLGGOGD { static constexpr ::std::uintptr_t rva = 0x20769700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECLCLGGOGD"; using Fn = Fn_DECLCLGGOGD; };
    ::System::Void DECLCLGGOGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_DECLCLGGOGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_DECLCLGGOGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKGGPGIKGCJ = ::HLNFNACOFFF* (*)(void*, const ::MethodInfo*);
    struct Hook_KKGGPGIKGCJ { static constexpr ::std::uintptr_t rva = 0x20769710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGGPGIKGCJ"; using Fn = Fn_KKGGPGIKGCJ; };
    ::HLNFNACOFFF* KKGGPGIKGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_KKGGPGIKGCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLNFNACOFFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_KKGGPGIKGCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NABLONFJGKA = ::System::Void (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*);
    struct Hook_NABLONFJGKA { static constexpr ::std::uintptr_t rva = 0x20769720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABLONFJGKA"; using Fn = Fn_NABLONFJGKA; };
    ::System::Void NABLONFJGKA(::HLNFNACOFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_NABLONFJGKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLNFNACOFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_NABLONFJGKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20769730u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HILKDNFLNLL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207698B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HILKDNFLNLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HILKDNFLNLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HILKDNFLNLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20769A30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20769A70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20769AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20769BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HILKDNFLNLL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20769C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HILKDNFLNLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HILKDNFLNLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HILKDNFLNLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20769D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKDNFLNLL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKDNFLNLL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILKDNFLNLL) == 0x28, "HILKDNFLNLL size mismatch");
static_assert(offsetof(HILKDNFLNLL, PFHLPOOHFAC) == 0x10, "HILKDNFLNLL.PFHLPOOHFAC offset mismatch");
static_assert(offsetof(HILKDNFLNLL, DHHIJOGAOFI) == 0x18, "HILKDNFLNLL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HILKDNFLNLL, OEHAKOKDOAA) == 0x20, "HILKDNFLNLL.OEHAKOKDOAA offset mismatch");
UNITYSDK_DIAG_POP
