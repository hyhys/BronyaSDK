#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJNCNELEOMO_CTOR_OFFSET UNITYSDK_OFFSET(0x20013E40)
#define BJNCNELEOMO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20013E50)
#define BJNCNELEOMO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20014550)
#define BJNCNELEOMO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20013DD0)
#define BJNCNELEOMO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20013E30)
#define BJNCNELEOMO_CLONE_OFFSET UNITYSDK_OFFSET(0x20013E80)
#define BJNCNELEOMO_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x20013EF0)
#define BJNCNELEOMO_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x20013F00)
#define BJNCNELEOMO_MJPGIEICBAP_OFFSET UNITYSDK_OFFSET(0x20013F10)
#define BJNCNELEOMO_OKPOGFPMGNM_OFFSET UNITYSDK_OFFSET(0x20013F20)
#define BJNCNELEOMO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20013F30)
#define BJNCNELEOMO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20014040)
#define BJNCNELEOMO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20014110)
#define BJNCNELEOMO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20014140)
#define BJNCNELEOMO_WRITETO_OFFSET UNITYSDK_OFFSET(0x200141A0)
#define BJNCNELEOMO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20014280)
#define BJNCNELEOMO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20014390)
#define BJNCNELEOMO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200143D0)

namespace offsets {
struct BJNCNELEOMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x18u;
    static constexpr ::std::size_t kField_NGFGMKLACAK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x21710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20013E40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20013E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20014550u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20013DD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20013E30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20013E80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x20013EF0u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x20013F00u;
    static constexpr ::std::uintptr_t kRva_MJPGIEICBAP = 0x20013F10u;
    static constexpr ::std::uintptr_t kRva_OKPOGFPMGNM = 0x20013F20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20013F30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20014040u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20014110u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20014140u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200141A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20014280u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20014390u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200143D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNCNELEOMO_TypeDefinitionIndex = 26855u;
#pragma pack(push, 1)
class BJNCNELEOMO : public ::Il2CppObject {
public:
    using u_u_c = ::BJNCNELEOMO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KJAENGKDFJD; // 0x18
    ::System::UInt32 NGFGMKLACAK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BJNCNELEOMO_TypeDefinitionIndex, 0x21710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20013E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BJNCNELEOMO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20013E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BJNCNELEOMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJNCNELEOMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20014550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20013DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20013E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BJNCNELEOMO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20013E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BJNCNELEOMO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJNCNELEOMO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BJNCNELEOMO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BJNCNELEOMO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x20013EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x20013F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJPGIEICBAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJPGIEICBAP { static constexpr ::std::uintptr_t rva = 0x20013F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPGIEICBAP"; using Fn = Fn_MJPGIEICBAP; };
    ::System::UInt32 MJPGIEICBAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_MJPGIEICBAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_MJPGIEICBAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPOGFPMGNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKPOGFPMGNM { static constexpr ::std::uintptr_t rva = 0x20013F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPOGFPMGNM"; using Fn = Fn_OKPOGFPMGNM; };
    ::System::Void OKPOGFPMGNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_OKPOGFPMGNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_OKPOGFPMGNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20013F30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BJNCNELEOMO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20014040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BJNCNELEOMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJNCNELEOMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BJNCNELEOMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20014110u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20014140u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200141A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20014280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BJNCNELEOMO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20014390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BJNCNELEOMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJNCNELEOMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BJNCNELEOMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200143D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNCNELEOMO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNCNELEOMO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNCNELEOMO) == 0x20, "BJNCNELEOMO size mismatch");
static_assert(offsetof(BJNCNELEOMO, DHHIJOGAOFI) == 0x10, "BJNCNELEOMO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BJNCNELEOMO, KJAENGKDFJD) == 0x18, "BJNCNELEOMO.KJAENGKDFJD offset mismatch");
static_assert(offsetof(BJNCNELEOMO, NGFGMKLACAK) == 0x1C, "BJNCNELEOMO.NGFGMKLACAK offset mismatch");
UNITYSDK_DIAG_POP
