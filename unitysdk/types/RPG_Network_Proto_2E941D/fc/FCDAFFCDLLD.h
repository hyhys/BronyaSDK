#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCDAFFCDLLD_CTOR_OFFSET UNITYSDK_OFFSET(0x204F4070)
#define FCDAFFCDLLD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204F4080)
#define FCDAFFCDLLD_CCTOR_OFFSET UNITYSDK_OFFSET(0x204F4730)
#define FCDAFFCDLLD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204F4030)
#define FCDAFFCDLLD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204F4060)
#define FCDAFFCDLLD_CLONE_OFFSET UNITYSDK_OFFSET(0x204F40B0)
#define FCDAFFCDLLD_LKBKNGLMAMN_OFFSET UNITYSDK_OFFSET(0x204F4100)
#define FCDAFFCDLLD_PNJCLMCJHBE_OFFSET UNITYSDK_OFFSET(0x204F4110)
#define FCDAFFCDLLD_ENDBLFECBCB_OFFSET UNITYSDK_OFFSET(0x204F4120)
#define FCDAFFCDLLD_PPCFBDNNBCC_OFFSET UNITYSDK_OFFSET(0x204F4130)
#define FCDAFFCDLLD_EQUALS_OFFSET UNITYSDK_OFFSET(0x204F4140)
#define FCDAFFCDLLD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204F4220)
#define FCDAFFCDLLD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204F42F0)
#define FCDAFFCDLLD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204F4320)
#define FCDAFFCDLLD_WRITETO_OFFSET UNITYSDK_OFFSET(0x204F4380)
#define FCDAFFCDLLD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204F4460)
#define FCDAFFCDLLD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204F4570)
#define FCDAFFCDLLD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204F45B0)

namespace offsets {
struct FCDAFFCDLLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HJPCMINMFBI = 0x18u;
    static constexpr ::std::size_t kField_NECNCPDGBOO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x473E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204F4070u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204F4080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204F4730u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204F4030u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204F4060u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204F40B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LKBKNGLMAMN = 0x204F4100u;
    static constexpr ::std::uintptr_t kRva_PNJCLMCJHBE = 0x204F4110u;
    static constexpr ::std::uintptr_t kRva_ENDBLFECBCB = 0x204F4120u;
    static constexpr ::std::uintptr_t kRva_PPCFBDNNBCC = 0x204F4130u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204F4140u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204F4220u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204F42F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204F4320u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204F4380u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204F4460u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204F4570u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204F45B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCDAFFCDLLD_TypeDefinitionIndex = 32288u;
#pragma pack(push, 1)
class FCDAFFCDLLD : public ::Il2CppObject {
public:
    using u_u_c = ::FCDAFFCDLLD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HJPCMINMFBI; // 0x18
    ::System::UInt32 NECNCPDGBOO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCDAFFCDLLD_TypeDefinitionIndex, 0x473E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204F4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FCDAFFCDLLD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204F4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FCDAFFCDLLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCDAFFCDLLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204F4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204F4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204F4060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FCDAFFCDLLD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204F40B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FCDAFFCDLLD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCDAFFCDLLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FCDAFFCDLLD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FCDAFFCDLLD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LKBKNGLMAMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKBKNGLMAMN { static constexpr ::std::uintptr_t rva = 0x204F4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBKNGLMAMN"; using Fn = Fn_LKBKNGLMAMN; };
    ::System::UInt32 LKBKNGLMAMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_LKBKNGLMAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_LKBKNGLMAMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJCLMCJHBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNJCLMCJHBE { static constexpr ::std::uintptr_t rva = 0x204F4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJCLMCJHBE"; using Fn = Fn_PNJCLMCJHBE; };
    ::System::Void PNJCLMCJHBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_PNJCLMCJHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_PNJCLMCJHBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENDBLFECBCB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENDBLFECBCB { static constexpr ::std::uintptr_t rva = 0x204F4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDBLFECBCB"; using Fn = Fn_ENDBLFECBCB; };
    ::System::UInt32 ENDBLFECBCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_ENDBLFECBCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_ENDBLFECBCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCFBDNNBCC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPCFBDNNBCC { static constexpr ::std::uintptr_t rva = 0x204F4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCFBDNNBCC"; using Fn = Fn_PPCFBDNNBCC; };
    ::System::Void PPCFBDNNBCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_PPCFBDNNBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_PPCFBDNNBCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204F4140u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FCDAFFCDLLD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204F4220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FCDAFFCDLLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCDAFFCDLLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FCDAFFCDLLD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204F42F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204F4320u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204F4380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204F4460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FCDAFFCDLLD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204F4570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FCDAFFCDLLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCDAFFCDLLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FCDAFFCDLLD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204F45B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDAFFCDLLD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDAFFCDLLD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCDAFFCDLLD) == 0x20, "FCDAFFCDLLD size mismatch");
static_assert(offsetof(FCDAFFCDLLD, DHHIJOGAOFI) == 0x10, "FCDAFFCDLLD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FCDAFFCDLLD, HJPCMINMFBI) == 0x18, "FCDAFFCDLLD.HJPCMINMFBI offset mismatch");
static_assert(offsetof(FCDAFFCDLLD, NECNCPDGBOO) == 0x1C, "FCDAFFCDLLD.NECNCPDGBOO offset mismatch");
UNITYSDK_DIAG_POP
