#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJOLNGEEKFE_CTOR_OFFSET UNITYSDK_OFFSET(0x20B8A0E0)
#define LJOLNGEEKFE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B8A0F0)
#define LJOLNGEEKFE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B8AA30)
#define LJOLNGEEKFE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B8A070)
#define LJOLNGEEKFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B8A0D0)
#define LJOLNGEEKFE_CLONE_OFFSET UNITYSDK_OFFSET(0x20B8A160)
#define LJOLNGEEKFE_NKIGFFMNBFJ_OFFSET UNITYSDK_OFFSET(0x20B8A200)
#define LJOLNGEEKFE_HKKHOALNAGJ_OFFSET UNITYSDK_OFFSET(0x20B8A210)
#define LJOLNGEEKFE_JNGDABPMGIA_OFFSET UNITYSDK_OFFSET(0x20B8A220)
#define LJOLNGEEKFE_EHDKAEJOCNL_OFFSET UNITYSDK_OFFSET(0x20B8A230)
#define LJOLNGEEKFE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B8A240)
#define LJOLNGEEKFE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B8A400)
#define LJOLNGEEKFE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B8A580)
#define LJOLNGEEKFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B8A5C0)
#define LJOLNGEEKFE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B8A620)
#define LJOLNGEEKFE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B8A730)
#define LJOLNGEEKFE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B8A790)
#define LJOLNGEEKFE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B8A850)

namespace offsets {
struct LJOLNGEEKFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30249u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LLNBEBKIOLH = 0x18u;
    static constexpr ::std::size_t kField_NAAKHDIOOOD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B8A0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B8A0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B8AA30u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B8A070u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B8A0D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B8A160u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NKIGFFMNBFJ = 0x20B8A200u;
    static constexpr ::std::uintptr_t kRva_HKKHOALNAGJ = 0x20B8A210u;
    static constexpr ::std::uintptr_t kRva_JNGDABPMGIA = 0x20B8A220u;
    static constexpr ::std::uintptr_t kRva_EHDKAEJOCNL = 0x20B8A230u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B8A240u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B8A400u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B8A580u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B8A5C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B8A620u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B8A730u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B8A790u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B8A850u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJOLNGEEKFE_TypeDefinitionIndex = 30249u;
#pragma pack(push, 1)
class LJOLNGEEKFE : public ::Il2CppObject {
public:
    using u_u_c = ::LJOLNGEEKFE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::EPBMGIOIHEI* LLNBEBKIOLH; // 0x18
    ::System::Boolean NAAKHDIOOOD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LJOLNGEEKFE_TypeDefinitionIndex, 0x22110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B8A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LJOLNGEEKFE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B8A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LJOLNGEEKFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJOLNGEEKFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B8AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B8A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B8A0D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LJOLNGEEKFE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B8A160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LJOLNGEEKFE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJOLNGEEKFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJOLNGEEKFE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LJOLNGEEKFE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKIGFFMNBFJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NKIGFFMNBFJ { static constexpr ::std::uintptr_t rva = 0x20B8A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKIGFFMNBFJ"; using Fn = Fn_NKIGFFMNBFJ; };
    ::System::Boolean NKIGFFMNBFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_NKIGFFMNBFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_NKIGFFMNBFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKHOALNAGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKKHOALNAGJ { static constexpr ::std::uintptr_t rva = 0x20B8A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKHOALNAGJ"; using Fn = Fn_HKKHOALNAGJ; };
    ::System::Void HKKHOALNAGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_HKKHOALNAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_HKKHOALNAGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNGDABPMGIA = ::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*);
    struct Hook_JNGDABPMGIA { static constexpr ::std::uintptr_t rva = 0x20B8A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGDABPMGIA"; using Fn = Fn_JNGDABPMGIA; };
    ::EPBMGIOIHEI* JNGDABPMGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_JNGDABPMGIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_JNGDABPMGIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHDKAEJOCNL = ::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_EHDKAEJOCNL { static constexpr ::std::uintptr_t rva = 0x20B8A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDKAEJOCNL"; using Fn = Fn_EHDKAEJOCNL; };
    ::System::Void EHDKAEJOCNL(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_EHDKAEJOCNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_EHDKAEJOCNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B8A240u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LJOLNGEEKFE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B8A400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LJOLNGEEKFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJOLNGEEKFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LJOLNGEEKFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B8A580u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B8A5C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B8A620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B8A730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LJOLNGEEKFE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B8A790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LJOLNGEEKFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJOLNGEEKFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LJOLNGEEKFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B8A850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOLNGEEKFE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOLNGEEKFE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJOLNGEEKFE) == 0x28, "LJOLNGEEKFE size mismatch");
static_assert(offsetof(LJOLNGEEKFE, DHHIJOGAOFI) == 0x10, "LJOLNGEEKFE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LJOLNGEEKFE, LLNBEBKIOLH) == 0x18, "LJOLNGEEKFE.LLNBEBKIOLH offset mismatch");
static_assert(offsetof(LJOLNGEEKFE, NAAKHDIOOOD) == 0x20, "LJOLNGEEKFE.NAAKHDIOOOD offset mismatch");
UNITYSDK_DIAG_POP
