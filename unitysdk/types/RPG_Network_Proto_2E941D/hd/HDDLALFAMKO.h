#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/la/LAEHICCBBFN.h"

#define HDDLALFAMKO_CTOR_OFFSET UNITYSDK_OFFSET(0x20714D20)
#define HDDLALFAMKO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20714D70)
#define HDDLALFAMKO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20715680)
#define HDDLALFAMKO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20714CB0)
#define HDDLALFAMKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20714D10)
#define HDDLALFAMKO_CLONE_OFFSET UNITYSDK_OFFSET(0x20714E00)
#define HDDLALFAMKO_MMIGKCIEOIH_OFFSET UNITYSDK_OFFSET(0x20714E50)
#define HDDLALFAMKO_NLNGFLLAOPB_OFFSET UNITYSDK_OFFSET(0x20714E60)
#define HDDLALFAMKO_FKFCAKCECHL_OFFSET UNITYSDK_OFFSET(0x20714E70)
#define HDDLALFAMKO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20714E80)
#define HDDLALFAMKO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20714FB0)
#define HDDLALFAMKO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207150A0)
#define HDDLALFAMKO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207151A0)
#define HDDLALFAMKO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20715200)
#define HDDLALFAMKO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20715310)
#define HDDLALFAMKO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20715460)
#define HDDLALFAMKO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207154B0)

namespace offsets {
struct HDDLALFAMKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32669u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPMHBGMIOKK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OGNIJJKNCBF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xF830u;
    static constexpr ::std::uint32_t kStatic_JJGEFLHOIMG = 0xF838u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20714D20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20714D70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20715680u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20714CB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20714D10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20714E00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MMIGKCIEOIH = 0x20714E50u;
    static constexpr ::std::uintptr_t kRva_NLNGFLLAOPB = 0x20714E60u;
    static constexpr ::std::uintptr_t kRva_FKFCAKCECHL = 0x20714E70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20714E80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20714FB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207150A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207151A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20715200u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20715310u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20715460u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207154B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDDLALFAMKO_TypeDefinitionIndex = 32669u;
#pragma pack(push, 1)
class HDDLALFAMKO : public ::Il2CppObject {
public:
    using u_u_c = ::HDDLALFAMKO__u_u_c;
    ::Il2CppObject* IPMHBGMIOKK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::LAEHICCBBFN OGNIJJKNCBF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HDDLALFAMKO_TypeDefinitionIndex, 0xF830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JJGEFLHOIMG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HDDLALFAMKO_TypeDefinitionIndex, 0xF838u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20714D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20714D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HDDLALFAMKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20715680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20714CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20714D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HDDLALFAMKO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20714E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HDDLALFAMKO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDDLALFAMKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HDDLALFAMKO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HDDLALFAMKO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MMIGKCIEOIH = ::LAEHICCBBFN (*)(void*, const ::MethodInfo*);
    struct Hook_MMIGKCIEOIH { static constexpr ::std::uintptr_t rva = 0x20714E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIGKCIEOIH"; using Fn = Fn_MMIGKCIEOIH; };
    ::LAEHICCBBFN MMIGKCIEOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_MMIGKCIEOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LAEHICCBBFN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_MMIGKCIEOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLNGFLLAOPB = ::System::Void (*)(void*, ::LAEHICCBBFN, const ::MethodInfo*);
    struct Hook_NLNGFLLAOPB { static constexpr ::std::uintptr_t rva = 0x20714E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLNGFLLAOPB"; using Fn = Fn_NLNGFLLAOPB; };
    ::System::Void NLNGFLLAOPB(::LAEHICCBBFN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_NLNGFLLAOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAEHICCBBFN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_NLNGFLLAOPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKFCAKCECHL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FKFCAKCECHL { static constexpr ::std::uintptr_t rva = 0x20714E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFCAKCECHL"; using Fn = Fn_FKFCAKCECHL; };
    ::Il2CppObject* FKFCAKCECHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_FKFCAKCECHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_FKFCAKCECHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20714E80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20714FB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HDDLALFAMKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HDDLALFAMKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207150A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207151A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20715200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20715310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20715460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HDDLALFAMKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HDDLALFAMKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207154B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDDLALFAMKO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDDLALFAMKO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDDLALFAMKO) == 0x28, "HDDLALFAMKO size mismatch");
static_assert(offsetof(HDDLALFAMKO, IPMHBGMIOKK) == 0x10, "HDDLALFAMKO.IPMHBGMIOKK offset mismatch");
static_assert(offsetof(HDDLALFAMKO, DHHIJOGAOFI) == 0x18, "HDDLALFAMKO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HDDLALFAMKO, OGNIJJKNCBF) == 0x20, "HDDLALFAMKO.OGNIJJKNCBF offset mismatch");
UNITYSDK_DIAG_POP
