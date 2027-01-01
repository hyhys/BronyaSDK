#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFLOHLLMOJK_CTOR_OFFSET UNITYSDK_OFFSET(0x20919A70)
#define JFLOHLLMOJK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20919A80)
#define JFLOHLLMOJK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2091A180)
#define JFLOHLLMOJK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20919A00)
#define JFLOHLLMOJK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20919A60)
#define JFLOHLLMOJK_CLONE_OFFSET UNITYSDK_OFFSET(0x20919AB0)
#define JFLOHLLMOJK_BBAMIPGKPPP_OFFSET UNITYSDK_OFFSET(0x20919B20)
#define JFLOHLLMOJK_NCKJHNKCBKM_OFFSET UNITYSDK_OFFSET(0x20919B30)
#define JFLOHLLMOJK_DEIBFLDDPOC_OFFSET UNITYSDK_OFFSET(0x20919B40)
#define JFLOHLLMOJK_FMMICNKIBPG_OFFSET UNITYSDK_OFFSET(0x20919B50)
#define JFLOHLLMOJK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20919B60)
#define JFLOHLLMOJK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20919C70)
#define JFLOHLLMOJK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20919D40)
#define JFLOHLLMOJK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20919D70)
#define JFLOHLLMOJK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20919DD0)
#define JFLOHLLMOJK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20919EB0)
#define JFLOHLLMOJK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20919FC0)
#define JFLOHLLMOJK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2091A000)

namespace offsets {
struct JFLOHLLMOJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HNDDHFKEKHC = 0x18u;
    static constexpr ::std::size_t kField_EHAMNNJEFNL = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x483A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20919A70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20919A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2091A180u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20919A00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20919A60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20919AB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BBAMIPGKPPP = 0x20919B20u;
    static constexpr ::std::uintptr_t kRva_NCKJHNKCBKM = 0x20919B30u;
    static constexpr ::std::uintptr_t kRva_DEIBFLDDPOC = 0x20919B40u;
    static constexpr ::std::uintptr_t kRva_FMMICNKIBPG = 0x20919B50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20919B60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20919C70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20919D40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20919D70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20919DD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20919EB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20919FC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2091A000u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFLOHLLMOJK_TypeDefinitionIndex = 29663u;
#pragma pack(push, 1)
class JFLOHLLMOJK : public ::Il2CppObject {
public:
    using u_u_c = ::JFLOHLLMOJK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HNDDHFKEKHC; // 0x18
    ::System::UInt32 EHAMNNJEFNL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JFLOHLLMOJK_TypeDefinitionIndex, 0x483A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20919A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JFLOHLLMOJK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20919A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JFLOHLLMOJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFLOHLLMOJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2091A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20919A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20919A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JFLOHLLMOJK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20919AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JFLOHLLMOJK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFLOHLLMOJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFLOHLLMOJK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JFLOHLLMOJK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BBAMIPGKPPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BBAMIPGKPPP { static constexpr ::std::uintptr_t rva = 0x20919B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAMIPGKPPP"; using Fn = Fn_BBAMIPGKPPP; };
    ::System::UInt32 BBAMIPGKPPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_BBAMIPGKPPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_BBAMIPGKPPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCKJHNKCBKM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCKJHNKCBKM { static constexpr ::std::uintptr_t rva = 0x20919B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKJHNKCBKM"; using Fn = Fn_NCKJHNKCBKM; };
    ::System::Void NCKJHNKCBKM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_NCKJHNKCBKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_NCKJHNKCBKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEIBFLDDPOC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DEIBFLDDPOC { static constexpr ::std::uintptr_t rva = 0x20919B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIBFLDDPOC"; using Fn = Fn_DEIBFLDDPOC; };
    ::System::UInt32 DEIBFLDDPOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_DEIBFLDDPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_DEIBFLDDPOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMMICNKIBPG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMMICNKIBPG { static constexpr ::std::uintptr_t rva = 0x20919B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMICNKIBPG"; using Fn = Fn_FMMICNKIBPG; };
    ::System::Void FMMICNKIBPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_FMMICNKIBPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_FMMICNKIBPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20919B60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JFLOHLLMOJK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20919C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JFLOHLLMOJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JFLOHLLMOJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JFLOHLLMOJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20919D40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20919D70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20919DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20919EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JFLOHLLMOJK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20919FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JFLOHLLMOJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFLOHLLMOJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JFLOHLLMOJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2091A000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHLLMOJK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHLLMOJK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFLOHLLMOJK) == 0x20, "JFLOHLLMOJK size mismatch");
static_assert(offsetof(JFLOHLLMOJK, DHHIJOGAOFI) == 0x10, "JFLOHLLMOJK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JFLOHLLMOJK, HNDDHFKEKHC) == 0x18, "JFLOHLLMOJK.HNDDHFKEKHC offset mismatch");
static_assert(offsetof(JFLOHLLMOJK, EHAMNNJEFNL) == 0x1C, "JFLOHLLMOJK.EHAMNNJEFNL offset mismatch");
UNITYSDK_DIAG_POP
