#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFDBLPONOHE_CTOR_OFFSET UNITYSDK_OFFSET(0x200B7E70)
#define PFDBLPONOHE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200B7F50)
#define PFDBLPONOHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x200B8930)
#define PFDBLPONOHE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200B7E00)
#define PFDBLPONOHE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200B7E60)
#define PFDBLPONOHE_CLONE_OFFSET UNITYSDK_OFFSET(0x200B8000)
#define PFDBLPONOHE_JINLEONNCEN_OFFSET UNITYSDK_OFFSET(0x200B8050)
#define PFDBLPONOHE_KHEJONGFJFK_OFFSET UNITYSDK_OFFSET(0x200B8060)
#define PFDBLPONOHE_CKBIPPBNOIK_OFFSET UNITYSDK_OFFSET(0x200B8070)
#define PFDBLPONOHE_EQUALS_OFFSET UNITYSDK_OFFSET(0x200B8080)
#define PFDBLPONOHE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200B80E0)
#define PFDBLPONOHE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200B8250)
#define PFDBLPONOHE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200B8460)
#define PFDBLPONOHE_WRITETO_OFFSET UNITYSDK_OFFSET(0x200B84C0)
#define PFDBLPONOHE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200B85D0)
#define PFDBLPONOHE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200B86E0)
#define PFDBLPONOHE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200B87B0)

namespace offsets {
struct PFDBLPONOHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMDEKKDOGOO = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_MPAHNFEMDNL = 0x20u;
    static constexpr ::std::size_t kField_KHHJMABBLAH = 0x28u;
    static constexpr ::std::uint32_t kStatic_JPAEBNKOHFA = 0x19370u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19378u;
    static constexpr ::std::uint32_t kStatic_OAABGAJKLFJ = 0x19380u;
    static constexpr ::std::uint32_t kStatic_LOMPLDAKCMA = 0x19388u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200B7E70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200B7F50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200B8930u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200B7E00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200B7E60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200B8000u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JINLEONNCEN = 0x200B8050u;
    static constexpr ::std::uintptr_t kRva_KHEJONGFJFK = 0x200B8060u;
    static constexpr ::std::uintptr_t kRva_CKBIPPBNOIK = 0x200B8070u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200B8080u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200B80E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200B8250u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200B8460u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200B84C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200B85D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200B86E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200B87B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDBLPONOHE_TypeDefinitionIndex = 26358u;
#pragma pack(push, 1)
class PFDBLPONOHE : public ::Il2CppObject {
public:
    using u_u_c = ::PFDBLPONOHE__u_u_c;
    ::Il2CppObject* EMDEKKDOGOO; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* MPAHNFEMDNL; // 0x20
    ::Il2CppObject* KHHJMABBLAH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JPAEBNKOHFA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFDBLPONOHE_TypeDefinitionIndex, 0x19370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFDBLPONOHE_TypeDefinitionIndex, 0x19378u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OAABGAJKLFJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFDBLPONOHE_TypeDefinitionIndex, 0x19380u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LOMPLDAKCMA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFDBLPONOHE_TypeDefinitionIndex, 0x19388u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200B7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PFDBLPONOHE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200B7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PFDBLPONOHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFDBLPONOHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200B8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200B7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200B7E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PFDBLPONOHE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200B8000u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PFDBLPONOHE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFDBLPONOHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFDBLPONOHE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PFDBLPONOHE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JINLEONNCEN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JINLEONNCEN { static constexpr ::std::uintptr_t rva = 0x200B8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINLEONNCEN"; using Fn = Fn_JINLEONNCEN; };
    ::Il2CppObject* JINLEONNCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_JINLEONNCEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_JINLEONNCEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHEJONGFJFK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KHEJONGFJFK { static constexpr ::std::uintptr_t rva = 0x200B8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEJONGFJFK"; using Fn = Fn_KHEJONGFJFK; };
    ::Il2CppObject* KHEJONGFJFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_KHEJONGFJFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_KHEJONGFJFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBIPPBNOIK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CKBIPPBNOIK { static constexpr ::std::uintptr_t rva = 0x200B8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBIPPBNOIK"; using Fn = Fn_CKBIPPBNOIK; };
    ::Il2CppObject* CKBIPPBNOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_CKBIPPBNOIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_CKBIPPBNOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200B8080u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PFDBLPONOHE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200B80E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PFDBLPONOHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PFDBLPONOHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PFDBLPONOHE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200B8250u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200B8460u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200B84C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200B85D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PFDBLPONOHE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200B86E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PFDBLPONOHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFDBLPONOHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PFDBLPONOHE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200B87B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDBLPONOHE) == 0x30, "PFDBLPONOHE size mismatch");
static_assert(offsetof(PFDBLPONOHE, EMDEKKDOGOO) == 0x10, "PFDBLPONOHE.EMDEKKDOGOO offset mismatch");
static_assert(offsetof(PFDBLPONOHE, DHHIJOGAOFI) == 0x18, "PFDBLPONOHE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PFDBLPONOHE, MPAHNFEMDNL) == 0x20, "PFDBLPONOHE.MPAHNFEMDNL offset mismatch");
static_assert(offsetof(PFDBLPONOHE, KHHJMABBLAH) == 0x28, "PFDBLPONOHE.KHHJMABBLAH offset mismatch");
UNITYSDK_DIAG_POP
