#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/pm/PMDCEDDJGDD.h"

#define GFDCKPPKGAC_CTOR_OFFSET UNITYSDK_OFFSET(0x20621330)
#define GFDCKPPKGAC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20621340)
#define GFDCKPPKGAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20621BC0)
#define GFDCKPPKGAC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206212F0)
#define GFDCKPPKGAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20621320)
#define GFDCKPPKGAC_CLONE_OFFSET UNITYSDK_OFFSET(0x20621380)
#define GFDCKPPKGAC_NEIIJKIMNJJ_OFFSET UNITYSDK_OFFSET(0x206213E0)
#define GFDCKPPKGAC_DOOIFNDMECH_OFFSET UNITYSDK_OFFSET(0x206213F0)
#define GFDCKPPKGAC_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x20621440)
#define GFDCKPPKGAC_IGMALHMOLNF_OFFSET UNITYSDK_OFFSET(0x20621450)
#define GFDCKPPKGAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20621460)
#define GFDCKPPKGAC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20621560)
#define GFDCKPPKGAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20621660)
#define GFDCKPPKGAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20621730)
#define GFDCKPPKGAC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20621790)
#define GFDCKPPKGAC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20621890)
#define GFDCKPPKGAC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206219C0)
#define GFDCKPPKGAC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20621A10)

namespace offsets {
struct GFDCKPPKGAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33787u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_POPGGFHHDOE = 0x18u;
    static constexpr ::std::size_t kField_GMPNCOBOFDM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2B300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20621330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20621340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20621BC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206212F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20621320u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20621380u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NEIIJKIMNJJ = 0x206213E0u;
    static constexpr ::std::uintptr_t kRva_DOOIFNDMECH = 0x206213F0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x20621440u;
    static constexpr ::std::uintptr_t kRva_IGMALHMOLNF = 0x20621450u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20621460u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20621560u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20621660u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20621730u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20621790u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20621890u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206219C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20621A10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFDCKPPKGAC_TypeDefinitionIndex = 33787u;
#pragma pack(push, 1)
class GFDCKPPKGAC : public ::Il2CppObject {
public:
    using u_u_c = ::GFDCKPPKGAC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* POPGGFHHDOE; // 0x18
    ::PMDCEDDJGDD GMPNCOBOFDM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFDCKPPKGAC_TypeDefinitionIndex, 0x2B300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20621330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFDCKPPKGAC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20621340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFDCKPPKGAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDCKPPKGAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20621BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206212F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20621320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFDCKPPKGAC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20621380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFDCKPPKGAC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFDCKPPKGAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFDCKPPKGAC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFDCKPPKGAC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NEIIJKIMNJJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NEIIJKIMNJJ { static constexpr ::std::uintptr_t rva = 0x206213E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIIJKIMNJJ"; using Fn = Fn_NEIIJKIMNJJ; };
    ::System::String* NEIIJKIMNJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_NEIIJKIMNJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_NEIIJKIMNJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOOIFNDMECH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DOOIFNDMECH { static constexpr ::std::uintptr_t rva = 0x206213F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOIFNDMECH"; using Fn = Fn_DOOIFNDMECH; };
    ::System::Void DOOIFNDMECH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_DOOIFNDMECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_DOOIFNDMECH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::PMDCEDDJGDD (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x20621440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::PMDCEDDJGDD JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PMDCEDDJGDD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMALHMOLNF = ::System::Void (*)(void*, ::PMDCEDDJGDD, const ::MethodInfo*);
    struct Hook_IGMALHMOLNF { static constexpr ::std::uintptr_t rva = 0x20621450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMALHMOLNF"; using Fn = Fn_IGMALHMOLNF; };
    ::System::Void IGMALHMOLNF(::PMDCEDDJGDD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_IGMALHMOLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMDCEDDJGDD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_IGMALHMOLNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20621460u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFDCKPPKGAC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20621560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFDCKPPKGAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFDCKPPKGAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFDCKPPKGAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20621660u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20621730u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20621790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20621890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFDCKPPKGAC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206219C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFDCKPPKGAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDCKPPKGAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFDCKPPKGAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20621A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDCKPPKGAC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDCKPPKGAC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFDCKPPKGAC) == 0x28, "GFDCKPPKGAC size mismatch");
static_assert(offsetof(GFDCKPPKGAC, DHHIJOGAOFI) == 0x10, "GFDCKPPKGAC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFDCKPPKGAC, POPGGFHHDOE) == 0x18, "GFDCKPPKGAC.POPGGFHHDOE offset mismatch");
static_assert(offsetof(GFDCKPPKGAC, GMPNCOBOFDM) == 0x20, "GFDCKPPKGAC.GMPNCOBOFDM offset mismatch");
UNITYSDK_DIAG_POP
