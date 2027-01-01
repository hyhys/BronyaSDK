#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAIANGFBBPG_CTOR_OFFSET UNITYSDK_OFFSET(0x205DC160)
#define GAIANGFBBPG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205DC170)
#define GAIANGFBBPG_CCTOR_OFFSET UNITYSDK_OFFSET(0x205DC800)
#define GAIANGFBBPG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205DC120)
#define GAIANGFBBPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205DC150)
#define GAIANGFBBPG_CLONE_OFFSET UNITYSDK_OFFSET(0x205DC1B0)
#define GAIANGFBBPG_PAGHLNNPKBE_OFFSET UNITYSDK_OFFSET(0x205DC200)
#define GAIANGFBBPG_BEKKADKOEKC_OFFSET UNITYSDK_OFFSET(0x205DC210)
#define GAIANGFBBPG_CKKLDGHODHC_OFFSET UNITYSDK_OFFSET(0x205DC220)
#define GAIANGFBBPG_CHOJAPEADMC_OFFSET UNITYSDK_OFFSET(0x205DC230)
#define GAIANGFBBPG_EQUALS_OFFSET UNITYSDK_OFFSET(0x205DC240)
#define GAIANGFBBPG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205DC320)
#define GAIANGFBBPG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205DC400)
#define GAIANGFBBPG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205DC430)
#define GAIANGFBBPG_WRITETO_OFFSET UNITYSDK_OFFSET(0x205DC490)
#define GAIANGFBBPG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205DC5A0)
#define GAIANGFBBPG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205DC640)
#define GAIANGFBBPG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205DC680)

namespace offsets {
struct GAIANGFBBPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31650u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CAIKMHOIKIB = 0x18u;
    static constexpr ::std::size_t kField_IGICLDLCOBA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x609A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205DC160u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205DC170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205DC800u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205DC120u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205DC150u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205DC1B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PAGHLNNPKBE = 0x205DC200u;
    static constexpr ::std::uintptr_t kRva_BEKKADKOEKC = 0x205DC210u;
    static constexpr ::std::uintptr_t kRva_CKKLDGHODHC = 0x205DC220u;
    static constexpr ::std::uintptr_t kRva_CHOJAPEADMC = 0x205DC230u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205DC240u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205DC320u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205DC400u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205DC430u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205DC490u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205DC5A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205DC640u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205DC680u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAIANGFBBPG_TypeDefinitionIndex = 31650u;
#pragma pack(push, 1)
class GAIANGFBBPG : public ::Il2CppObject {
public:
    using u_u_c = ::GAIANGFBBPG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CAIKMHOIKIB; // 0x18
    ::System::Boolean IGICLDLCOBA; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GAIANGFBBPG_TypeDefinitionIndex, 0x609A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205DC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GAIANGFBBPG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205DC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GAIANGFBBPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAIANGFBBPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205DC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205DC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205DC150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GAIANGFBBPG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205DC1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GAIANGFBBPG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAIANGFBBPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GAIANGFBBPG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GAIANGFBBPG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PAGHLNNPKBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAGHLNNPKBE { static constexpr ::std::uintptr_t rva = 0x205DC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGHLNNPKBE"; using Fn = Fn_PAGHLNNPKBE; };
    ::System::Boolean PAGHLNNPKBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_PAGHLNNPKBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_PAGHLNNPKBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKKADKOEKC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BEKKADKOEKC { static constexpr ::std::uintptr_t rva = 0x205DC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKKADKOEKC"; using Fn = Fn_BEKKADKOEKC; };
    ::System::Void BEKKADKOEKC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_BEKKADKOEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_BEKKADKOEKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKLDGHODHC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CKKLDGHODHC { static constexpr ::std::uintptr_t rva = 0x205DC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKLDGHODHC"; using Fn = Fn_CKKLDGHODHC; };
    ::System::UInt32 CKKLDGHODHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CKKLDGHODHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CKKLDGHODHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHOJAPEADMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHOJAPEADMC { static constexpr ::std::uintptr_t rva = 0x205DC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOJAPEADMC"; using Fn = Fn_CHOJAPEADMC; };
    ::System::Void CHOJAPEADMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CHOJAPEADMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CHOJAPEADMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205DC240u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GAIANGFBBPG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205DC320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GAIANGFBBPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GAIANGFBBPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GAIANGFBBPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205DC400u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205DC430u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205DC490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205DC5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GAIANGFBBPG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205DC640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GAIANGFBBPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAIANGFBBPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GAIANGFBBPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205DC680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIANGFBBPG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIANGFBBPG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAIANGFBBPG) == 0x20, "GAIANGFBBPG size mismatch");
static_assert(offsetof(GAIANGFBBPG, DHHIJOGAOFI) == 0x10, "GAIANGFBBPG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GAIANGFBBPG, CAIKMHOIKIB) == 0x18, "GAIANGFBBPG.CAIKMHOIKIB offset mismatch");
static_assert(offsetof(GAIANGFBBPG, IGICLDLCOBA) == 0x1C, "GAIANGFBBPG.IGICLDLCOBA offset mismatch");
UNITYSDK_DIAG_POP
