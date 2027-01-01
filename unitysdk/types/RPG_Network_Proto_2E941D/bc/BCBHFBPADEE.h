#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCBHFBPADEE_CTOR_OFFSET UNITYSDK_OFFSET(0x20A951C0)
#define BCBHFBPADEE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A951D0)
#define BCBHFBPADEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A95880)
#define BCBHFBPADEE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A95180)
#define BCBHFBPADEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A951B0)
#define BCBHFBPADEE_CLONE_OFFSET UNITYSDK_OFFSET(0x20A95200)
#define BCBHFBPADEE_GFPCBBJIBKK_OFFSET UNITYSDK_OFFSET(0x20A95250)
#define BCBHFBPADEE_CIKFGFCIOMC_OFFSET UNITYSDK_OFFSET(0x20A95260)
#define BCBHFBPADEE_PNHHBCCGOJM_OFFSET UNITYSDK_OFFSET(0x20A95270)
#define BCBHFBPADEE_NLHOBAKKGEA_OFFSET UNITYSDK_OFFSET(0x20A95280)
#define BCBHFBPADEE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A95290)
#define BCBHFBPADEE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A95370)
#define BCBHFBPADEE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A95440)
#define BCBHFBPADEE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A95470)
#define BCBHFBPADEE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A954D0)
#define BCBHFBPADEE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A955B0)
#define BCBHFBPADEE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A956C0)
#define BCBHFBPADEE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A95700)

namespace offsets {
struct BCBHFBPADEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32472u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HNKDMHDJHDF = 0x18u;
    static constexpr ::std::size_t kField_KALGHPFELNA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A951C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A951D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A95880u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A95180u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A951B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A95200u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GFPCBBJIBKK = 0x20A95250u;
    static constexpr ::std::uintptr_t kRva_CIKFGFCIOMC = 0x20A95260u;
    static constexpr ::std::uintptr_t kRva_PNHHBCCGOJM = 0x20A95270u;
    static constexpr ::std::uintptr_t kRva_NLHOBAKKGEA = 0x20A95280u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A95290u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A95370u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A95440u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A95470u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A954D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A955B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A956C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A95700u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCBHFBPADEE_TypeDefinitionIndex = 32472u;
#pragma pack(push, 1)
class BCBHFBPADEE : public ::Il2CppObject {
public:
    using u_u_c = ::BCBHFBPADEE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HNKDMHDJHDF; // 0x18
    ::System::UInt32 KALGHPFELNA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCBHFBPADEE_TypeDefinitionIndex, 0x23840u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A951C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A951D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BCBHFBPADEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A95880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A95180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A951B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BCBHFBPADEE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A95200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BCBHFBPADEE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCBHFBPADEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCBHFBPADEE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BCBHFBPADEE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GFPCBBJIBKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GFPCBBJIBKK { static constexpr ::std::uintptr_t rva = 0x20A95250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPCBBJIBKK"; using Fn = Fn_GFPCBBJIBKK; };
    ::System::UInt32 GFPCBBJIBKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_GFPCBBJIBKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_GFPCBBJIBKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIKFGFCIOMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIKFGFCIOMC { static constexpr ::std::uintptr_t rva = 0x20A95260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKFGFCIOMC"; using Fn = Fn_CIKFGFCIOMC; };
    ::System::Void CIKFGFCIOMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_CIKFGFCIOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_CIKFGFCIOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNHHBCCGOJM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PNHHBCCGOJM { static constexpr ::std::uintptr_t rva = 0x20A95270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHHBCCGOJM"; using Fn = Fn_PNHHBCCGOJM; };
    ::System::UInt32 PNHHBCCGOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_PNHHBCCGOJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_PNHHBCCGOJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHOBAKKGEA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NLHOBAKKGEA { static constexpr ::std::uintptr_t rva = 0x20A95280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHOBAKKGEA"; using Fn = Fn_NLHOBAKKGEA; };
    ::System::Void NLHOBAKKGEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_NLHOBAKKGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_NLHOBAKKGEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A95290u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A95370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BCBHFBPADEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BCBHFBPADEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A95440u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A95470u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A954D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A955B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A956C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BCBHFBPADEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BCBHFBPADEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A95700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBHFBPADEE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBHFBPADEE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCBHFBPADEE) == 0x20, "BCBHFBPADEE size mismatch");
static_assert(offsetof(BCBHFBPADEE, DHHIJOGAOFI) == 0x10, "BCBHFBPADEE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BCBHFBPADEE, HNKDMHDJHDF) == 0x18, "BCBHFBPADEE.HNKDMHDJHDF offset mismatch");
static_assert(offsetof(BCBHFBPADEE, KALGHPFELNA) == 0x1C, "BCBHFBPADEE.KALGHPFELNA offset mismatch");
UNITYSDK_DIAG_POP
