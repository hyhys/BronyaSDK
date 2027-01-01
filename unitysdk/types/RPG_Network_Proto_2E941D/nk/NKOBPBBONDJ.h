#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKOBPBBONDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF0F6D0)
#define NKOBPBBONDJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF0F6E0)
#define NKOBPBBONDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF10110)
#define NKOBPBBONDJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF0F690)
#define NKOBPBBONDJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF0F6C0)
#define NKOBPBBONDJ_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF0F760)
#define NKOBPBBONDJ_JEDBKMHBAOE_OFFSET UNITYSDK_OFFSET(0x1FF0F7E0)
#define NKOBPBBONDJ_BGNOACGNELJ_OFFSET UNITYSDK_OFFSET(0x1FF0F7F0)
#define NKOBPBBONDJ_LMHNPLFICON_OFFSET UNITYSDK_OFFSET(0x1FF0F800)
#define NKOBPBBONDJ_LJNIELKFMBK_OFFSET UNITYSDK_OFFSET(0x1FF0F810)
#define NKOBPBBONDJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF0F820)
#define NKOBPBBONDJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF0F9B0)
#define NKOBPBBONDJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF0FB30)
#define NKOBPBBONDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF0FC70)
#define NKOBPBBONDJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF0FCD0)
#define NKOBPBBONDJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF0FDE0)
#define NKOBPBBONDJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF0FE40)
#define NKOBPBBONDJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF0FF40)

namespace offsets {
struct NKOBPBBONDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34711u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBOHOGFFODA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OPPDOCEGOOB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x579C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF0F6D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF0F6E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF10110u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF0F690u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF0F6C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF0F760u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JEDBKMHBAOE = 0x1FF0F7E0u;
    static constexpr ::std::uintptr_t kRva_BGNOACGNELJ = 0x1FF0F7F0u;
    static constexpr ::std::uintptr_t kRva_LMHNPLFICON = 0x1FF0F800u;
    static constexpr ::std::uintptr_t kRva_LJNIELKFMBK = 0x1FF0F810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF0F820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF0F9B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF0FB30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF0FC70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF0FCD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF0FDE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF0FE40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF0FF40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKOBPBBONDJ_TypeDefinitionIndex = 34711u;
#pragma pack(push, 1)
class NKOBPBBONDJ : public ::Il2CppObject {
public:
    using u_u_c = ::NKOBPBBONDJ__u_u_c;
    ::BDJLHJDPEEK* KBOHOGFFODA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean OPPDOCEGOOB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NKOBPBBONDJ_TypeDefinitionIndex, 0x579C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF0F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NKOBPBBONDJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF0F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NKOBPBBONDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKOBPBBONDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF10110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF0F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF0F6C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NKOBPBBONDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF0F760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NKOBPBBONDJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKOBPBBONDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NKOBPBBONDJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NKOBPBBONDJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JEDBKMHBAOE = ::BDJLHJDPEEK* (*)(void*, const ::MethodInfo*);
    struct Hook_JEDBKMHBAOE { static constexpr ::std::uintptr_t rva = 0x1FF0F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDBKMHBAOE"; using Fn = Fn_JEDBKMHBAOE; };
    ::BDJLHJDPEEK* JEDBKMHBAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_JEDBKMHBAOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDJLHJDPEEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_JEDBKMHBAOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGNOACGNELJ = ::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*);
    struct Hook_BGNOACGNELJ { static constexpr ::std::uintptr_t rva = 0x1FF0F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGNOACGNELJ"; using Fn = Fn_BGNOACGNELJ; };
    ::System::Void BGNOACGNELJ(::BDJLHJDPEEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_BGNOACGNELJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_BGNOACGNELJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMHNPLFICON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LMHNPLFICON { static constexpr ::std::uintptr_t rva = 0x1FF0F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHNPLFICON"; using Fn = Fn_LMHNPLFICON; };
    ::System::Boolean LMHNPLFICON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_LMHNPLFICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_LMHNPLFICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJNIELKFMBK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJNIELKFMBK { static constexpr ::std::uintptr_t rva = 0x1FF0F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNIELKFMBK"; using Fn = Fn_LJNIELKFMBK; };
    ::System::Void LJNIELKFMBK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_LJNIELKFMBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_LJNIELKFMBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF0F820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NKOBPBBONDJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF0F9B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NKOBPBBONDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKOBPBBONDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NKOBPBBONDJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF0FB30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF0FC70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF0FCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF0FDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NKOBPBBONDJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF0FE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NKOBPBBONDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKOBPBBONDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NKOBPBBONDJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF0FF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOBPBBONDJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOBPBBONDJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKOBPBBONDJ) == 0x28, "NKOBPBBONDJ size mismatch");
static_assert(offsetof(NKOBPBBONDJ, KBOHOGFFODA) == 0x10, "NKOBPBBONDJ.KBOHOGFFODA offset mismatch");
static_assert(offsetof(NKOBPBBONDJ, DHHIJOGAOFI) == 0x18, "NKOBPBBONDJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NKOBPBBONDJ, OPPDOCEGOOB) == 0x20, "NKOBPBBONDJ.OPPDOCEGOOB offset mismatch");
UNITYSDK_DIAG_POP
