#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCGNKJHKJMM_CTOR_OFFSET UNITYSDK_OFFSET(0x207086F0)
#define HCGNKJHKJMM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20708700)
#define HCGNKJHKJMM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20708DB0)
#define HCGNKJHKJMM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207086B0)
#define HCGNKJHKJMM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207086E0)
#define HCGNKJHKJMM_CLONE_OFFSET UNITYSDK_OFFSET(0x20708730)
#define HCGNKJHKJMM_LKBKNGLMAMN_OFFSET UNITYSDK_OFFSET(0x20708780)
#define HCGNKJHKJMM_PNJCLMCJHBE_OFFSET UNITYSDK_OFFSET(0x20708790)
#define HCGNKJHKJMM_BPHAFCAHJPG_OFFSET UNITYSDK_OFFSET(0x207087A0)
#define HCGNKJHKJMM_GEILLPDBLJG_OFFSET UNITYSDK_OFFSET(0x207087B0)
#define HCGNKJHKJMM_EQUALS_OFFSET UNITYSDK_OFFSET(0x207087C0)
#define HCGNKJHKJMM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207088A0)
#define HCGNKJHKJMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20708970)
#define HCGNKJHKJMM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207089A0)
#define HCGNKJHKJMM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20708A00)
#define HCGNKJHKJMM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20708AE0)
#define HCGNKJHKJMM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20708BF0)
#define HCGNKJHKJMM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20708C30)

namespace offsets {
struct HCGNKJHKJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HGECOJIAJOA = 0x18u;
    static constexpr ::std::size_t kField_HJPCMINMFBI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xE1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207086F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20708700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20708DB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207086B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207086E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20708730u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LKBKNGLMAMN = 0x20708780u;
    static constexpr ::std::uintptr_t kRva_PNJCLMCJHBE = 0x20708790u;
    static constexpr ::std::uintptr_t kRva_BPHAFCAHJPG = 0x207087A0u;
    static constexpr ::std::uintptr_t kRva_GEILLPDBLJG = 0x207087B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207087C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207088A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20708970u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207089A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20708A00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20708AE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20708BF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20708C30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCGNKJHKJMM_TypeDefinitionIndex = 29418u;
#pragma pack(push, 1)
class HCGNKJHKJMM : public ::Il2CppObject {
public:
    using u_u_c = ::HCGNKJHKJMM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HGECOJIAJOA; // 0x18
    ::System::UInt32 HJPCMINMFBI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HCGNKJHKJMM_TypeDefinitionIndex, 0xE1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207086F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HCGNKJHKJMM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20708700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HCGNKJHKJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCGNKJHKJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20708DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207086B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207086E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HCGNKJHKJMM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20708730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HCGNKJHKJMM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCGNKJHKJMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HCGNKJHKJMM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HCGNKJHKJMM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LKBKNGLMAMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKBKNGLMAMN { static constexpr ::std::uintptr_t rva = 0x20708780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBKNGLMAMN"; using Fn = Fn_LKBKNGLMAMN; };
    ::System::UInt32 LKBKNGLMAMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_LKBKNGLMAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_LKBKNGLMAMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJCLMCJHBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNJCLMCJHBE { static constexpr ::std::uintptr_t rva = 0x20708790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJCLMCJHBE"; using Fn = Fn_PNJCLMCJHBE; };
    ::System::Void PNJCLMCJHBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_PNJCLMCJHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_PNJCLMCJHBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPHAFCAHJPG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPHAFCAHJPG { static constexpr ::std::uintptr_t rva = 0x207087A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHAFCAHJPG"; using Fn = Fn_BPHAFCAHJPG; };
    ::System::UInt32 BPHAFCAHJPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_BPHAFCAHJPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_BPHAFCAHJPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEILLPDBLJG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEILLPDBLJG { static constexpr ::std::uintptr_t rva = 0x207087B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEILLPDBLJG"; using Fn = Fn_GEILLPDBLJG; };
    ::System::Void GEILLPDBLJG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_GEILLPDBLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_GEILLPDBLJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207087C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HCGNKJHKJMM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207088A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HCGNKJHKJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HCGNKJHKJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HCGNKJHKJMM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20708970u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207089A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20708A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20708AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HCGNKJHKJMM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20708BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HCGNKJHKJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCGNKJHKJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HCGNKJHKJMM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20708C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCGNKJHKJMM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCGNKJHKJMM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCGNKJHKJMM) == 0x20, "HCGNKJHKJMM size mismatch");
static_assert(offsetof(HCGNKJHKJMM, DHHIJOGAOFI) == 0x10, "HCGNKJHKJMM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HCGNKJHKJMM, HGECOJIAJOA) == 0x18, "HCGNKJHKJMM.HGECOJIAJOA offset mismatch");
static_assert(offsetof(HCGNKJHKJMM, HJPCMINMFBI) == 0x1C, "HCGNKJHKJMM.HJPCMINMFBI offset mismatch");
UNITYSDK_DIAG_POP
