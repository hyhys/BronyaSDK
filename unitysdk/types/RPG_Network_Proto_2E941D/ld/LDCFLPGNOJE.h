#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDCFLPGNOJE_CTOR_OFFSET UNITYSDK_OFFSET(0x20B10100)
#define LDCFLPGNOJE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B10110)
#define LDCFLPGNOJE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B10B10)
#define LDCFLPGNOJE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B10090)
#define LDCFLPGNOJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B100F0)
#define LDCFLPGNOJE_CLONE_OFFSET UNITYSDK_OFFSET(0x20B10190)
#define LDCFLPGNOJE_JNGDABPMGIA_OFFSET UNITYSDK_OFFSET(0x20B10240)
#define LDCFLPGNOJE_EHDKAEJOCNL_OFFSET UNITYSDK_OFFSET(0x20B10250)
#define LDCFLPGNOJE_NLDDGCKOBIO_OFFSET UNITYSDK_OFFSET(0x20B10260)
#define LDCFLPGNOJE_CFFDFLGECPG_OFFSET UNITYSDK_OFFSET(0x20B10270)
#define LDCFLPGNOJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B10280)
#define LDCFLPGNOJE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B10430)
#define LDCFLPGNOJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B105B0)
#define LDCFLPGNOJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B10600)
#define LDCFLPGNOJE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B10660)
#define LDCFLPGNOJE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B10740)
#define LDCFLPGNOJE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B10870)
#define LDCFLPGNOJE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B10930)

namespace offsets {
struct LDCFLPGNOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30247u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLNBEBKIOLH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_GBLNAJJGPBM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x10900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B10100u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B10110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B10B10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B10090u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B100F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B10190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JNGDABPMGIA = 0x20B10240u;
    static constexpr ::std::uintptr_t kRva_EHDKAEJOCNL = 0x20B10250u;
    static constexpr ::std::uintptr_t kRva_NLDDGCKOBIO = 0x20B10260u;
    static constexpr ::std::uintptr_t kRva_CFFDFLGECPG = 0x20B10270u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B10280u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B10430u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B105B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B10600u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B10660u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B10740u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B10870u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B10930u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDCFLPGNOJE_TypeDefinitionIndex = 30247u;
#pragma pack(push, 1)
class LDCFLPGNOJE : public ::Il2CppObject {
public:
    using u_u_c = ::LDCFLPGNOJE__u_u_c;
    ::EPBMGIOIHEI* LLNBEBKIOLH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Int64 GBLNAJJGPBM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDCFLPGNOJE_TypeDefinitionIndex, 0x10900u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B10100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LDCFLPGNOJE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B10110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LDCFLPGNOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDCFLPGNOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B10B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B10090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B100F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LDCFLPGNOJE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B10190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LDCFLPGNOJE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDCFLPGNOJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LDCFLPGNOJE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LDCFLPGNOJE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JNGDABPMGIA = ::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*);
    struct Hook_JNGDABPMGIA { static constexpr ::std::uintptr_t rva = 0x20B10240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGDABPMGIA"; using Fn = Fn_JNGDABPMGIA; };
    ::EPBMGIOIHEI* JNGDABPMGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_JNGDABPMGIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_JNGDABPMGIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHDKAEJOCNL = ::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_EHDKAEJOCNL { static constexpr ::std::uintptr_t rva = 0x20B10250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDKAEJOCNL"; using Fn = Fn_EHDKAEJOCNL; };
    ::System::Void EHDKAEJOCNL(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_EHDKAEJOCNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_EHDKAEJOCNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDDGCKOBIO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_NLDDGCKOBIO { static constexpr ::std::uintptr_t rva = 0x20B10260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDDGCKOBIO"; using Fn = Fn_NLDDGCKOBIO; };
    ::System::Int64 NLDDGCKOBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_NLDDGCKOBIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_NLDDGCKOBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFFDFLGECPG = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CFFDFLGECPG { static constexpr ::std::uintptr_t rva = 0x20B10270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFDFLGECPG"; using Fn = Fn_CFFDFLGECPG; };
    ::System::Void CFFDFLGECPG(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_CFFDFLGECPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_CFFDFLGECPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B10280u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LDCFLPGNOJE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B10430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LDCFLPGNOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDCFLPGNOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LDCFLPGNOJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B105B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B10600u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B10660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B10740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LDCFLPGNOJE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B10870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LDCFLPGNOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDCFLPGNOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LDCFLPGNOJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B10930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCFLPGNOJE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCFLPGNOJE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDCFLPGNOJE) == 0x28, "LDCFLPGNOJE size mismatch");
static_assert(offsetof(LDCFLPGNOJE, LLNBEBKIOLH) == 0x10, "LDCFLPGNOJE.LLNBEBKIOLH offset mismatch");
static_assert(offsetof(LDCFLPGNOJE, DHHIJOGAOFI) == 0x18, "LDCFLPGNOJE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LDCFLPGNOJE, GBLNAJJGPBM) == 0x20, "LDCFLPGNOJE.GBLNAJJGPBM offset mismatch");
UNITYSDK_DIAG_POP
