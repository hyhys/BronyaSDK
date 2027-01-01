#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/np/NPPEMMILLCO.h"

#define NENHKMEFAEC_CTOR_OFFSET UNITYSDK_OFFSET(0x20D27090)
#define NENHKMEFAEC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20D270A0)
#define NENHKMEFAEC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D277A0)
#define NENHKMEFAEC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20D27050)
#define NENHKMEFAEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20D27080)
#define NENHKMEFAEC_CLONE_OFFSET UNITYSDK_OFFSET(0x20D270D0)
#define NENHKMEFAEC_EJDIMEGMAKG_OFFSET UNITYSDK_OFFSET(0x20D27120)
#define NENHKMEFAEC_GOIACKBBPOD_OFFSET UNITYSDK_OFFSET(0x20D27130)
#define NENHKMEFAEC_AKJAJGGDCIP_OFFSET UNITYSDK_OFFSET(0x20D27140)
#define NENHKMEFAEC_OBEDECHDPPG_OFFSET UNITYSDK_OFFSET(0x20D27150)
#define NENHKMEFAEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20D27160)
#define NENHKMEFAEC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20D27240)
#define NENHKMEFAEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20D27310)
#define NENHKMEFAEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20D27340)
#define NENHKMEFAEC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20D273A0)
#define NENHKMEFAEC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20D27490)
#define NENHKMEFAEC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20D275E0)
#define NENHKMEFAEC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20D27620)

namespace offsets {
struct NENHKMEFAEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32941u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EMHBAOIIKLC = 0x18u;
    static constexpr ::std::size_t kField_CPHIMKMOFMM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4A2C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D27090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20D270A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D277A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20D27050u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20D27080u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20D270D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJDIMEGMAKG = 0x20D27120u;
    static constexpr ::std::uintptr_t kRva_GOIACKBBPOD = 0x20D27130u;
    static constexpr ::std::uintptr_t kRva_AKJAJGGDCIP = 0x20D27140u;
    static constexpr ::std::uintptr_t kRva_OBEDECHDPPG = 0x20D27150u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20D27160u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20D27240u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20D27310u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20D27340u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20D273A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20D27490u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20D275E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20D27620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NENHKMEFAEC_TypeDefinitionIndex = 32941u;
#pragma pack(push, 1)
class NENHKMEFAEC : public ::Il2CppObject {
public:
    using u_u_c = ::NENHKMEFAEC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NPPEMMILLCO EMHBAOIIKLC; // 0x18
    ::System::UInt32 CPHIMKMOFMM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NENHKMEFAEC_TypeDefinitionIndex, 0x4A2C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D27090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NENHKMEFAEC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20D270A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NENHKMEFAEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NENHKMEFAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D277A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20D27050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20D27080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NENHKMEFAEC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20D270D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NENHKMEFAEC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NENHKMEFAEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NENHKMEFAEC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NENHKMEFAEC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJDIMEGMAKG = ::NPPEMMILLCO (*)(void*, const ::MethodInfo*);
    struct Hook_EJDIMEGMAKG { static constexpr ::std::uintptr_t rva = 0x20D27120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDIMEGMAKG"; using Fn = Fn_EJDIMEGMAKG; };
    ::NPPEMMILLCO EJDIMEGMAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_EJDIMEGMAKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NPPEMMILLCO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_EJDIMEGMAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIACKBBPOD = ::System::Void (*)(void*, ::NPPEMMILLCO, const ::MethodInfo*);
    struct Hook_GOIACKBBPOD { static constexpr ::std::uintptr_t rva = 0x20D27130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIACKBBPOD"; using Fn = Fn_GOIACKBBPOD; };
    ::System::Void GOIACKBBPOD(::NPPEMMILLCO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_GOIACKBBPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPPEMMILLCO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_GOIACKBBPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJAJGGDCIP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AKJAJGGDCIP { static constexpr ::std::uintptr_t rva = 0x20D27140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJAJGGDCIP"; using Fn = Fn_AKJAJGGDCIP; };
    ::System::UInt32 AKJAJGGDCIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_AKJAJGGDCIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_AKJAJGGDCIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBEDECHDPPG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBEDECHDPPG { static constexpr ::std::uintptr_t rva = 0x20D27150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBEDECHDPPG"; using Fn = Fn_OBEDECHDPPG; };
    ::System::Void OBEDECHDPPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_OBEDECHDPPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_OBEDECHDPPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20D27160u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NENHKMEFAEC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20D27240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NENHKMEFAEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NENHKMEFAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NENHKMEFAEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20D27310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20D27340u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20D273A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20D27490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NENHKMEFAEC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20D275E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NENHKMEFAEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NENHKMEFAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NENHKMEFAEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20D27620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENHKMEFAEC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENHKMEFAEC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NENHKMEFAEC) == 0x20, "NENHKMEFAEC size mismatch");
static_assert(offsetof(NENHKMEFAEC, DHHIJOGAOFI) == 0x10, "NENHKMEFAEC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NENHKMEFAEC, EMHBAOIIKLC) == 0x18, "NENHKMEFAEC.EMHBAOIIKLC offset mismatch");
static_assert(offsetof(NENHKMEFAEC, CPHIMKMOFMM) == 0x1C, "NENHKMEFAEC.CPHIMKMOFMM offset mismatch");
UNITYSDK_DIAG_POP
