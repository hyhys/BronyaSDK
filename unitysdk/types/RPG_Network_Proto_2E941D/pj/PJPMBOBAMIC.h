#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJPMBOBAMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x200FF120)
#define PJPMBOBAMIC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200FF130)
#define PJPMBOBAMIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x200FF7C0)
#define PJPMBOBAMIC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200FF0E0)
#define PJPMBOBAMIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200FF110)
#define PJPMBOBAMIC_CLONE_OFFSET UNITYSDK_OFFSET(0x200FF170)
#define PJPMBOBAMIC_LJBBKBHMBJF_OFFSET UNITYSDK_OFFSET(0x200FF1C0)
#define PJPMBOBAMIC_GMGCKILGECB_OFFSET UNITYSDK_OFFSET(0x200FF1D0)
#define PJPMBOBAMIC_JFPFGJGFCGE_OFFSET UNITYSDK_OFFSET(0x200FF1E0)
#define PJPMBOBAMIC_FLABFFODLAN_OFFSET UNITYSDK_OFFSET(0x200FF1F0)
#define PJPMBOBAMIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x200FF200)
#define PJPMBOBAMIC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200FF2E0)
#define PJPMBOBAMIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200FF3C0)
#define PJPMBOBAMIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200FF3F0)
#define PJPMBOBAMIC_WRITETO_OFFSET UNITYSDK_OFFSET(0x200FF450)
#define PJPMBOBAMIC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200FF560)
#define PJPMBOBAMIC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200FF600)
#define PJPMBOBAMIC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200FF640)

namespace offsets {
struct PJPMBOBAMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JNDBHPPKILC = 0x18u;
    static constexpr ::std::size_t kField_CBJLKLAIGPG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200FF120u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200FF130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200FF7C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200FF0E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200FF110u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200FF170u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LJBBKBHMBJF = 0x200FF1C0u;
    static constexpr ::std::uintptr_t kRva_GMGCKILGECB = 0x200FF1D0u;
    static constexpr ::std::uintptr_t kRva_JFPFGJGFCGE = 0x200FF1E0u;
    static constexpr ::std::uintptr_t kRva_FLABFFODLAN = 0x200FF1F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200FF200u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200FF2E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200FF3C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200FF3F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200FF450u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200FF560u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200FF600u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200FF640u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJPMBOBAMIC_TypeDefinitionIndex = 31931u;
#pragma pack(push, 1)
class PJPMBOBAMIC : public ::Il2CppObject {
public:
    using u_u_c = ::PJPMBOBAMIC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean JNDBHPPKILC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 CBJLKLAIGPG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJPMBOBAMIC_TypeDefinitionIndex, 0x12280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200FF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PJPMBOBAMIC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200FF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PJPMBOBAMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJPMBOBAMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200FF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200FF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200FF110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PJPMBOBAMIC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200FF170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PJPMBOBAMIC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJPMBOBAMIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJPMBOBAMIC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PJPMBOBAMIC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJBBKBHMBJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJBBKBHMBJF { static constexpr ::std::uintptr_t rva = 0x200FF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBBKBHMBJF"; using Fn = Fn_LJBBKBHMBJF; };
    ::System::UInt32 LJBBKBHMBJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_LJBBKBHMBJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_LJBBKBHMBJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMGCKILGECB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMGCKILGECB { static constexpr ::std::uintptr_t rva = 0x200FF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGCKILGECB"; using Fn = Fn_GMGCKILGECB; };
    ::System::Void GMGCKILGECB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_GMGCKILGECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_GMGCKILGECB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFPFGJGFCGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFPFGJGFCGE { static constexpr ::std::uintptr_t rva = 0x200FF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPFGJGFCGE"; using Fn = Fn_JFPFGJGFCGE; };
    ::System::Boolean JFPFGJGFCGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_JFPFGJGFCGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_JFPFGJGFCGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLABFFODLAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FLABFFODLAN { static constexpr ::std::uintptr_t rva = 0x200FF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLABFFODLAN"; using Fn = Fn_FLABFFODLAN; };
    ::System::Void FLABFFODLAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_FLABFFODLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_FLABFFODLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200FF200u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PJPMBOBAMIC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200FF2E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PJPMBOBAMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PJPMBOBAMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PJPMBOBAMIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200FF3C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200FF3F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200FF450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200FF560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PJPMBOBAMIC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200FF600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PJPMBOBAMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJPMBOBAMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PJPMBOBAMIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200FF640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMBOBAMIC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMBOBAMIC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJPMBOBAMIC) == 0x20, "PJPMBOBAMIC size mismatch");
static_assert(offsetof(PJPMBOBAMIC, DHHIJOGAOFI) == 0x10, "PJPMBOBAMIC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PJPMBOBAMIC, JNDBHPPKILC) == 0x18, "PJPMBOBAMIC.JNDBHPPKILC offset mismatch");
static_assert(offsetof(PJPMBOBAMIC, CBJLKLAIGPG) == 0x1C, "PJPMBOBAMIC.CBJLKLAIGPG offset mismatch");
UNITYSDK_DIAG_POP
