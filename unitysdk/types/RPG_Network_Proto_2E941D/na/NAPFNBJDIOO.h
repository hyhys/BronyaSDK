#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAPFNBJDIOO_CTOR_OFFSET UNITYSDK_OFFSET(0x20CEC850)
#define NAPFNBJDIOO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CEC860)
#define NAPFNBJDIOO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CED6B0)
#define NAPFNBJDIOO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CEC7E0)
#define NAPFNBJDIOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CEC840)
#define NAPFNBJDIOO_CLONE_OFFSET UNITYSDK_OFFSET(0x20CECA10)
#define NAPFNBJDIOO_EBOOGFOLDMD_OFFSET UNITYSDK_OFFSET(0x20CECC00)
#define NAPFNBJDIOO_ENCAMIDKFMG_OFFSET UNITYSDK_OFFSET(0x20CECC10)
#define NAPFNBJDIOO_JLLAEEPJDJN_OFFSET UNITYSDK_OFFSET(0x20CECC20)
#define NAPFNBJDIOO_JEADKHMBMAA_OFFSET UNITYSDK_OFFSET(0x20CECC30)
#define NAPFNBJDIOO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CECC40)
#define NAPFNBJDIOO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CECE90)
#define NAPFNBJDIOO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CED0C0)
#define NAPFNBJDIOO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CED1C0)
#define NAPFNBJDIOO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CED220)
#define NAPFNBJDIOO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CED300)
#define NAPFNBJDIOO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CED390)
#define NAPFNBJDIOO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CED500)

namespace offsets {
struct NAPFNBJDIOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFLLHIMIKH = 0x10u;
    static constexpr ::std::size_t kField_PKMJKBMKCBP = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x44880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CEC850u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CEC860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CED6B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CEC7E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CEC840u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CECA10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EBOOGFOLDMD = 0x20CECC00u;
    static constexpr ::std::uintptr_t kRva_ENCAMIDKFMG = 0x20CECC10u;
    static constexpr ::std::uintptr_t kRva_JLLAEEPJDJN = 0x20CECC20u;
    static constexpr ::std::uintptr_t kRva_JEADKHMBMAA = 0x20CECC30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CECC40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CECE90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CED0C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CED1C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CED220u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CED300u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CED390u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CED500u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAPFNBJDIOO_TypeDefinitionIndex = 34595u;
#pragma pack(push, 1)
class NAPFNBJDIOO : public ::Il2CppObject {
public:
    using u_u_c = ::NAPFNBJDIOO__u_u_c;
    ::EHKDAJFLIEI* BBFLLHIMIKH; // 0x10
    ::IOHKFHBGICD* PKMJKBMKCBP; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NAPFNBJDIOO_TypeDefinitionIndex, 0x44880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CEC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NAPFNBJDIOO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CEC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NAPFNBJDIOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAPFNBJDIOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CED6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CEC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CEC840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NAPFNBJDIOO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CECA10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NAPFNBJDIOO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAPFNBJDIOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NAPFNBJDIOO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NAPFNBJDIOO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EBOOGFOLDMD = ::IOHKFHBGICD* (*)(void*, const ::MethodInfo*);
    struct Hook_EBOOGFOLDMD { static constexpr ::std::uintptr_t rva = 0x20CECC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBOOGFOLDMD"; using Fn = Fn_EBOOGFOLDMD; };
    ::IOHKFHBGICD* EBOOGFOLDMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_EBOOGFOLDMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOHKFHBGICD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_EBOOGFOLDMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENCAMIDKFMG = ::System::Void (*)(void*, ::IOHKFHBGICD*, const ::MethodInfo*);
    struct Hook_ENCAMIDKFMG { static constexpr ::std::uintptr_t rva = 0x20CECC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENCAMIDKFMG"; using Fn = Fn_ENCAMIDKFMG; };
    ::System::Void ENCAMIDKFMG(::IOHKFHBGICD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_ENCAMIDKFMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOHKFHBGICD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_ENCAMIDKFMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLLAEEPJDJN = ::EHKDAJFLIEI* (*)(void*, const ::MethodInfo*);
    struct Hook_JLLAEEPJDJN { static constexpr ::std::uintptr_t rva = 0x20CECC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLLAEEPJDJN"; using Fn = Fn_JLLAEEPJDJN; };
    ::EHKDAJFLIEI* JLLAEEPJDJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_JLLAEEPJDJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHKDAJFLIEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_JLLAEEPJDJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEADKHMBMAA = ::System::Void (*)(void*, ::EHKDAJFLIEI*, const ::MethodInfo*);
    struct Hook_JEADKHMBMAA { static constexpr ::std::uintptr_t rva = 0x20CECC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEADKHMBMAA"; using Fn = Fn_JEADKHMBMAA; };
    ::System::Void JEADKHMBMAA(::EHKDAJFLIEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_JEADKHMBMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKDAJFLIEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_JEADKHMBMAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CECC40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NAPFNBJDIOO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CECE90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NAPFNBJDIOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NAPFNBJDIOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NAPFNBJDIOO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CED0C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CED1C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CED220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CED300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NAPFNBJDIOO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CED390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NAPFNBJDIOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAPFNBJDIOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NAPFNBJDIOO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CED500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPFNBJDIOO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPFNBJDIOO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAPFNBJDIOO) == 0x28, "NAPFNBJDIOO size mismatch");
static_assert(offsetof(NAPFNBJDIOO, BBFLLHIMIKH) == 0x10, "NAPFNBJDIOO.BBFLLHIMIKH offset mismatch");
static_assert(offsetof(NAPFNBJDIOO, PKMJKBMKCBP) == 0x18, "NAPFNBJDIOO.PKMJKBMKCBP offset mismatch");
static_assert(offsetof(NAPFNBJDIOO, DHHIJOGAOFI) == 0x20, "NAPFNBJDIOO.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
