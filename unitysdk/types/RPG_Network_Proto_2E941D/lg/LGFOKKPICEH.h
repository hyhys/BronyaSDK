#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGFOKKPICEH_CTOR_OFFSET UNITYSDK_OFFSET(0x20B50680)
#define LGFOKKPICEH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B50690)
#define LGFOKKPICEH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B50D40)
#define LGFOKKPICEH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B50640)
#define LGFOKKPICEH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B50670)
#define LGFOKKPICEH_CLONE_OFFSET UNITYSDK_OFFSET(0x20B506C0)
#define LGFOKKPICEH_OJLEEFOPKPO_OFFSET UNITYSDK_OFFSET(0x20B50710)
#define LGFOKKPICEH_ILBJPBNBHNO_OFFSET UNITYSDK_OFFSET(0x20B50720)
#define LGFOKKPICEH_JIKKBBFIAIB_OFFSET UNITYSDK_OFFSET(0x20B50730)
#define LGFOKKPICEH_OOKBOGGJJPI_OFFSET UNITYSDK_OFFSET(0x20B50740)
#define LGFOKKPICEH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B50750)
#define LGFOKKPICEH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B50830)
#define LGFOKKPICEH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B50900)
#define LGFOKKPICEH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B50930)
#define LGFOKKPICEH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B50990)
#define LGFOKKPICEH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B50A70)
#define LGFOKKPICEH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B50B80)
#define LGFOKKPICEH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B50BC0)

namespace offsets {
struct LGFOKKPICEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34872u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FGBHABOLIHO = 0x18u;
    static constexpr ::std::size_t kField_AILBEGMLBID = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1BB00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B50680u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B50690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B50D40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B50640u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B50670u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B506C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OJLEEFOPKPO = 0x20B50710u;
    static constexpr ::std::uintptr_t kRva_ILBJPBNBHNO = 0x20B50720u;
    static constexpr ::std::uintptr_t kRva_JIKKBBFIAIB = 0x20B50730u;
    static constexpr ::std::uintptr_t kRva_OOKBOGGJJPI = 0x20B50740u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B50750u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B50830u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B50900u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B50930u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B50990u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B50A70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B50B80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B50BC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGFOKKPICEH_TypeDefinitionIndex = 34872u;
#pragma pack(push, 1)
class LGFOKKPICEH : public ::Il2CppObject {
public:
    using u_u_c = ::LGFOKKPICEH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FGBHABOLIHO; // 0x18
    ::System::UInt32 AILBEGMLBID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LGFOKKPICEH_TypeDefinitionIndex, 0x1BB00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B50680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LGFOKKPICEH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B50690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LGFOKKPICEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGFOKKPICEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B50D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B50640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B50670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LGFOKKPICEH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B506C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LGFOKKPICEH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGFOKKPICEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LGFOKKPICEH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LGFOKKPICEH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OJLEEFOPKPO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OJLEEFOPKPO { static constexpr ::std::uintptr_t rva = 0x20B50710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJLEEFOPKPO"; using Fn = Fn_OJLEEFOPKPO; };
    ::System::UInt32 OJLEEFOPKPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_OJLEEFOPKPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_OJLEEFOPKPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILBJPBNBHNO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ILBJPBNBHNO { static constexpr ::std::uintptr_t rva = 0x20B50720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBJPBNBHNO"; using Fn = Fn_ILBJPBNBHNO; };
    ::System::Void ILBJPBNBHNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_ILBJPBNBHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_ILBJPBNBHNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIKKBBFIAIB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JIKKBBFIAIB { static constexpr ::std::uintptr_t rva = 0x20B50730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKKBBFIAIB"; using Fn = Fn_JIKKBBFIAIB; };
    ::System::UInt32 JIKKBBFIAIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_JIKKBBFIAIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_JIKKBBFIAIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOKBOGGJJPI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOKBOGGJJPI { static constexpr ::std::uintptr_t rva = 0x20B50740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKBOGGJJPI"; using Fn = Fn_OOKBOGGJJPI; };
    ::System::Void OOKBOGGJJPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_OOKBOGGJJPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_OOKBOGGJJPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B50750u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LGFOKKPICEH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B50830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LGFOKKPICEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LGFOKKPICEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LGFOKKPICEH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B50900u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B50930u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B50990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B50A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LGFOKKPICEH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B50B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LGFOKKPICEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGFOKKPICEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LGFOKKPICEH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B50BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFOKKPICEH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFOKKPICEH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGFOKKPICEH) == 0x20, "LGFOKKPICEH size mismatch");
static_assert(offsetof(LGFOKKPICEH, DHHIJOGAOFI) == 0x10, "LGFOKKPICEH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LGFOKKPICEH, FGBHABOLIHO) == 0x18, "LGFOKKPICEH.FGBHABOLIHO offset mismatch");
static_assert(offsetof(LGFOKKPICEH, AILBEGMLBID) == 0x1C, "LGFOKKPICEH.AILBEGMLBID offset mismatch");
UNITYSDK_DIAG_POP
