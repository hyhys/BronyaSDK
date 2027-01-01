#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/og/OGGNBCHLCKH.h"

#define JFJPIJJDNDC_CTOR_OFFSET UNITYSDK_OFFSET(0x20916360)
#define JFJPIJJDNDC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20916370)
#define JFJPIJJDNDC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20916A70)
#define JFJPIJJDNDC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20916320)
#define JFJPIJJDNDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20916350)
#define JFJPIJJDNDC_CLONE_OFFSET UNITYSDK_OFFSET(0x209163A0)
#define JFJPIJJDNDC_FBGOBLGGMDD_OFFSET UNITYSDK_OFFSET(0x209163F0)
#define JFJPIJJDNDC_POCEMHAHKBI_OFFSET UNITYSDK_OFFSET(0x20916400)
#define JFJPIJJDNDC_ABAEFKOPJAB_OFFSET UNITYSDK_OFFSET(0x20916410)
#define JFJPIJJDNDC_ECLDFKPJMBD_OFFSET UNITYSDK_OFFSET(0x20916420)
#define JFJPIJJDNDC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20916430)
#define JFJPIJJDNDC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20916510)
#define JFJPIJJDNDC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209165E0)
#define JFJPIJJDNDC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20916610)
#define JFJPIJJDNDC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20916670)
#define JFJPIJJDNDC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20916760)
#define JFJPIJJDNDC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209168B0)
#define JFJPIJJDNDC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209168F0)

namespace offsets {
struct JFJPIJJDNDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35647u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HEOJOPAOBGB = 0x18u;
    static constexpr ::std::size_t kField_PCOGOBLACGK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2CC00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20916360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20916370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20916A70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20916320u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20916350u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209163A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FBGOBLGGMDD = 0x209163F0u;
    static constexpr ::std::uintptr_t kRva_POCEMHAHKBI = 0x20916400u;
    static constexpr ::std::uintptr_t kRva_ABAEFKOPJAB = 0x20916410u;
    static constexpr ::std::uintptr_t kRva_ECLDFKPJMBD = 0x20916420u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20916430u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20916510u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209165E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20916610u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20916670u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20916760u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209168B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209168F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFJPIJJDNDC_TypeDefinitionIndex = 35647u;
#pragma pack(push, 1)
class JFJPIJJDNDC : public ::Il2CppObject {
public:
    using u_u_c = ::JFJPIJJDNDC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HEOJOPAOBGB; // 0x18
    ::OGGNBCHLCKH PCOGOBLACGK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JFJPIJJDNDC_TypeDefinitionIndex, 0x2CC00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20916360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JFJPIJJDNDC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20916370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JFJPIJJDNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJPIJJDNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20916A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20916320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20916350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JFJPIJJDNDC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209163A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JFJPIJJDNDC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFJPIJJDNDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFJPIJJDNDC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JFJPIJJDNDC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FBGOBLGGMDD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FBGOBLGGMDD { static constexpr ::std::uintptr_t rva = 0x209163F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGOBLGGMDD"; using Fn = Fn_FBGOBLGGMDD; };
    ::System::UInt32 FBGOBLGGMDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_FBGOBLGGMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_FBGOBLGGMDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POCEMHAHKBI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POCEMHAHKBI { static constexpr ::std::uintptr_t rva = 0x20916400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCEMHAHKBI"; using Fn = Fn_POCEMHAHKBI; };
    ::System::Void POCEMHAHKBI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_POCEMHAHKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_POCEMHAHKBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABAEFKOPJAB = ::OGGNBCHLCKH (*)(void*, const ::MethodInfo*);
    struct Hook_ABAEFKOPJAB { static constexpr ::std::uintptr_t rva = 0x20916410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAEFKOPJAB"; using Fn = Fn_ABAEFKOPJAB; };
    ::OGGNBCHLCKH ABAEFKOPJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_ABAEFKOPJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OGGNBCHLCKH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_ABAEFKOPJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECLDFKPJMBD = ::System::Void (*)(void*, ::OGGNBCHLCKH, const ::MethodInfo*);
    struct Hook_ECLDFKPJMBD { static constexpr ::std::uintptr_t rva = 0x20916420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLDFKPJMBD"; using Fn = Fn_ECLDFKPJMBD; };
    ::System::Void ECLDFKPJMBD(::OGGNBCHLCKH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_ECLDFKPJMBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGGNBCHLCKH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_ECLDFKPJMBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20916430u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JFJPIJJDNDC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20916510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JFJPIJJDNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JFJPIJJDNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JFJPIJJDNDC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209165E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20916610u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20916670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20916760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JFJPIJJDNDC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209168B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JFJPIJJDNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJPIJJDNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JFJPIJJDNDC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209168F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJPIJJDNDC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJPIJJDNDC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFJPIJJDNDC) == 0x20, "JFJPIJJDNDC size mismatch");
static_assert(offsetof(JFJPIJJDNDC, DHHIJOGAOFI) == 0x10, "JFJPIJJDNDC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JFJPIJJDNDC, HEOJOPAOBGB) == 0x18, "JFJPIJJDNDC.HEOJOPAOBGB offset mismatch");
static_assert(offsetof(JFJPIJJDNDC, PCOGOBLACGK) == 0x1C, "JFJPIJJDNDC.PCOGOBLACGK offset mismatch");
UNITYSDK_DIAG_POP
