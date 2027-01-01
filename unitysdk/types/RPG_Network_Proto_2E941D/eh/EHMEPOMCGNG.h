#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHMEPOMCGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x20454E00)
#define EHMEPOMCGNG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20454E50)
#define EHMEPOMCGNG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20455710)
#define EHMEPOMCGNG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20454D90)
#define EHMEPOMCGNG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20454DF0)
#define EHMEPOMCGNG_CLONE_OFFSET UNITYSDK_OFFSET(0x20454EE0)
#define EHMEPOMCGNG_NPJMCNLNGGB_OFFSET UNITYSDK_OFFSET(0x20454F30)
#define EHMEPOMCGNG_KMPMBJPJEBE_OFFSET UNITYSDK_OFFSET(0x20454F40)
#define EHMEPOMCGNG_KGABFPKOHMB_OFFSET UNITYSDK_OFFSET(0x20454F50)
#define EHMEPOMCGNG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20454F60)
#define EHMEPOMCGNG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20455090)
#define EHMEPOMCGNG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20455180)
#define EHMEPOMCGNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20455280)
#define EHMEPOMCGNG_WRITETO_OFFSET UNITYSDK_OFFSET(0x204552E0)
#define EHMEPOMCGNG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204553E0)
#define EHMEPOMCGNG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204554F0)
#define EHMEPOMCGNG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20455540)

namespace offsets {
struct EHMEPOMCGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26907u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGKEFBJICNH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AEEDEPDAIJM = 0x20u;
    static constexpr ::std::uint32_t kStatic_MMNLOILJEEI = 0x12C70u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12C78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20454E00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20454E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20455710u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20454D90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20454DF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20454EE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NPJMCNLNGGB = 0x20454F30u;
    static constexpr ::std::uintptr_t kRva_KMPMBJPJEBE = 0x20454F40u;
    static constexpr ::std::uintptr_t kRva_KGABFPKOHMB = 0x20454F50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20454F60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20455090u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20455180u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20455280u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204552E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204553E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204554F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20455540u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHMEPOMCGNG_TypeDefinitionIndex = 26907u;
#pragma pack(push, 1)
class EHMEPOMCGNG : public ::Il2CppObject {
public:
    using u_u_c = ::EHMEPOMCGNG__u_u_c;
    ::Il2CppObject* EGKEFBJICNH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AEEDEPDAIJM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MMNLOILJEEI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EHMEPOMCGNG_TypeDefinitionIndex, 0x12C70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EHMEPOMCGNG_TypeDefinitionIndex, 0x12C78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20454E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EHMEPOMCGNG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20454E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EHMEPOMCGNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHMEPOMCGNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20455710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20454D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20454DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EHMEPOMCGNG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20454EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EHMEPOMCGNG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHMEPOMCGNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EHMEPOMCGNG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EHMEPOMCGNG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NPJMCNLNGGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NPJMCNLNGGB { static constexpr ::std::uintptr_t rva = 0x20454F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJMCNLNGGB"; using Fn = Fn_NPJMCNLNGGB; };
    ::System::UInt32 NPJMCNLNGGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_NPJMCNLNGGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_NPJMCNLNGGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMPMBJPJEBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMPMBJPJEBE { static constexpr ::std::uintptr_t rva = 0x20454F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPMBJPJEBE"; using Fn = Fn_KMPMBJPJEBE; };
    ::System::Void KMPMBJPJEBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_KMPMBJPJEBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_KMPMBJPJEBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGABFPKOHMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KGABFPKOHMB { static constexpr ::std::uintptr_t rva = 0x20454F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGABFPKOHMB"; using Fn = Fn_KGABFPKOHMB; };
    ::Il2CppObject* KGABFPKOHMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_KGABFPKOHMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_KGABFPKOHMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20454F60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EHMEPOMCGNG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20455090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EHMEPOMCGNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EHMEPOMCGNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EHMEPOMCGNG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20455180u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20455280u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204552E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204553E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EHMEPOMCGNG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204554F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EHMEPOMCGNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHMEPOMCGNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EHMEPOMCGNG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20455540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMEPOMCGNG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMEPOMCGNG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHMEPOMCGNG) == 0x28, "EHMEPOMCGNG size mismatch");
static_assert(offsetof(EHMEPOMCGNG, EGKEFBJICNH) == 0x10, "EHMEPOMCGNG.EGKEFBJICNH offset mismatch");
static_assert(offsetof(EHMEPOMCGNG, DHHIJOGAOFI) == 0x18, "EHMEPOMCGNG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EHMEPOMCGNG, AEEDEPDAIJM) == 0x20, "EHMEPOMCGNG.AEEDEPDAIJM offset mismatch");
UNITYSDK_DIAG_POP
