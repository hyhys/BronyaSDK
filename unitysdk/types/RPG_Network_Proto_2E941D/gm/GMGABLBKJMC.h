#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fd/FDICBBEGKEO.h"

#define GMGABLBKJMC_CTOR_OFFSET UNITYSDK_OFFSET(0x206B35B0)
#define GMGABLBKJMC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206B35C0)
#define GMGABLBKJMC_CCTOR_OFFSET UNITYSDK_OFFSET(0x206B3D10)
#define GMGABLBKJMC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206B3540)
#define GMGABLBKJMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206B35A0)
#define GMGABLBKJMC_CLONE_OFFSET UNITYSDK_OFFSET(0x206B35F0)
#define GMGABLBKJMC_CPEEIHDCIFD_OFFSET UNITYSDK_OFFSET(0x206B3660)
#define GMGABLBKJMC_FHOLHJHEOMJ_OFFSET UNITYSDK_OFFSET(0x206B3670)
#define GMGABLBKJMC_LMABJDHENPK_OFFSET UNITYSDK_OFFSET(0x206B3680)
#define GMGABLBKJMC_AAHMEDFOKNI_OFFSET UNITYSDK_OFFSET(0x206B3690)
#define GMGABLBKJMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x206B36A0)
#define GMGABLBKJMC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206B37B0)
#define GMGABLBKJMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206B3880)
#define GMGABLBKJMC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206B38B0)
#define GMGABLBKJMC_WRITETO_OFFSET UNITYSDK_OFFSET(0x206B3910)
#define GMGABLBKJMC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206B3A00)
#define GMGABLBKJMC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206B3B50)
#define GMGABLBKJMC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206B3B90)

namespace offsets {
struct GMGABLBKJMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ABLEIKECCKM = 0x18u;
    static constexpr ::std::size_t kField_NMABHKCOLCM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206B35B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206B35C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206B3D10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206B3540u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206B35A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206B35F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPEEIHDCIFD = 0x206B3660u;
    static constexpr ::std::uintptr_t kRva_FHOLHJHEOMJ = 0x206B3670u;
    static constexpr ::std::uintptr_t kRva_LMABJDHENPK = 0x206B3680u;
    static constexpr ::std::uintptr_t kRva_AAHMEDFOKNI = 0x206B3690u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206B36A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206B37B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206B3880u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206B38B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206B3910u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206B3A00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206B3B50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206B3B90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGABLBKJMC_TypeDefinitionIndex = 30122u;
#pragma pack(push, 1)
class GMGABLBKJMC : public ::Il2CppObject {
public:
    using u_u_c = ::GMGABLBKJMC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::FDICBBEGKEO ABLEIKECCKM; // 0x18
    ::System::UInt32 NMABHKCOLCM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GMGABLBKJMC_TypeDefinitionIndex, 0x3790u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206B35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GMGABLBKJMC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206B35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GMGABLBKJMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMGABLBKJMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206B3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206B3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206B35A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GMGABLBKJMC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206B35F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GMGABLBKJMC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMGABLBKJMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GMGABLBKJMC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GMGABLBKJMC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPEEIHDCIFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPEEIHDCIFD { static constexpr ::std::uintptr_t rva = 0x206B3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEEIHDCIFD"; using Fn = Fn_CPEEIHDCIFD; };
    ::System::UInt32 CPEEIHDCIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_CPEEIHDCIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_CPEEIHDCIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHOLHJHEOMJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHOLHJHEOMJ { static constexpr ::std::uintptr_t rva = 0x206B3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOLHJHEOMJ"; using Fn = Fn_FHOLHJHEOMJ; };
    ::System::Void FHOLHJHEOMJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_FHOLHJHEOMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_FHOLHJHEOMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMABJDHENPK = ::FDICBBEGKEO (*)(void*, const ::MethodInfo*);
    struct Hook_LMABJDHENPK { static constexpr ::std::uintptr_t rva = 0x206B3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMABJDHENPK"; using Fn = Fn_LMABJDHENPK; };
    ::FDICBBEGKEO LMABJDHENPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_LMABJDHENPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FDICBBEGKEO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_LMABJDHENPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAHMEDFOKNI = ::System::Void (*)(void*, ::FDICBBEGKEO, const ::MethodInfo*);
    struct Hook_AAHMEDFOKNI { static constexpr ::std::uintptr_t rva = 0x206B3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHMEDFOKNI"; using Fn = Fn_AAHMEDFOKNI; };
    ::System::Void AAHMEDFOKNI(::FDICBBEGKEO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_AAHMEDFOKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDICBBEGKEO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_AAHMEDFOKNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206B36A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GMGABLBKJMC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206B37B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GMGABLBKJMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GMGABLBKJMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GMGABLBKJMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206B3880u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206B38B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206B3910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206B3A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GMGABLBKJMC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206B3B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GMGABLBKJMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMGABLBKJMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GMGABLBKJMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206B3B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGABLBKJMC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGABLBKJMC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMGABLBKJMC) == 0x20, "GMGABLBKJMC size mismatch");
static_assert(offsetof(GMGABLBKJMC, DHHIJOGAOFI) == 0x10, "GMGABLBKJMC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GMGABLBKJMC, ABLEIKECCKM) == 0x18, "GMGABLBKJMC.ABLEIKECCKM offset mismatch");
static_assert(offsetof(GMGABLBKJMC, NMABHKCOLCM) == 0x1C, "GMGABLBKJMC.NMABHKCOLCM offset mismatch");
UNITYSDK_DIAG_POP
