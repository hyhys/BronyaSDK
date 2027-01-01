#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHHIKOKAPFG_CTOR_OFFSET UNITYSDK_OFFSET(0x203EF3A0)
#define AHHIKOKAPFG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203EF3B0)
#define AHHIKOKAPFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x203EF9B0)
#define AHHIKOKAPFG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203EF360)
#define AHHIKOKAPFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203EF390)
#define AHHIKOKAPFG_CLONE_OFFSET UNITYSDK_OFFSET(0x203EF3E0)
#define AHHIKOKAPFG_GOPLCGGEACN_OFFSET UNITYSDK_OFFSET(0x203EF420)
#define AHHIKOKAPFG_CPCMJBDMODO_OFFSET UNITYSDK_OFFSET(0x203EF430)
#define AHHIKOKAPFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x203EF440)
#define AHHIKOKAPFG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203EF510)
#define AHHIKOKAPFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203EF680)
#define AHHIKOKAPFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203EF6B0)
#define AHHIKOKAPFG_WRITETO_OFFSET UNITYSDK_OFFSET(0x203EF710)
#define AHHIKOKAPFG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203EF790)
#define AHHIKOKAPFG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203EF820)
#define AHHIKOKAPFG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203EF850)

namespace offsets {
struct AHHIKOKAPFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CKHHCDKNCID = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29B00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203EF3A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203EF3B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203EF9B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203EF360u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203EF390u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203EF3E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GOPLCGGEACN = 0x203EF420u;
    static constexpr ::std::uintptr_t kRva_CPCMJBDMODO = 0x203EF430u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203EF440u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203EF510u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203EF680u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203EF6B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203EF710u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203EF790u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203EF820u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203EF850u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHHIKOKAPFG_TypeDefinitionIndex = 35542u;
#pragma pack(push, 1)
class AHHIKOKAPFG : public ::Il2CppObject {
public:
    using u_u_c = ::AHHIKOKAPFG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CKHHCDKNCID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHHIKOKAPFG_TypeDefinitionIndex, 0x29B00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203EF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AHHIKOKAPFG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203EF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AHHIKOKAPFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHIKOKAPFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203EF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203EF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203EF390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AHHIKOKAPFG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203EF3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AHHIKOKAPFG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHHIKOKAPFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHHIKOKAPFG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AHHIKOKAPFG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOPLCGGEACN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GOPLCGGEACN { static constexpr ::std::uintptr_t rva = 0x203EF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPLCGGEACN"; using Fn = Fn_GOPLCGGEACN; };
    ::System::UInt32 GOPLCGGEACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_GOPLCGGEACN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_GOPLCGGEACN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPCMJBDMODO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CPCMJBDMODO { static constexpr ::std::uintptr_t rva = 0x203EF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCMJBDMODO"; using Fn = Fn_CPCMJBDMODO; };
    ::System::Void CPCMJBDMODO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_CPCMJBDMODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_CPCMJBDMODO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203EF440u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AHHIKOKAPFG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203EF510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AHHIKOKAPFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHHIKOKAPFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AHHIKOKAPFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203EF680u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203EF6B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203EF710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203EF790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AHHIKOKAPFG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203EF820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AHHIKOKAPFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHIKOKAPFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AHHIKOKAPFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203EF850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHHIKOKAPFG) == 0x20, "AHHIKOKAPFG size mismatch");
static_assert(offsetof(AHHIKOKAPFG, DHHIJOGAOFI) == 0x10, "AHHIKOKAPFG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AHHIKOKAPFG, CKHHCDKNCID) == 0x18, "AHHIKOKAPFG.CKHHCDKNCID offset mismatch");
UNITYSDK_DIAG_POP
