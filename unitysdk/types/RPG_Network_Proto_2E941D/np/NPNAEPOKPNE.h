#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPNAEPOKPNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF58B00)
#define NPNAEPOKPNE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF58BA0)
#define NPNAEPOKPNE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF59740)
#define NPNAEPOKPNE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF58A90)
#define NPNAEPOKPNE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF58AF0)
#define NPNAEPOKPNE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF58CF0)
#define NPNAEPOKPNE_HJLLLBOHKKL_OFFSET UNITYSDK_OFFSET(0x1FF58D40)
#define NPNAEPOKPNE_PBMBOAJOOAC_OFFSET UNITYSDK_OFFSET(0x1FF58D50)
#define NPNAEPOKPNE_CDGMHJGKGOH_OFFSET UNITYSDK_OFFSET(0x1FF58D60)
#define NPNAEPOKPNE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF58D70)
#define NPNAEPOKPNE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF58F50)
#define NPNAEPOKPNE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF590F0)
#define NPNAEPOKPNE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF59240)
#define NPNAEPOKPNE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF592A0)
#define NPNAEPOKPNE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF593A0)
#define NPNAEPOKPNE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF59480)
#define NPNAEPOKPNE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF59550)

namespace offsets {
struct NPNAEPOKPNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28463u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDAPLOHPELP = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_HNEJLNFNFKB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x60740u;
    static constexpr ::std::uint32_t kStatic_IGJMJIMDIIE = 0x60748u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF58B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF58BA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF59740u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF58A90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF58AF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF58CF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HJLLLBOHKKL = 0x1FF58D40u;
    static constexpr ::std::uintptr_t kRva_PBMBOAJOOAC = 0x1FF58D50u;
    static constexpr ::std::uintptr_t kRva_CDGMHJGKGOH = 0x1FF58D60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF58D70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF58F50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF590F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF59240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF592A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF593A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF59480u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF59550u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPNAEPOKPNE_TypeDefinitionIndex = 28463u;
#pragma pack(push, 1)
class NPNAEPOKPNE : public ::Il2CppObject {
public:
    using u_u_c = ::NPNAEPOKPNE__u_u_c;
    ::Il2CppObject* IDAPLOHPELP; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::OPOCANGAEHJ* HNEJLNFNFKB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NPNAEPOKPNE_TypeDefinitionIndex, 0x60740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IGJMJIMDIIE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NPNAEPOKPNE_TypeDefinitionIndex, 0x60748u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF58B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NPNAEPOKPNE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF58BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NPNAEPOKPNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPNAEPOKPNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF59740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF58A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF58AF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NPNAEPOKPNE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF58CF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NPNAEPOKPNE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPNAEPOKPNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NPNAEPOKPNE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NPNAEPOKPNE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HJLLLBOHKKL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HJLLLBOHKKL { static constexpr ::std::uintptr_t rva = 0x1FF58D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLLLBOHKKL"; using Fn = Fn_HJLLLBOHKKL; };
    ::Il2CppObject* HJLLLBOHKKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_HJLLLBOHKKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_HJLLLBOHKKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBMBOAJOOAC = ::OPOCANGAEHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_PBMBOAJOOAC { static constexpr ::std::uintptr_t rva = 0x1FF58D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBMBOAJOOAC"; using Fn = Fn_PBMBOAJOOAC; };
    ::OPOCANGAEHJ* PBMBOAJOOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_PBMBOAJOOAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPOCANGAEHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_PBMBOAJOOAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDGMHJGKGOH = ::System::Void (*)(void*, ::OPOCANGAEHJ*, const ::MethodInfo*);
    struct Hook_CDGMHJGKGOH { static constexpr ::std::uintptr_t rva = 0x1FF58D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGMHJGKGOH"; using Fn = Fn_CDGMHJGKGOH; };
    ::System::Void CDGMHJGKGOH(::OPOCANGAEHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_CDGMHJGKGOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPOCANGAEHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_CDGMHJGKGOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF58D70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NPNAEPOKPNE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF58F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NPNAEPOKPNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NPNAEPOKPNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NPNAEPOKPNE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF590F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF59240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF592A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF593A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NPNAEPOKPNE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF59480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NPNAEPOKPNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPNAEPOKPNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NPNAEPOKPNE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF59550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNAEPOKPNE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNAEPOKPNE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPNAEPOKPNE) == 0x28, "NPNAEPOKPNE size mismatch");
static_assert(offsetof(NPNAEPOKPNE, IDAPLOHPELP) == 0x10, "NPNAEPOKPNE.IDAPLOHPELP offset mismatch");
static_assert(offsetof(NPNAEPOKPNE, DHHIJOGAOFI) == 0x18, "NPNAEPOKPNE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NPNAEPOKPNE, HNEJLNFNFKB) == 0x20, "NPNAEPOKPNE.HNEJLNFNFKB offset mismatch");
UNITYSDK_DIAG_POP
