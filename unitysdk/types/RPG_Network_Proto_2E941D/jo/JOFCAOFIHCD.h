#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOFCAOFIHCD_CTOR_OFFSET UNITYSDK_OFFSET(0x209AA350)
#define JOFCAOFIHCD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209AA360)
#define JOFCAOFIHCD_CCTOR_OFFSET UNITYSDK_OFFSET(0x209AAA60)
#define JOFCAOFIHCD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209AA2E0)
#define JOFCAOFIHCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209AA340)
#define JOFCAOFIHCD_CLONE_OFFSET UNITYSDK_OFFSET(0x209AA390)
#define JOFCAOFIHCD_AICACFHKEBD_OFFSET UNITYSDK_OFFSET(0x209AA400)
#define JOFCAOFIHCD_HIMOAFNOGOP_OFFSET UNITYSDK_OFFSET(0x209AA410)
#define JOFCAOFIHCD_PNCKKMFFIAN_OFFSET UNITYSDK_OFFSET(0x209AA420)
#define JOFCAOFIHCD_PBBBCFCOJFN_OFFSET UNITYSDK_OFFSET(0x209AA430)
#define JOFCAOFIHCD_EQUALS_OFFSET UNITYSDK_OFFSET(0x209AA440)
#define JOFCAOFIHCD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209AA550)
#define JOFCAOFIHCD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209AA620)
#define JOFCAOFIHCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209AA650)
#define JOFCAOFIHCD_WRITETO_OFFSET UNITYSDK_OFFSET(0x209AA6B0)
#define JOFCAOFIHCD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209AA790)
#define JOFCAOFIHCD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209AA8A0)
#define JOFCAOFIHCD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209AA8E0)

namespace offsets {
struct JOFCAOFIHCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ALPNIIHPIIK = 0x18u;
    static constexpr ::std::size_t kField_KKMBEBBLHEL = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x271A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209AA350u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209AA360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209AAA60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209AA2E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209AA340u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209AA390u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AICACFHKEBD = 0x209AA400u;
    static constexpr ::std::uintptr_t kRva_HIMOAFNOGOP = 0x209AA410u;
    static constexpr ::std::uintptr_t kRva_PNCKKMFFIAN = 0x209AA420u;
    static constexpr ::std::uintptr_t kRva_PBBBCFCOJFN = 0x209AA430u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209AA440u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209AA550u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209AA620u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209AA650u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209AA6B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209AA790u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209AA8A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209AA8E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOFCAOFIHCD_TypeDefinitionIndex = 30037u;
#pragma pack(push, 1)
class JOFCAOFIHCD : public ::Il2CppObject {
public:
    using u_u_c = ::JOFCAOFIHCD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ALPNIIHPIIK; // 0x18
    ::System::UInt32 KKMBEBBLHEL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOFCAOFIHCD_TypeDefinitionIndex, 0x271A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209AA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JOFCAOFIHCD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209AA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JOFCAOFIHCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOFCAOFIHCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209AAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209AA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209AA340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JOFCAOFIHCD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209AA390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JOFCAOFIHCD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOFCAOFIHCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JOFCAOFIHCD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JOFCAOFIHCD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AICACFHKEBD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AICACFHKEBD { static constexpr ::std::uintptr_t rva = 0x209AA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICACFHKEBD"; using Fn = Fn_AICACFHKEBD; };
    ::System::UInt32 AICACFHKEBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_AICACFHKEBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_AICACFHKEBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIMOAFNOGOP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIMOAFNOGOP { static constexpr ::std::uintptr_t rva = 0x209AA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMOAFNOGOP"; using Fn = Fn_HIMOAFNOGOP; };
    ::System::Void HIMOAFNOGOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_HIMOAFNOGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_HIMOAFNOGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNCKKMFFIAN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PNCKKMFFIAN { static constexpr ::std::uintptr_t rva = 0x209AA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCKKMFFIAN"; using Fn = Fn_PNCKKMFFIAN; };
    ::System::UInt32 PNCKKMFFIAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_PNCKKMFFIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_PNCKKMFFIAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBBBCFCOJFN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBBBCFCOJFN { static constexpr ::std::uintptr_t rva = 0x209AA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBBCFCOJFN"; using Fn = Fn_PBBBCFCOJFN; };
    ::System::Void PBBBCFCOJFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_PBBBCFCOJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_PBBBCFCOJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209AA440u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JOFCAOFIHCD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209AA550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JOFCAOFIHCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOFCAOFIHCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JOFCAOFIHCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209AA620u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209AA650u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209AA6B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209AA790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JOFCAOFIHCD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209AA8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JOFCAOFIHCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOFCAOFIHCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JOFCAOFIHCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209AA8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOFCAOFIHCD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOFCAOFIHCD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOFCAOFIHCD) == 0x20, "JOFCAOFIHCD size mismatch");
static_assert(offsetof(JOFCAOFIHCD, DHHIJOGAOFI) == 0x10, "JOFCAOFIHCD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JOFCAOFIHCD, ALPNIIHPIIK) == 0x18, "JOFCAOFIHCD.ALPNIIHPIIK offset mismatch");
static_assert(offsetof(JOFCAOFIHCD, KKMBEBBLHEL) == 0x1C, "JOFCAOFIHCD.KKMBEBBLHEL offset mismatch");
UNITYSDK_DIAG_POP
