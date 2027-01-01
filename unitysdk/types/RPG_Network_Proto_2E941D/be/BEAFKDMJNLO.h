#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEAFKDMJNLO_CTOR_OFFSET UNITYSDK_OFFSET(0x20BE8740)
#define BEAFKDMJNLO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BE8790)
#define BEAFKDMJNLO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BE8FA0)
#define BEAFKDMJNLO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BE8700)
#define BEAFKDMJNLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BE8730)
#define BEAFKDMJNLO_CLONE_OFFSET UNITYSDK_OFFSET(0x20BE8820)
#define BEAFKDMJNLO_DKJOHAMHMBD_OFFSET UNITYSDK_OFFSET(0x20BE8850)
#define BEAFKDMJNLO_LKGJAFJLNMM_OFFSET UNITYSDK_OFFSET(0x20BE8860)
#define BEAFKDMJNLO_ADHDFEOFJNM_OFFSET UNITYSDK_OFFSET(0x20BE8870)
#define BEAFKDMJNLO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BE8880)
#define BEAFKDMJNLO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BE8980)
#define BEAFKDMJNLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BE8A70)
#define BEAFKDMJNLO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BE8B70)
#define BEAFKDMJNLO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BE8BD0)
#define BEAFKDMJNLO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BE8CB0)
#define BEAFKDMJNLO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BE8DA0)
#define BEAFKDMJNLO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BE8DF0)

namespace offsets {
struct BEAFKDMJNLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFDCOLNGGJC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_HKMEMBIPHAN = 0x20u;
    static constexpr ::std::uint32_t kStatic_DIFNGFODAED = 0x3CB70u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3CB78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BE8740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BE8790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BE8FA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BE8700u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BE8730u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BE8820u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DKJOHAMHMBD = 0x20BE8850u;
    static constexpr ::std::uintptr_t kRva_LKGJAFJLNMM = 0x20BE8860u;
    static constexpr ::std::uintptr_t kRva_ADHDFEOFJNM = 0x20BE8870u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BE8880u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BE8980u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BE8A70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BE8B70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BE8BD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BE8CB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BE8DA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BE8DF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEAFKDMJNLO_TypeDefinitionIndex = 28624u;
#pragma pack(push, 1)
class BEAFKDMJNLO : public ::Il2CppObject {
public:
    using u_u_c = ::BEAFKDMJNLO__u_u_c;
    ::Il2CppObject* JFDCOLNGGJC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 HKMEMBIPHAN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DIFNGFODAED() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEAFKDMJNLO_TypeDefinitionIndex, 0x3CB70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEAFKDMJNLO_TypeDefinitionIndex, 0x3CB78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BE8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BEAFKDMJNLO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BE8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BEAFKDMJNLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEAFKDMJNLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BE8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BE8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BE8730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BEAFKDMJNLO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BE8820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BEAFKDMJNLO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEAFKDMJNLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BEAFKDMJNLO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BEAFKDMJNLO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKJOHAMHMBD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DKJOHAMHMBD { static constexpr ::std::uintptr_t rva = 0x20BE8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJOHAMHMBD"; using Fn = Fn_DKJOHAMHMBD; };
    ::Il2CppObject* DKJOHAMHMBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_DKJOHAMHMBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_DKJOHAMHMBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKGJAFJLNMM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKGJAFJLNMM { static constexpr ::std::uintptr_t rva = 0x20BE8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGJAFJLNMM"; using Fn = Fn_LKGJAFJLNMM; };
    ::System::UInt32 LKGJAFJLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_LKGJAFJLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_LKGJAFJLNMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADHDFEOFJNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADHDFEOFJNM { static constexpr ::std::uintptr_t rva = 0x20BE8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHDFEOFJNM"; using Fn = Fn_ADHDFEOFJNM; };
    ::System::Void ADHDFEOFJNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_ADHDFEOFJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_ADHDFEOFJNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BE8880u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BEAFKDMJNLO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BE8980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BEAFKDMJNLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BEAFKDMJNLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BEAFKDMJNLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BE8A70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BE8B70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BE8BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BE8CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BEAFKDMJNLO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BE8DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BEAFKDMJNLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEAFKDMJNLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BEAFKDMJNLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BE8DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFKDMJNLO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFKDMJNLO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEAFKDMJNLO) == 0x28, "BEAFKDMJNLO size mismatch");
static_assert(offsetof(BEAFKDMJNLO, JFDCOLNGGJC) == 0x10, "BEAFKDMJNLO.JFDCOLNGGJC offset mismatch");
static_assert(offsetof(BEAFKDMJNLO, DHHIJOGAOFI) == 0x18, "BEAFKDMJNLO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BEAFKDMJNLO, HKMEMBIPHAN) == 0x20, "BEAFKDMJNLO.HKMEMBIPHAN offset mismatch");
UNITYSDK_DIAG_POP
