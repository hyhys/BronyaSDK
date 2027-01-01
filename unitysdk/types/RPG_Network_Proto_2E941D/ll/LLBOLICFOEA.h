#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLBOLICFOEA_CTOR_OFFSET UNITYSDK_OFFSET(0x20B99230)
#define LLBOLICFOEA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B99280)
#define LLBOLICFOEA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B99AA0)
#define LLBOLICFOEA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B991F0)
#define LLBOLICFOEA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B99220)
#define LLBOLICFOEA_CLONE_OFFSET UNITYSDK_OFFSET(0x20B99310)
#define LLBOLICFOEA_IOKBHFOIEKH_OFFSET UNITYSDK_OFFSET(0x20B99340)
#define LLBOLICFOEA_DIEHCNJKJKE_OFFSET UNITYSDK_OFFSET(0x20B99350)
#define LLBOLICFOEA_JCPDLCEMDBC_OFFSET UNITYSDK_OFFSET(0x20B99360)
#define LLBOLICFOEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B99370)
#define LLBOLICFOEA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B99470)
#define LLBOLICFOEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B99560)
#define LLBOLICFOEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B99660)
#define LLBOLICFOEA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B996C0)
#define LLBOLICFOEA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B997A0)
#define LLBOLICFOEA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B99890)
#define LLBOLICFOEA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B998E0)

namespace offsets {
struct LLBOLICFOEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28640u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGKKDOELDPJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_GDNNKAAPOBM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23A50u;
    static constexpr ::std::uint32_t kStatic_PAMIBPNBFGJ = 0x23A58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B99230u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B99280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B99AA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B991F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B99220u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B99310u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IOKBHFOIEKH = 0x20B99340u;
    static constexpr ::std::uintptr_t kRva_DIEHCNJKJKE = 0x20B99350u;
    static constexpr ::std::uintptr_t kRva_JCPDLCEMDBC = 0x20B99360u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B99370u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B99470u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B99560u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B99660u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B996C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B997A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B99890u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B998E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLBOLICFOEA_TypeDefinitionIndex = 28640u;
#pragma pack(push, 1)
class LLBOLICFOEA : public ::Il2CppObject {
public:
    using u_u_c = ::LLBOLICFOEA__u_u_c;
    ::Il2CppObject* OGKKDOELDPJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 GDNNKAAPOBM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LLBOLICFOEA_TypeDefinitionIndex, 0x23A50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PAMIBPNBFGJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LLBOLICFOEA_TypeDefinitionIndex, 0x23A58u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B99230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LLBOLICFOEA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B99280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LLBOLICFOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLBOLICFOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B99AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B991F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B99220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LLBOLICFOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B99310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LLBOLICFOEA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLBOLICFOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LLBOLICFOEA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LLBOLICFOEA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IOKBHFOIEKH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IOKBHFOIEKH { static constexpr ::std::uintptr_t rva = 0x20B99340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKBHFOIEKH"; using Fn = Fn_IOKBHFOIEKH; };
    ::Il2CppObject* IOKBHFOIEKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_IOKBHFOIEKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_IOKBHFOIEKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIEHCNJKJKE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DIEHCNJKJKE { static constexpr ::std::uintptr_t rva = 0x20B99350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEHCNJKJKE"; using Fn = Fn_DIEHCNJKJKE; };
    ::System::UInt32 DIEHCNJKJKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_DIEHCNJKJKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_DIEHCNJKJKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCPDLCEMDBC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCPDLCEMDBC { static constexpr ::std::uintptr_t rva = 0x20B99360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPDLCEMDBC"; using Fn = Fn_JCPDLCEMDBC; };
    ::System::Void JCPDLCEMDBC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_JCPDLCEMDBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_JCPDLCEMDBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B99370u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LLBOLICFOEA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B99470u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LLBOLICFOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LLBOLICFOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LLBOLICFOEA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B99560u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B99660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B996C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B997A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LLBOLICFOEA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B99890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LLBOLICFOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLBOLICFOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LLBOLICFOEA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B998E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLBOLICFOEA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLBOLICFOEA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLBOLICFOEA) == 0x28, "LLBOLICFOEA size mismatch");
static_assert(offsetof(LLBOLICFOEA, OGKKDOELDPJ) == 0x10, "LLBOLICFOEA.OGKKDOELDPJ offset mismatch");
static_assert(offsetof(LLBOLICFOEA, DHHIJOGAOFI) == 0x18, "LLBOLICFOEA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LLBOLICFOEA, GDNNKAAPOBM) == 0x20, "LLBOLICFOEA.GDNNKAAPOBM offset mismatch");
UNITYSDK_DIAG_POP
