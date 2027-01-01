#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAONELJJAFK_CTOR_OFFSET UNITYSDK_OFFSET(0x208D4C60)
#define JAONELJJAFK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208D4C70)
#define JAONELJJAFK_CCTOR_OFFSET UNITYSDK_OFFSET(0x208D54B0)
#define JAONELJJAFK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208D4BF0)
#define JAONELJJAFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208D4C50)
#define JAONELJJAFK_CLONE_OFFSET UNITYSDK_OFFSET(0x208D4CB0)
#define JAONELJJAFK_EHLHNDBBKCE_OFFSET UNITYSDK_OFFSET(0x208D4D30)
#define JAONELJJAFK_LJKEODPEFPG_OFFSET UNITYSDK_OFFSET(0x208D4D40)
#define JAONELJJAFK_MNLDMBGAJIF_OFFSET UNITYSDK_OFFSET(0x208D4D50)
#define JAONELJJAFK_DKDLBLLMPNE_OFFSET UNITYSDK_OFFSET(0x208D4D60)
#define JAONELJJAFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x208D4D70)
#define JAONELJJAFK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208D4DD0)
#define JAONELJJAFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208D4FC0)
#define JAONELJJAFK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208D50E0)
#define JAONELJJAFK_WRITETO_OFFSET UNITYSDK_OFFSET(0x208D5140)
#define JAONELJJAFK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208D5230)
#define JAONELJJAFK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208D52E0)
#define JAONELJJAFK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208D5330)

namespace offsets {
struct JAONELJJAFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26379u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DFKHBNCHKBI = 0x18u;
    static constexpr ::std::size_t kField_EPDPJFHAJND = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208D4C60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208D4C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208D54B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208D4BF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208D4C50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208D4CB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EHLHNDBBKCE = 0x208D4D30u;
    static constexpr ::std::uintptr_t kRva_LJKEODPEFPG = 0x208D4D40u;
    static constexpr ::std::uintptr_t kRva_MNLDMBGAJIF = 0x208D4D50u;
    static constexpr ::std::uintptr_t kRva_DKDLBLLMPNE = 0x208D4D60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208D4D70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208D4DD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208D4FC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208D50E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208D5140u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208D5230u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208D52E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208D5330u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAONELJJAFK_TypeDefinitionIndex = 26379u;
#pragma pack(push, 1)
class JAONELJJAFK : public ::Il2CppObject {
public:
    using u_u_c = ::JAONELJJAFK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Single DFKHBNCHKBI; // 0x18
    ::System::UInt32 EPDPJFHAJND; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JAONELJJAFK_TypeDefinitionIndex, 0x20DC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208D4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JAONELJJAFK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208D4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JAONELJJAFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAONELJJAFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208D54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208D4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208D4C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JAONELJJAFK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208D4CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JAONELJJAFK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAONELJJAFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JAONELJJAFK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JAONELJJAFK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EHLHNDBBKCE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EHLHNDBBKCE { static constexpr ::std::uintptr_t rva = 0x208D4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLHNDBBKCE"; using Fn = Fn_EHLHNDBBKCE; };
    ::System::UInt32 EHLHNDBBKCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_EHLHNDBBKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_EHLHNDBBKCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJKEODPEFPG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJKEODPEFPG { static constexpr ::std::uintptr_t rva = 0x208D4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKEODPEFPG"; using Fn = Fn_LJKEODPEFPG; };
    ::System::Void LJKEODPEFPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_LJKEODPEFPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_LJKEODPEFPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNLDMBGAJIF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDMBGAJIF { static constexpr ::std::uintptr_t rva = 0x208D4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLDMBGAJIF"; using Fn = Fn_MNLDMBGAJIF; };
    ::System::Single MNLDMBGAJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_MNLDMBGAJIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_MNLDMBGAJIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKDLBLLMPNE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKDLBLLMPNE { static constexpr ::std::uintptr_t rva = 0x208D4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDLBLLMPNE"; using Fn = Fn_DKDLBLLMPNE; };
    ::System::Void DKDLBLLMPNE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_DKDLBLLMPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_DKDLBLLMPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208D4D70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JAONELJJAFK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208D4DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JAONELJJAFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JAONELJJAFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JAONELJJAFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208D4FC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208D50E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208D5140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208D5230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JAONELJJAFK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208D52E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JAONELJJAFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAONELJJAFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JAONELJJAFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208D5330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAONELJJAFK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAONELJJAFK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAONELJJAFK) == 0x20, "JAONELJJAFK size mismatch");
static_assert(offsetof(JAONELJJAFK, DHHIJOGAOFI) == 0x10, "JAONELJJAFK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JAONELJJAFK, DFKHBNCHKBI) == 0x18, "JAONELJJAFK.DFKHBNCHKBI offset mismatch");
static_assert(offsetof(JAONELJJAFK, EPDPJFHAJND) == 0x1C, "JAONELJJAFK.EPDPJFHAJND offset mismatch");
UNITYSDK_DIAG_POP
