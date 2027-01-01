#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFBLDHLMMMG_CTOR_OFFSET UNITYSDK_OFFSET(0x2090C9B0)
#define JFBLDHLMMMG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2090C9C0)
#define JFBLDHLMMMG_CCTOR_OFFSET UNITYSDK_OFFSET(0x2090D3E0)
#define JFBLDHLMMMG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2090C970)
#define JFBLDHLMMMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2090C9A0)
#define JFBLDHLMMMG_CLONE_OFFSET UNITYSDK_OFFSET(0x2090CA50)
#define JFBLDHLMMMG_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x2090CAF0)
#define JFBLDHLMMMG_OAJDGCDLFLL_OFFSET UNITYSDK_OFFSET(0x2090CB00)
#define JFBLDHLMMMG_EQUALS_OFFSET UNITYSDK_OFFSET(0x2090CB10)
#define JFBLDHLMMMG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2090CC80)
#define JFBLDHLMMMG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2090CF50)
#define JFBLDHLMMMG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2090CFF0)
#define JFBLDHLMMMG_WRITETO_OFFSET UNITYSDK_OFFSET(0x2090D050)
#define JFBLDHLMMMG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2090D0E0)
#define JFBLDHLMMMG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2090D140)
#define JFBLDHLMMMG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2090D210)

namespace offsets {
struct JFBLDHLMMMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29463u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMDGAIOLHKP = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x472E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2090C9B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2090C9C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2090D3E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2090C970u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2090C9A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2090CA50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x2090CAF0u;
    static constexpr ::std::uintptr_t kRva_OAJDGCDLFLL = 0x2090CB00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2090CB10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2090CC80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2090CF50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2090CFF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2090D050u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2090D0E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2090D140u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2090D210u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFBLDHLMMMG_TypeDefinitionIndex = 29463u;
#pragma pack(push, 1)
class JFBLDHLMMMG : public ::Il2CppObject {
public:
    using u_u_c = ::JFBLDHLMMMG__u_u_c;
    ::KKFMGCNDHGH* CMDGAIOLHKP; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JFBLDHLMMMG_TypeDefinitionIndex, 0x472E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2090C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JFBLDHLMMMG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2090C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JFBLDHLMMMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFBLDHLMMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2090D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2090C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2090C9A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JFBLDHLMMMG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2090CA50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JFBLDHLMMMG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFBLDHLMMMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFBLDHLMMMG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JFBLDHLMMMG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ANALOEDDDHD = ::KKFMGCNDHGH* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x2090CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::KKFMGCNDHGH* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKFMGCNDHGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAJDGCDLFLL = ::System::Void (*)(void*, ::KKFMGCNDHGH*, const ::MethodInfo*);
    struct Hook_OAJDGCDLFLL { static constexpr ::std::uintptr_t rva = 0x2090CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJDGCDLFLL"; using Fn = Fn_OAJDGCDLFLL; };
    ::System::Void OAJDGCDLFLL(::KKFMGCNDHGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_OAJDGCDLFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKFMGCNDHGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_OAJDGCDLFLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2090CB10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JFBLDHLMMMG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2090CC80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JFBLDHLMMMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JFBLDHLMMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JFBLDHLMMMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2090CF50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2090CFF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2090D050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2090D0E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JFBLDHLMMMG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2090D140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JFBLDHLMMMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFBLDHLMMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JFBLDHLMMMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2090D210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFBLDHLMMMG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFBLDHLMMMG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFBLDHLMMMG) == 0x20, "JFBLDHLMMMG size mismatch");
static_assert(offsetof(JFBLDHLMMMG, CMDGAIOLHKP) == 0x10, "JFBLDHLMMMG.CMDGAIOLHKP offset mismatch");
static_assert(offsetof(JFBLDHLMMMG, DHHIJOGAOFI) == 0x18, "JFBLDHLMMMG.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
