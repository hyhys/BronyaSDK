#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gd/GDHLDNFLOOF.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/io/IOJJCDAPLAJ.h"

#define GBHDIMGDPJG_CTOR_OFFSET UNITYSDK_OFFSET(0x205EA870)
#define GBHDIMGDPJG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205EA880)
#define GBHDIMGDPJG_CCTOR_OFFSET UNITYSDK_OFFSET(0x205EAFE0)
#define GBHDIMGDPJG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205EA830)
#define GBHDIMGDPJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205EA860)
#define GBHDIMGDPJG_CLONE_OFFSET UNITYSDK_OFFSET(0x205EA8B0)
#define GBHDIMGDPJG_EJDIMEGMAKG_OFFSET UNITYSDK_OFFSET(0x205EA900)
#define GBHDIMGDPJG_GOIACKBBPOD_OFFSET UNITYSDK_OFFSET(0x205EA910)
#define GBHDIMGDPJG_GLNBDIGNLLP_OFFSET UNITYSDK_OFFSET(0x205EA920)
#define GBHDIMGDPJG_HLABAAINLOC_OFFSET UNITYSDK_OFFSET(0x205EA930)
#define GBHDIMGDPJG_EQUALS_OFFSET UNITYSDK_OFFSET(0x205EA940)
#define GBHDIMGDPJG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205EAA20)
#define GBHDIMGDPJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205EAAF0)
#define GBHDIMGDPJG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205EAB20)
#define GBHDIMGDPJG_WRITETO_OFFSET UNITYSDK_OFFSET(0x205EAB80)
#define GBHDIMGDPJG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205EAC90)
#define GBHDIMGDPJG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205EAE20)
#define GBHDIMGDPJG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205EAE60)

namespace offsets {
struct GBHDIMGDPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EMHBAOIIKLC = 0x18u;
    static constexpr ::std::size_t kField_CPCPPDKJNPK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x61D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205EA870u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205EA880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205EAFE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205EA830u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205EA860u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205EA8B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJDIMEGMAKG = 0x205EA900u;
    static constexpr ::std::uintptr_t kRva_GOIACKBBPOD = 0x205EA910u;
    static constexpr ::std::uintptr_t kRva_GLNBDIGNLLP = 0x205EA920u;
    static constexpr ::std::uintptr_t kRva_HLABAAINLOC = 0x205EA930u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205EA940u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205EAA20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205EAAF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205EAB20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205EAB80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205EAC90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205EAE20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205EAE60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBHDIMGDPJG_TypeDefinitionIndex = 28638u;
#pragma pack(push, 1)
class GBHDIMGDPJG : public ::Il2CppObject {
public:
    using u_u_c = ::GBHDIMGDPJG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::IOJJCDAPLAJ EMHBAOIIKLC; // 0x18
    ::GDHLDNFLOOF CPCPPDKJNPK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GBHDIMGDPJG_TypeDefinitionIndex, 0x61D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205EA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GBHDIMGDPJG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205EA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GBHDIMGDPJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBHDIMGDPJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205EAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205EA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205EA860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GBHDIMGDPJG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205EA8B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GBHDIMGDPJG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBHDIMGDPJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GBHDIMGDPJG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GBHDIMGDPJG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJDIMEGMAKG = ::IOJJCDAPLAJ (*)(void*, const ::MethodInfo*);
    struct Hook_EJDIMEGMAKG { static constexpr ::std::uintptr_t rva = 0x205EA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDIMEGMAKG"; using Fn = Fn_EJDIMEGMAKG; };
    ::IOJJCDAPLAJ EJDIMEGMAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_EJDIMEGMAKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IOJJCDAPLAJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_EJDIMEGMAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIACKBBPOD = ::System::Void (*)(void*, ::IOJJCDAPLAJ, const ::MethodInfo*);
    struct Hook_GOIACKBBPOD { static constexpr ::std::uintptr_t rva = 0x205EA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIACKBBPOD"; using Fn = Fn_GOIACKBBPOD; };
    ::System::Void GOIACKBBPOD(::IOJJCDAPLAJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_GOIACKBBPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJJCDAPLAJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_GOIACKBBPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLNBDIGNLLP = ::GDHLDNFLOOF (*)(void*, const ::MethodInfo*);
    struct Hook_GLNBDIGNLLP { static constexpr ::std::uintptr_t rva = 0x205EA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNBDIGNLLP"; using Fn = Fn_GLNBDIGNLLP; };
    ::GDHLDNFLOOF GLNBDIGNLLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_GLNBDIGNLLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GDHLDNFLOOF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_GLNBDIGNLLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLABAAINLOC = ::System::Void (*)(void*, ::GDHLDNFLOOF, const ::MethodInfo*);
    struct Hook_HLABAAINLOC { static constexpr ::std::uintptr_t rva = 0x205EA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLABAAINLOC"; using Fn = Fn_HLABAAINLOC; };
    ::System::Void HLABAAINLOC(::GDHLDNFLOOF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_HLABAAINLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDHLDNFLOOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_HLABAAINLOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205EA940u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GBHDIMGDPJG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205EAA20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GBHDIMGDPJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GBHDIMGDPJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GBHDIMGDPJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205EAAF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205EAB20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205EAB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205EAC90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GBHDIMGDPJG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205EAE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GBHDIMGDPJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBHDIMGDPJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GBHDIMGDPJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205EAE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHDIMGDPJG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHDIMGDPJG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBHDIMGDPJG) == 0x20, "GBHDIMGDPJG size mismatch");
static_assert(offsetof(GBHDIMGDPJG, DHHIJOGAOFI) == 0x10, "GBHDIMGDPJG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GBHDIMGDPJG, EMHBAOIIKLC) == 0x18, "GBHDIMGDPJG.EMHBAOIIKLC offset mismatch");
static_assert(offsetof(GBHDIMGDPJG, CPCPPDKJNPK) == 0x1C, "GBHDIMGDPJG.CPCPPDKJNPK offset mismatch");
UNITYSDK_DIAG_POP
