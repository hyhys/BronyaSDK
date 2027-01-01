#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAEDIBFGLDE_CTOR_OFFSET UNITYSDK_OFFSET(0x20938C90)
#define BAEDIBFGLDE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20938D00)
#define BAEDIBFGLDE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20939860)
#define BAEDIBFGLDE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20938C20)
#define BAEDIBFGLDE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20938C80)
#define BAEDIBFGLDE_CLONE_OFFSET UNITYSDK_OFFSET(0x20938E60)
#define BAEDIBFGLDE_CBFKNOMMKIK_OFFSET UNITYSDK_OFFSET(0x20938EB0)
#define BAEDIBFGLDE_OGGIPFPCLMK_OFFSET UNITYSDK_OFFSET(0x20938EC0)
#define BAEDIBFGLDE_DBPEENCKNDD_OFFSET UNITYSDK_OFFSET(0x20938ED0)
#define BAEDIBFGLDE_HEANLLFBLPA_OFFSET UNITYSDK_OFFSET(0x20938EE0)
#define BAEDIBFGLDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20938EF0)
#define BAEDIBFGLDE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20938F50)
#define BAEDIBFGLDE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20939150)
#define BAEDIBFGLDE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20939200)
#define BAEDIBFGLDE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20939260)
#define BAEDIBFGLDE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209393B0)
#define BAEDIBFGLDE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209394E0)
#define BAEDIBFGLDE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20939620)

namespace offsets {
struct BAEDIBFGLDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29355u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFKLPBDBKJI = 0x10u;
    static constexpr ::std::size_t kField_LFFNLLMDALO = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_JHLEAAPDBGK = 0x28u;
    static constexpr ::std::uint32_t kStatic_CEMNLPEBICO = 0x364A0u;
    static constexpr ::std::uint32_t kStatic_JHCDNKPMPLI = 0x364A8u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x364B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20938C90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20938D00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20939860u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20938C20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20938C80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20938E60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CBFKNOMMKIK = 0x20938EB0u;
    static constexpr ::std::uintptr_t kRva_OGGIPFPCLMK = 0x20938EC0u;
    static constexpr ::std::uintptr_t kRva_DBPEENCKNDD = 0x20938ED0u;
    static constexpr ::std::uintptr_t kRva_HEANLLFBLPA = 0x20938EE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20938EF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20938F50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20939150u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20939200u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20939260u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209393B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209394E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20939620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAEDIBFGLDE_TypeDefinitionIndex = 29355u;
#pragma pack(push, 1)
class BAEDIBFGLDE : public ::Il2CppObject {
public:
    using u_u_c = ::BAEDIBFGLDE__u_u_c;
    ::Il2CppObject* GFKLPBDBKJI; // 0x10
    ::LABMFHEEPBI* LFFNLLMDALO; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::Il2CppObject* JHLEAAPDBGK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CEMNLPEBICO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BAEDIBFGLDE_TypeDefinitionIndex, 0x364A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JHCDNKPMPLI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BAEDIBFGLDE_TypeDefinitionIndex, 0x364A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BAEDIBFGLDE_TypeDefinitionIndex, 0x364B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20938C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BAEDIBFGLDE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20938D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BAEDIBFGLDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAEDIBFGLDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20939860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20938C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20938C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BAEDIBFGLDE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20938E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BAEDIBFGLDE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAEDIBFGLDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAEDIBFGLDE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BAEDIBFGLDE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBFKNOMMKIK = ::LABMFHEEPBI* (*)(void*, const ::MethodInfo*);
    struct Hook_CBFKNOMMKIK { static constexpr ::std::uintptr_t rva = 0x20938EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFKNOMMKIK"; using Fn = Fn_CBFKNOMMKIK; };
    ::LABMFHEEPBI* CBFKNOMMKIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_CBFKNOMMKIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABMFHEEPBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_CBFKNOMMKIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGGIPFPCLMK = ::System::Void (*)(void*, ::LABMFHEEPBI*, const ::MethodInfo*);
    struct Hook_OGGIPFPCLMK { static constexpr ::std::uintptr_t rva = 0x20938EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGIPFPCLMK"; using Fn = Fn_OGGIPFPCLMK; };
    ::System::Void OGGIPFPCLMK(::LABMFHEEPBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_OGGIPFPCLMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LABMFHEEPBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_OGGIPFPCLMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBPEENCKNDD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBPEENCKNDD { static constexpr ::std::uintptr_t rva = 0x20938ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPEENCKNDD"; using Fn = Fn_DBPEENCKNDD; };
    ::Il2CppObject* DBPEENCKNDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_DBPEENCKNDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_DBPEENCKNDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEANLLFBLPA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HEANLLFBLPA { static constexpr ::std::uintptr_t rva = 0x20938EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEANLLFBLPA"; using Fn = Fn_HEANLLFBLPA; };
    ::Il2CppObject* HEANLLFBLPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_HEANLLFBLPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_HEANLLFBLPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20938EF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BAEDIBFGLDE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20938F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BAEDIBFGLDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAEDIBFGLDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BAEDIBFGLDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20939150u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20939200u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20939260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209393B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BAEDIBFGLDE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209394E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BAEDIBFGLDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAEDIBFGLDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BAEDIBFGLDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20939620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEDIBFGLDE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEDIBFGLDE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAEDIBFGLDE) == 0x30, "BAEDIBFGLDE size mismatch");
static_assert(offsetof(BAEDIBFGLDE, GFKLPBDBKJI) == 0x10, "BAEDIBFGLDE.GFKLPBDBKJI offset mismatch");
static_assert(offsetof(BAEDIBFGLDE, LFFNLLMDALO) == 0x18, "BAEDIBFGLDE.LFFNLLMDALO offset mismatch");
static_assert(offsetof(BAEDIBFGLDE, DHHIJOGAOFI) == 0x20, "BAEDIBFGLDE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BAEDIBFGLDE, JHLEAAPDBGK) == 0x28, "BAEDIBFGLDE.JHLEAAPDBGK offset mismatch");
UNITYSDK_DIAG_POP
