#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFAIGBNOCJB_CTOR_OFFSET UNITYSDK_OFFSET(0x202947C0)
#define AFAIGBNOCJB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202947D0)
#define AFAIGBNOCJB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20295180)
#define AFAIGBNOCJB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20294780)
#define AFAIGBNOCJB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202947B0)
#define AFAIGBNOCJB_CLONE_OFFSET UNITYSDK_OFFSET(0x20294840)
#define AFAIGBNOCJB_GLPCHDFCIJF_OFFSET UNITYSDK_OFFSET(0x202948C0)
#define AFAIGBNOCJB_IKHJKFLOFKI_OFFSET UNITYSDK_OFFSET(0x202948D0)
#define AFAIGBNOCJB_EQUALS_OFFSET UNITYSDK_OFFSET(0x202948E0)
#define AFAIGBNOCJB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20294A50)
#define AFAIGBNOCJB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20294D20)
#define AFAIGBNOCJB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20294DC0)
#define AFAIGBNOCJB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20294E20)
#define AFAIGBNOCJB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20294EB0)
#define AFAIGBNOCJB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20294F10)
#define AFAIGBNOCJB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20294FB0)

namespace offsets {
struct AFAIGBNOCJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27204u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEFEMOPFJOP = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x26330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202947C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202947D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20295180u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20294780u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202947B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20294840u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GLPCHDFCIJF = 0x202948C0u;
    static constexpr ::std::uintptr_t kRva_IKHJKFLOFKI = 0x202948D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202948E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20294A50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20294D20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20294DC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20294E20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20294EB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20294F10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20294FB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFAIGBNOCJB_TypeDefinitionIndex = 27204u;
#pragma pack(push, 1)
class AFAIGBNOCJB : public ::Il2CppObject {
public:
    using u_u_c = ::AFAIGBNOCJB__u_u_c;
    ::FOEPMKFEJMK* JEFEMOPFJOP; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFAIGBNOCJB_TypeDefinitionIndex, 0x26330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202947C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AFAIGBNOCJB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202947D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AFAIGBNOCJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFAIGBNOCJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20295180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20294780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202947B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AFAIGBNOCJB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20294840u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AFAIGBNOCJB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFAIGBNOCJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFAIGBNOCJB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AFAIGBNOCJB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GLPCHDFCIJF = ::FOEPMKFEJMK* (*)(void*, const ::MethodInfo*);
    struct Hook_GLPCHDFCIJF { static constexpr ::std::uintptr_t rva = 0x202948C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPCHDFCIJF"; using Fn = Fn_GLPCHDFCIJF; };
    ::FOEPMKFEJMK* GLPCHDFCIJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_GLPCHDFCIJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOEPMKFEJMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_GLPCHDFCIJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHJKFLOFKI = ::System::Void (*)(void*, ::FOEPMKFEJMK*, const ::MethodInfo*);
    struct Hook_IKHJKFLOFKI { static constexpr ::std::uintptr_t rva = 0x202948D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJKFLOFKI"; using Fn = Fn_IKHJKFLOFKI; };
    ::System::Void IKHJKFLOFKI(::FOEPMKFEJMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_IKHJKFLOFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOEPMKFEJMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_IKHJKFLOFKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202948E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AFAIGBNOCJB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20294A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AFAIGBNOCJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AFAIGBNOCJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AFAIGBNOCJB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20294D20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20294DC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20294E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20294EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AFAIGBNOCJB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20294F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AFAIGBNOCJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFAIGBNOCJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AFAIGBNOCJB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20294FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAIGBNOCJB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAIGBNOCJB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFAIGBNOCJB) == 0x20, "AFAIGBNOCJB size mismatch");
static_assert(offsetof(AFAIGBNOCJB, JEFEMOPFJOP) == 0x10, "AFAIGBNOCJB.JEFEMOPFJOP offset mismatch");
static_assert(offsetof(AFAIGBNOCJB, DHHIJOGAOFI) == 0x18, "AFAIGBNOCJB.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
