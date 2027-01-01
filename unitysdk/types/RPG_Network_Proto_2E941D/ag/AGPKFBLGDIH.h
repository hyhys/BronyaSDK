#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGPKFBLGDIH_CTOR_OFFSET UNITYSDK_OFFSET(0x203EAFD0)
#define AGPKFBLGDIH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203EB020)
#define AGPKFBLGDIH_CCTOR_OFFSET UNITYSDK_OFFSET(0x203EB980)
#define AGPKFBLGDIH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203EAF60)
#define AGPKFBLGDIH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203EAFC0)
#define AGPKFBLGDIH_CLONE_OFFSET UNITYSDK_OFFSET(0x203EB0E0)
#define AGPKFBLGDIH_MHMHGOCGJAH_OFFSET UNITYSDK_OFFSET(0x203EB130)
#define AGPKFBLGDIH_MNBHLAJGKOH_OFFSET UNITYSDK_OFFSET(0x203EB140)
#define AGPKFBLGDIH_EMNEFBFCKDJ_OFFSET UNITYSDK_OFFSET(0x203EB150)
#define AGPKFBLGDIH_EQUALS_OFFSET UNITYSDK_OFFSET(0x203EB160)
#define AGPKFBLGDIH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203EB2F0)
#define AGPKFBLGDIH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203EB410)
#define AGPKFBLGDIH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203EB480)
#define AGPKFBLGDIH_WRITETO_OFFSET UNITYSDK_OFFSET(0x203EB4E0)
#define AGPKFBLGDIH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203EB5E0)
#define AGPKFBLGDIH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203EB710)
#define AGPKFBLGDIH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203EB7B0)

namespace offsets {
struct AGPKFBLGDIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29627u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JOCPHHCIKLL = 0x18u;
    static constexpr ::std::size_t kField_MJIMFDKFGDE = 0x20u;
    static constexpr ::std::uint32_t kStatic_JJIAFFLLHDC = 0x29690u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29698u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203EAFD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203EB020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203EB980u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203EAF60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203EAFC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203EB0E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MHMHGOCGJAH = 0x203EB130u;
    static constexpr ::std::uintptr_t kRva_MNBHLAJGKOH = 0x203EB140u;
    static constexpr ::std::uintptr_t kRva_EMNEFBFCKDJ = 0x203EB150u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203EB160u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203EB2F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203EB410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203EB480u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203EB4E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203EB5E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203EB710u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203EB7B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGPKFBLGDIH_TypeDefinitionIndex = 29627u;
#pragma pack(push, 1)
class AGPKFBLGDIH : public ::Il2CppObject {
public:
    using u_u_c = ::AGPKFBLGDIH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JOCPHHCIKLL; // 0x18
    ::System::UInt32 MJIMFDKFGDE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JJIAFFLLHDC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGPKFBLGDIH_TypeDefinitionIndex, 0x29690u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGPKFBLGDIH_TypeDefinitionIndex, 0x29698u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203EAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AGPKFBLGDIH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203EB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AGPKFBLGDIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGPKFBLGDIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203EB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203EAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203EAFC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AGPKFBLGDIH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203EB0E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AGPKFBLGDIH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGPKFBLGDIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AGPKFBLGDIH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AGPKFBLGDIH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MHMHGOCGJAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MHMHGOCGJAH { static constexpr ::std::uintptr_t rva = 0x203EB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMHGOCGJAH"; using Fn = Fn_MHMHGOCGJAH; };
    ::Il2CppObject* MHMHGOCGJAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_MHMHGOCGJAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_MHMHGOCGJAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBHLAJGKOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNBHLAJGKOH { static constexpr ::std::uintptr_t rva = 0x203EB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBHLAJGKOH"; using Fn = Fn_MNBHLAJGKOH; };
    ::System::UInt32 MNBHLAJGKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_MNBHLAJGKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_MNBHLAJGKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMNEFBFCKDJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMNEFBFCKDJ { static constexpr ::std::uintptr_t rva = 0x203EB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNEFBFCKDJ"; using Fn = Fn_EMNEFBFCKDJ; };
    ::System::Void EMNEFBFCKDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_EMNEFBFCKDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_EMNEFBFCKDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203EB160u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AGPKFBLGDIH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203EB2F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AGPKFBLGDIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGPKFBLGDIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AGPKFBLGDIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203EB410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203EB480u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203EB4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203EB5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AGPKFBLGDIH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203EB710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AGPKFBLGDIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGPKFBLGDIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AGPKFBLGDIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203EB7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPKFBLGDIH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPKFBLGDIH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGPKFBLGDIH) == 0x28, "AGPKFBLGDIH size mismatch");
static_assert(offsetof(AGPKFBLGDIH, DHHIJOGAOFI) == 0x10, "AGPKFBLGDIH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AGPKFBLGDIH, JOCPHHCIKLL) == 0x18, "AGPKFBLGDIH.JOCPHHCIKLL offset mismatch");
static_assert(offsetof(AGPKFBLGDIH, MJIMFDKFGDE) == 0x20, "AGPKFBLGDIH.MJIMFDKFGDE offset mismatch");
UNITYSDK_DIAG_POP
