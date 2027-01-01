#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNICDFFMDDB_CTOR_OFFSET UNITYSDK_OFFSET(0x20135440)
#define PNICDFFMDDB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20135450)
#define PNICDFFMDDB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20135B40)
#define PNICDFFMDDB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201353D0)
#define PNICDFFMDDB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20135430)
#define PNICDFFMDDB_CLONE_OFFSET UNITYSDK_OFFSET(0x20135490)
#define PNICDFFMDDB_KLKAIAKLHMF_OFFSET UNITYSDK_OFFSET(0x20135510)
#define PNICDFFMDDB_JNFBHFOFHFO_OFFSET UNITYSDK_OFFSET(0x20135520)
#define PNICDFFMDDB_IDKBECCMJIA_OFFSET UNITYSDK_OFFSET(0x20135530)
#define PNICDFFMDDB_EMMFANHJMCN_OFFSET UNITYSDK_OFFSET(0x20135540)
#define PNICDFFMDDB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20135550)
#define PNICDFFMDDB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20135660)
#define PNICDFFMDDB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20135740)
#define PNICDFFMDDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20135770)
#define PNICDFFMDDB_WRITETO_OFFSET UNITYSDK_OFFSET(0x201357D0)
#define PNICDFFMDDB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201358E0)
#define PNICDFFMDDB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20135980)
#define PNICDFFMDDB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201359C0)

namespace offsets {
struct PNICDFFMDDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36327u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AMOPIFLCGOO = 0x18u;
    static constexpr ::std::size_t kField_ECKFPGOKDBK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20135440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20135450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20135B40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201353D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20135430u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20135490u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KLKAIAKLHMF = 0x20135510u;
    static constexpr ::std::uintptr_t kRva_JNFBHFOFHFO = 0x20135520u;
    static constexpr ::std::uintptr_t kRva_IDKBECCMJIA = 0x20135530u;
    static constexpr ::std::uintptr_t kRva_EMMFANHJMCN = 0x20135540u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20135550u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20135660u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20135740u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20135770u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201357D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201358E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20135980u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201359C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNICDFFMDDB_TypeDefinitionIndex = 36327u;
#pragma pack(push, 1)
class PNICDFFMDDB : public ::Il2CppObject {
public:
    using u_u_c = ::PNICDFFMDDB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AMOPIFLCGOO; // 0x18
    ::System::Boolean ECKFPGOKDBK; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNICDFFMDDB_TypeDefinitionIndex, 0x6060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20135440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PNICDFFMDDB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20135450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PNICDFFMDDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNICDFFMDDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20135B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201353D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20135430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PNICDFFMDDB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20135490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PNICDFFMDDB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNICDFFMDDB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNICDFFMDDB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PNICDFFMDDB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KLKAIAKLHMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLKAIAKLHMF { static constexpr ::std::uintptr_t rva = 0x20135510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLKAIAKLHMF"; using Fn = Fn_KLKAIAKLHMF; };
    ::System::UInt32 KLKAIAKLHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_KLKAIAKLHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_KLKAIAKLHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNFBHFOFHFO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNFBHFOFHFO { static constexpr ::std::uintptr_t rva = 0x20135520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFBHFOFHFO"; using Fn = Fn_JNFBHFOFHFO; };
    ::System::Void JNFBHFOFHFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_JNFBHFOFHFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_JNFBHFOFHFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDKBECCMJIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IDKBECCMJIA { static constexpr ::std::uintptr_t rva = 0x20135530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDKBECCMJIA"; using Fn = Fn_IDKBECCMJIA; };
    ::System::Boolean IDKBECCMJIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_IDKBECCMJIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_IDKBECCMJIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMFANHJMCN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMMFANHJMCN { static constexpr ::std::uintptr_t rva = 0x20135540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMFANHJMCN"; using Fn = Fn_EMMFANHJMCN; };
    ::System::Void EMMFANHJMCN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_EMMFANHJMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_EMMFANHJMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20135550u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PNICDFFMDDB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20135660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PNICDFFMDDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PNICDFFMDDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PNICDFFMDDB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20135740u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20135770u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201357D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201358E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PNICDFFMDDB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20135980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PNICDFFMDDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNICDFFMDDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PNICDFFMDDB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201359C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNICDFFMDDB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNICDFFMDDB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNICDFFMDDB) == 0x20, "PNICDFFMDDB size mismatch");
static_assert(offsetof(PNICDFFMDDB, DHHIJOGAOFI) == 0x10, "PNICDFFMDDB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PNICDFFMDDB, AMOPIFLCGOO) == 0x18, "PNICDFFMDDB.AMOPIFLCGOO offset mismatch");
static_assert(offsetof(PNICDFFMDDB, ECKFPGOKDBK) == 0x1C, "PNICDFFMDDB.ECKFPGOKDBK offset mismatch");
UNITYSDK_DIAG_POP
