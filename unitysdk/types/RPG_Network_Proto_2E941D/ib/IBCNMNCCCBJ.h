#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBCNMNCCCBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20800D10)
#define IBCNMNCCCBJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20800D20)
#define IBCNMNCCCBJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x208016B0)
#define IBCNMNCCCBJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20800CA0)
#define IBCNMNCCCBJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20800D00)
#define IBCNMNCCCBJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20800D90)
#define IBCNMNCCCBJ_CPCEGCCEMIM_OFFSET UNITYSDK_OFFSET(0x20800E40)
#define IBCNMNCCCBJ_FJOCHFMKIKP_OFFSET UNITYSDK_OFFSET(0x20800E50)
#define IBCNMNCCCBJ_FKEHDJHGBKA_OFFSET UNITYSDK_OFFSET(0x20800E60)
#define IBCNMNCCCBJ_KEIGMKMNENL_OFFSET UNITYSDK_OFFSET(0x20800E70)
#define IBCNMNCCCBJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20800E80)
#define IBCNMNCCCBJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20801030)
#define IBCNMNCCCBJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208011B0)
#define IBCNMNCCCBJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20801250)
#define IBCNMNCCCBJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x208012B0)
#define IBCNMNCCCBJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20801390)
#define IBCNMNCCCBJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20801460)
#define IBCNMNCCCBJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208014F0)

namespace offsets {
struct IBCNMNCCCBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28212u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JDAFJANAEBG = 0x18u;
    static constexpr ::std::size_t kField_BJBJNDBMOBB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A2C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20800D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20800D20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208016B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20800CA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20800D00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20800D90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPCEGCCEMIM = 0x20800E40u;
    static constexpr ::std::uintptr_t kRva_FJOCHFMKIKP = 0x20800E50u;
    static constexpr ::std::uintptr_t kRva_FKEHDJHGBKA = 0x20800E60u;
    static constexpr ::std::uintptr_t kRva_KEIGMKMNENL = 0x20800E70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20800E80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20801030u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208011B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20801250u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208012B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20801390u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20801460u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208014F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBCNMNCCCBJ_TypeDefinitionIndex = 28212u;
#pragma pack(push, 1)
class IBCNMNCCCBJ : public ::Il2CppObject {
public:
    using u_u_c = ::IBCNMNCCCBJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Proto::ItemList* JDAFJANAEBG; // 0x18
    ::System::UInt32 BJBJNDBMOBB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBCNMNCCCBJ_TypeDefinitionIndex, 0x2A2C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20800D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IBCNMNCCCBJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20800D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IBCNMNCCCBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCNMNCCCBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208016B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20800CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20800D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IBCNMNCCCBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20800D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IBCNMNCCCBJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBCNMNCCCBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IBCNMNCCCBJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IBCNMNCCCBJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPCEGCCEMIM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_CPCEGCCEMIM { static constexpr ::std::uintptr_t rva = 0x20800E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCEGCCEMIM"; using Fn = Fn_CPCEGCCEMIM; };
    ::Proto::ItemList* CPCEGCCEMIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_CPCEGCCEMIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_CPCEGCCEMIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJOCHFMKIKP = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_FJOCHFMKIKP { static constexpr ::std::uintptr_t rva = 0x20800E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOCHFMKIKP"; using Fn = Fn_FJOCHFMKIKP; };
    ::System::Void FJOCHFMKIKP(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_FJOCHFMKIKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_FJOCHFMKIKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKEHDJHGBKA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FKEHDJHGBKA { static constexpr ::std::uintptr_t rva = 0x20800E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEHDJHGBKA"; using Fn = Fn_FKEHDJHGBKA; };
    ::System::UInt32 FKEHDJHGBKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_FKEHDJHGBKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_FKEHDJHGBKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEIGMKMNENL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEIGMKMNENL { static constexpr ::std::uintptr_t rva = 0x20800E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEIGMKMNENL"; using Fn = Fn_KEIGMKMNENL; };
    ::System::Void KEIGMKMNENL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_KEIGMKMNENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_KEIGMKMNENL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20800E80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IBCNMNCCCBJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20801030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IBCNMNCCCBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IBCNMNCCCBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IBCNMNCCCBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208011B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20801250u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208012B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20801390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IBCNMNCCCBJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20801460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IBCNMNCCCBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCNMNCCCBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IBCNMNCCCBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208014F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCNMNCCCBJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCNMNCCCBJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBCNMNCCCBJ) == 0x28, "IBCNMNCCCBJ size mismatch");
static_assert(offsetof(IBCNMNCCCBJ, DHHIJOGAOFI) == 0x10, "IBCNMNCCCBJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IBCNMNCCCBJ, JDAFJANAEBG) == 0x18, "IBCNMNCCCBJ.JDAFJANAEBG offset mismatch");
static_assert(offsetof(IBCNMNCCCBJ, BJBJNDBMOBB) == 0x20, "IBCNMNCCCBJ.BJBJNDBMOBB offset mismatch");
UNITYSDK_DIAG_POP
