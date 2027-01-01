#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gg/GGNKDLAHAGH.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/km/KMJNPEMPNMC.h"

#define GMBMNFLMKPI_CTOR_OFFSET UNITYSDK_OFFSET(0x206AB9A0)
#define GMBMNFLMKPI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206AB9B0)
#define GMBMNFLMKPI_CCTOR_OFFSET UNITYSDK_OFFSET(0x206AC160)
#define GMBMNFLMKPI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206AB930)
#define GMBMNFLMKPI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206AB990)
#define GMBMNFLMKPI_CLONE_OFFSET UNITYSDK_OFFSET(0x206AB9E0)
#define GMBMNFLMKPI_HOEJBNACDJI_OFFSET UNITYSDK_OFFSET(0x206ABA50)
#define GMBMNFLMKPI_KLIIOJMIELH_OFFSET UNITYSDK_OFFSET(0x206ABA60)
#define GMBMNFLMKPI_DGMGBEHMEKN_OFFSET UNITYSDK_OFFSET(0x206ABA70)
#define GMBMNFLMKPI_BHIFBOPCOEL_OFFSET UNITYSDK_OFFSET(0x206ABA80)
#define GMBMNFLMKPI_EQUALS_OFFSET UNITYSDK_OFFSET(0x206ABA90)
#define GMBMNFLMKPI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206ABBA0)
#define GMBMNFLMKPI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206ABC70)
#define GMBMNFLMKPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206ABCA0)
#define GMBMNFLMKPI_WRITETO_OFFSET UNITYSDK_OFFSET(0x206ABD00)
#define GMBMNFLMKPI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206ABE10)
#define GMBMNFLMKPI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206ABFA0)
#define GMBMNFLMKPI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206ABFE0)

namespace offsets {
struct GMBMNFLMKPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NKCMCFNFCJE = 0x18u;
    static constexpr ::std::size_t kField_IEMPKONJADM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206AB9A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206AB9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206AC160u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206AB930u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206AB990u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206AB9E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HOEJBNACDJI = 0x206ABA50u;
    static constexpr ::std::uintptr_t kRva_KLIIOJMIELH = 0x206ABA60u;
    static constexpr ::std::uintptr_t kRva_DGMGBEHMEKN = 0x206ABA70u;
    static constexpr ::std::uintptr_t kRva_BHIFBOPCOEL = 0x206ABA80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206ABA90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206ABBA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206ABC70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206ABCA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206ABD00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206ABE10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206ABFA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206ABFE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMBMNFLMKPI_TypeDefinitionIndex = 30492u;
#pragma pack(push, 1)
class GMBMNFLMKPI : public ::Il2CppObject {
public:
    using u_u_c = ::GMBMNFLMKPI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::GGNKDLAHAGH NKCMCFNFCJE; // 0x18
    ::KMJNPEMPNMC IEMPKONJADM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GMBMNFLMKPI_TypeDefinitionIndex, 0x2A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206AB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206AB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GMBMNFLMKPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206AC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206AB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206AB990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GMBMNFLMKPI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206AB9E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GMBMNFLMKPI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMBMNFLMKPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GMBMNFLMKPI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GMBMNFLMKPI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HOEJBNACDJI = ::GGNKDLAHAGH (*)(void*, const ::MethodInfo*);
    struct Hook_HOEJBNACDJI { static constexpr ::std::uintptr_t rva = 0x206ABA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEJBNACDJI"; using Fn = Fn_HOEJBNACDJI; };
    ::GGNKDLAHAGH HOEJBNACDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_HOEJBNACDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GGNKDLAHAGH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_HOEJBNACDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLIIOJMIELH = ::System::Void (*)(void*, ::GGNKDLAHAGH, const ::MethodInfo*);
    struct Hook_KLIIOJMIELH { static constexpr ::std::uintptr_t rva = 0x206ABA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIIOJMIELH"; using Fn = Fn_KLIIOJMIELH; };
    ::System::Void KLIIOJMIELH(::GGNKDLAHAGH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_KLIIOJMIELH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGNKDLAHAGH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_KLIIOJMIELH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGMGBEHMEKN = ::KMJNPEMPNMC (*)(void*, const ::MethodInfo*);
    struct Hook_DGMGBEHMEKN { static constexpr ::std::uintptr_t rva = 0x206ABA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGMGBEHMEKN"; using Fn = Fn_DGMGBEHMEKN; };
    ::KMJNPEMPNMC DGMGBEHMEKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_DGMGBEHMEKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KMJNPEMPNMC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_DGMGBEHMEKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHIFBOPCOEL = ::System::Void (*)(void*, ::KMJNPEMPNMC, const ::MethodInfo*);
    struct Hook_BHIFBOPCOEL { static constexpr ::std::uintptr_t rva = 0x206ABA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIFBOPCOEL"; using Fn = Fn_BHIFBOPCOEL; };
    ::System::Void BHIFBOPCOEL(::KMJNPEMPNMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_BHIFBOPCOEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMJNPEMPNMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_BHIFBOPCOEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206ABA90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206ABBA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GMBMNFLMKPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GMBMNFLMKPI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206ABC70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206ABCA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206ABD00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206ABE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206ABFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GMBMNFLMKPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GMBMNFLMKPI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206ABFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBMNFLMKPI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBMNFLMKPI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMBMNFLMKPI) == 0x20, "GMBMNFLMKPI size mismatch");
static_assert(offsetof(GMBMNFLMKPI, DHHIJOGAOFI) == 0x10, "GMBMNFLMKPI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GMBMNFLMKPI, NKCMCFNFCJE) == 0x18, "GMBMNFLMKPI.NKCMCFNFCJE offset mismatch");
static_assert(offsetof(GMBMNFLMKPI, IEMPKONJADM) == 0x1C, "GMBMNFLMKPI.IEMPKONJADM offset mismatch");
UNITYSDK_DIAG_POP
