#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMPIKFLGMCF_CTOR_OFFSET UNITYSDK_OFFSET(0x2004EFA0)
#define OMPIKFLGMCF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2004EFF0)
#define OMPIKFLGMCF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2004F800)
#define OMPIKFLGMCF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2004EF60)
#define OMPIKFLGMCF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2004EF90)
#define OMPIKFLGMCF_CLONE_OFFSET UNITYSDK_OFFSET(0x2004F080)
#define OMPIKFLGMCF_CIIHBKJNIDI_OFFSET UNITYSDK_OFFSET(0x2004F0B0)
#define OMPIKFLGMCF_PHFIFGGOCGE_OFFSET UNITYSDK_OFFSET(0x2004F0C0)
#define OMPIKFLGMCF_HPOBPDNKDHO_OFFSET UNITYSDK_OFFSET(0x2004F0D0)
#define OMPIKFLGMCF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2004F0E0)
#define OMPIKFLGMCF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2004F1E0)
#define OMPIKFLGMCF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2004F2D0)
#define OMPIKFLGMCF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2004F3D0)
#define OMPIKFLGMCF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2004F430)
#define OMPIKFLGMCF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2004F510)
#define OMPIKFLGMCF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2004F5F0)
#define OMPIKFLGMCF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2004F640)

namespace offsets {
struct OMPIKFLGMCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28954u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OKKIHMJKDMK = 0x18u;
    static constexpr ::std::size_t kField_DNIPIFDDAAE = 0x20u;
    static constexpr ::std::uint32_t kStatic_GFBHBNILMEF = 0x8990u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x8998u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2004EFA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2004EFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2004F800u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2004EF60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2004EF90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2004F080u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CIIHBKJNIDI = 0x2004F0B0u;
    static constexpr ::std::uintptr_t kRva_PHFIFGGOCGE = 0x2004F0C0u;
    static constexpr ::std::uintptr_t kRva_HPOBPDNKDHO = 0x2004F0D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2004F0E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2004F1E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2004F2D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2004F3D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2004F430u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2004F510u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2004F5F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2004F640u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMPIKFLGMCF_TypeDefinitionIndex = 28954u;
#pragma pack(push, 1)
class OMPIKFLGMCF : public ::Il2CppObject {
public:
    using u_u_c = ::OMPIKFLGMCF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* OKKIHMJKDMK; // 0x18
    ::System::UInt32 DNIPIFDDAAE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GFBHBNILMEF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMPIKFLGMCF_TypeDefinitionIndex, 0x8990u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMPIKFLGMCF_TypeDefinitionIndex, 0x8998u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2004EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OMPIKFLGMCF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2004EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OMPIKFLGMCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPIKFLGMCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2004F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2004EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2004EF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OMPIKFLGMCF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2004F080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OMPIKFLGMCF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMPIKFLGMCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OMPIKFLGMCF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OMPIKFLGMCF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CIIHBKJNIDI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIIHBKJNIDI { static constexpr ::std::uintptr_t rva = 0x2004F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIHBKJNIDI"; using Fn = Fn_CIIHBKJNIDI; };
    ::System::UInt32 CIIHBKJNIDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_CIIHBKJNIDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_CIIHBKJNIDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHFIFGGOCGE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHFIFGGOCGE { static constexpr ::std::uintptr_t rva = 0x2004F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIFGGOCGE"; using Fn = Fn_PHFIFGGOCGE; };
    ::System::Void PHFIFGGOCGE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_PHFIFGGOCGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_PHFIFGGOCGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPOBPDNKDHO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HPOBPDNKDHO { static constexpr ::std::uintptr_t rva = 0x2004F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPOBPDNKDHO"; using Fn = Fn_HPOBPDNKDHO; };
    ::Il2CppObject* HPOBPDNKDHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_HPOBPDNKDHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_HPOBPDNKDHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2004F0E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OMPIKFLGMCF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2004F1E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OMPIKFLGMCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OMPIKFLGMCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OMPIKFLGMCF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2004F2D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2004F3D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2004F430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2004F510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OMPIKFLGMCF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2004F5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OMPIKFLGMCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPIKFLGMCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OMPIKFLGMCF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2004F640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPIKFLGMCF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPIKFLGMCF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMPIKFLGMCF) == 0x28, "OMPIKFLGMCF size mismatch");
static_assert(offsetof(OMPIKFLGMCF, DHHIJOGAOFI) == 0x10, "OMPIKFLGMCF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OMPIKFLGMCF, OKKIHMJKDMK) == 0x18, "OMPIKFLGMCF.OKKIHMJKDMK offset mismatch");
static_assert(offsetof(OMPIKFLGMCF, DNIPIFDDAAE) == 0x20, "OMPIKFLGMCF.DNIPIFDDAAE offset mismatch");
UNITYSDK_DIAG_POP
