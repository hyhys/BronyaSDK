#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDLDNIINDEF_CTOR_OFFSET UNITYSDK_OFFSET(0x20219E90)
#define CDLDNIINDEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20219EA0)
#define CDLDNIINDEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2021A530)
#define CDLDNIINDEF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20219E50)
#define CDLDNIINDEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20219E80)
#define CDLDNIINDEF_CLONE_OFFSET UNITYSDK_OFFSET(0x20219EE0)
#define CDLDNIINDEF_EJFJKEEKDJJ_OFFSET UNITYSDK_OFFSET(0x20219F30)
#define CDLDNIINDEF_ECPPACKHEMO_OFFSET UNITYSDK_OFFSET(0x20219F40)
#define CDLDNIINDEF_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0x20219F50)
#define CDLDNIINDEF_JNMHHAEPECA_OFFSET UNITYSDK_OFFSET(0x20219F60)
#define CDLDNIINDEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20219F70)
#define CDLDNIINDEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2021A050)
#define CDLDNIINDEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2021A130)
#define CDLDNIINDEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2021A160)
#define CDLDNIINDEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2021A1C0)
#define CDLDNIINDEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2021A2D0)
#define CDLDNIINDEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2021A370)
#define CDLDNIINDEF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2021A3B0)

namespace offsets {
struct CDLDNIINDEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32080u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CEFANFEAKOO = 0x18u;
    static constexpr ::std::size_t kField_KCIKBKIBOPB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x52C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20219E90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20219EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2021A530u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20219E50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20219E80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20219EE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJFJKEEKDJJ = 0x20219F30u;
    static constexpr ::std::uintptr_t kRva_ECPPACKHEMO = 0x20219F40u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0x20219F50u;
    static constexpr ::std::uintptr_t kRva_JNMHHAEPECA = 0x20219F60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20219F70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2021A050u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2021A130u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2021A160u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2021A1C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2021A2D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2021A370u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2021A3B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDLDNIINDEF_TypeDefinitionIndex = 32080u;
#pragma pack(push, 1)
class CDLDNIINDEF : public ::Il2CppObject {
public:
    using u_u_c = ::CDLDNIINDEF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean CEFANFEAKOO; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 KCIKBKIBOPB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDLDNIINDEF_TypeDefinitionIndex, 0x52C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20219E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CDLDNIINDEF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20219EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CDLDNIINDEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDLDNIINDEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2021A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20219E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20219E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CDLDNIINDEF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20219EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CDLDNIINDEF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDLDNIINDEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDLDNIINDEF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CDLDNIINDEF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJFJKEEKDJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJFJKEEKDJJ { static constexpr ::std::uintptr_t rva = 0x20219F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFJKEEKDJJ"; using Fn = Fn_EJFJKEEKDJJ; };
    ::System::Boolean EJFJKEEKDJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_EJFJKEEKDJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_EJFJKEEKDJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPPACKHEMO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ECPPACKHEMO { static constexpr ::std::uintptr_t rva = 0x20219F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPPACKHEMO"; using Fn = Fn_ECPPACKHEMO; };
    ::System::Void ECPPACKHEMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_ECPPACKHEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_ECPPACKHEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0x20219F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::UInt32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMHHAEPECA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNMHHAEPECA { static constexpr ::std::uintptr_t rva = 0x20219F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMHHAEPECA"; using Fn = Fn_JNMHHAEPECA; };
    ::System::Void JNMHHAEPECA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_JNMHHAEPECA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_JNMHHAEPECA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20219F70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CDLDNIINDEF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2021A050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CDLDNIINDEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDLDNIINDEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CDLDNIINDEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2021A130u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2021A160u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2021A1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2021A2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CDLDNIINDEF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2021A370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CDLDNIINDEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDLDNIINDEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CDLDNIINDEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2021A3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDNIINDEF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDNIINDEF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDLDNIINDEF) == 0x20, "CDLDNIINDEF size mismatch");
static_assert(offsetof(CDLDNIINDEF, DHHIJOGAOFI) == 0x10, "CDLDNIINDEF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CDLDNIINDEF, CEFANFEAKOO) == 0x18, "CDLDNIINDEF.CEFANFEAKOO offset mismatch");
static_assert(offsetof(CDLDNIINDEF, KCIKBKIBOPB) == 0x1C, "CDLDNIINDEF.KCIKBKIBOPB offset mismatch");
UNITYSDK_DIAG_POP
