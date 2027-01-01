#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEMJDLLBBGN_CTOR_OFFSET UNITYSDK_OFFSET(0x20D263C0)
#define NEMJDLLBBGN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20D26410)
#define NEMJDLLBBGN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D26E40)
#define NEMJDLLBBGN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20D26380)
#define NEMJDLLBBGN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20D263B0)
#define NEMJDLLBBGN_CLONE_OFFSET UNITYSDK_OFFSET(0x20D26520)
#define NEMJDLLBBGN_OFOEOCIPKFK_OFFSET UNITYSDK_OFFSET(0x20D26550)
#define NEMJDLLBBGN_NGIIMFAECGG_OFFSET UNITYSDK_OFFSET(0x20D26560)
#define NEMJDLLBBGN_AONMKBBPNJP_OFFSET UNITYSDK_OFFSET(0x20D26570)
#define NEMJDLLBBGN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20D26580)
#define NEMJDLLBBGN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20D26720)
#define NEMJDLLBBGN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20D268C0)
#define NEMJDLLBBGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20D26A10)
#define NEMJDLLBBGN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20D26A70)
#define NEMJDLLBBGN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20D26B50)
#define NEMJDLLBBGN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20D26BF0)
#define NEMJDLLBBGN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20D26C70)

namespace offsets {
struct NEMJDLLBBGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34766u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODOKFLGMOEK = 0x10u;
    static constexpr ::std::size_t kField_FIIMNKHCEMN = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4A1F0u;
    static constexpr ::std::uint32_t kStatic_PKCGJNOAPBE = 0x4A1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D263C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20D26410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D26E40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20D26380u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20D263B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20D26520u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OFOEOCIPKFK = 0x20D26550u;
    static constexpr ::std::uintptr_t kRva_NGIIMFAECGG = 0x20D26560u;
    static constexpr ::std::uintptr_t kRva_AONMKBBPNJP = 0x20D26570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20D26580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20D26720u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20D268C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20D26A10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20D26A70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20D26B50u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20D26BF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20D26C70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEMJDLLBBGN_TypeDefinitionIndex = 34766u;
#pragma pack(push, 1)
class NEMJDLLBBGN : public ::Il2CppObject {
public:
    using u_u_c = ::NEMJDLLBBGN__u_u_c;
    ::Il2CppObject* ODOKFLGMOEK; // 0x10
    ::MMBBHFNJILI* FIIMNKHCEMN; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NEMJDLLBBGN_TypeDefinitionIndex, 0x4A1F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PKCGJNOAPBE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NEMJDLLBBGN_TypeDefinitionIndex, 0x4A1F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NEMJDLLBBGN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20D26410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NEMJDLLBBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEMJDLLBBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D26E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20D26380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20D263B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NEMJDLLBBGN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20D26520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NEMJDLLBBGN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEMJDLLBBGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NEMJDLLBBGN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NEMJDLLBBGN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OFOEOCIPKFK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OFOEOCIPKFK { static constexpr ::std::uintptr_t rva = 0x20D26550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOEOCIPKFK"; using Fn = Fn_OFOEOCIPKFK; };
    ::Il2CppObject* OFOEOCIPKFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_OFOEOCIPKFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_OFOEOCIPKFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGIIMFAECGG = ::MMBBHFNJILI* (*)(void*, const ::MethodInfo*);
    struct Hook_NGIIMFAECGG { static constexpr ::std::uintptr_t rva = 0x20D26560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIIMFAECGG"; using Fn = Fn_NGIIMFAECGG; };
    ::MMBBHFNJILI* NGIIMFAECGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_NGIIMFAECGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMBBHFNJILI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_NGIIMFAECGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AONMKBBPNJP = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_AONMKBBPNJP { static constexpr ::std::uintptr_t rva = 0x20D26570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONMKBBPNJP"; using Fn = Fn_AONMKBBPNJP; };
    ::System::Void AONMKBBPNJP(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_AONMKBBPNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_AONMKBBPNJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20D26580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NEMJDLLBBGN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20D26720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NEMJDLLBBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEMJDLLBBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NEMJDLLBBGN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20D268C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20D26A10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20D26A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20D26B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NEMJDLLBBGN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20D26BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NEMJDLLBBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEMJDLLBBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NEMJDLLBBGN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20D26C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEMJDLLBBGN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEMJDLLBBGN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEMJDLLBBGN) == 0x28, "NEMJDLLBBGN size mismatch");
static_assert(offsetof(NEMJDLLBBGN, ODOKFLGMOEK) == 0x10, "NEMJDLLBBGN.ODOKFLGMOEK offset mismatch");
static_assert(offsetof(NEMJDLLBBGN, FIIMNKHCEMN) == 0x18, "NEMJDLLBBGN.FIIMNKHCEMN offset mismatch");
static_assert(offsetof(NEMJDLLBBGN, DHHIJOGAOFI) == 0x20, "NEMJDLLBBGN.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
