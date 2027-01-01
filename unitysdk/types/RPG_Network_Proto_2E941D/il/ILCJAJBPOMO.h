#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILCJAJBPOMO_CTOR_OFFSET UNITYSDK_OFFSET(0x208873F0)
#define ILCJAJBPOMO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208874D0)
#define ILCJAJBPOMO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20887E60)
#define ILCJAJBPOMO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208873B0)
#define ILCJAJBPOMO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208873E0)
#define ILCJAJBPOMO_CLONE_OFFSET UNITYSDK_OFFSET(0x20887580)
#define ILCJAJBPOMO_OGCAMMLHFHM_OFFSET UNITYSDK_OFFSET(0x208875B0)
#define ILCJAJBPOMO_PNODNGEMEKA_OFFSET UNITYSDK_OFFSET(0x208875C0)
#define ILCJAJBPOMO_NMKCNFCKKCJ_OFFSET UNITYSDK_OFFSET(0x208875D0)
#define ILCJAJBPOMO_EQUALS_OFFSET UNITYSDK_OFFSET(0x208875E0)
#define ILCJAJBPOMO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20887610)
#define ILCJAJBPOMO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20887780)
#define ILCJAJBPOMO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20887990)
#define ILCJAJBPOMO_WRITETO_OFFSET UNITYSDK_OFFSET(0x208879F0)
#define ILCJAJBPOMO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20887B00)
#define ILCJAJBPOMO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20887C10)
#define ILCJAJBPOMO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20887CE0)

namespace offsets {
struct ILCJAJBPOMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35051u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJOOPJGHANJ = 0x10u;
    static constexpr ::std::size_t kField_AGHNCMEICBD = 0x18u;
    static constexpr ::std::size_t kField_KGKIFFLEIJK = 0x20u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x28u;
    static constexpr ::std::uint32_t kStatic_DAGDEKKAOBB = 0x3A040u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3A048u;
    static constexpr ::std::uint32_t kStatic_LEAHAIGAFLP = 0x3A050u;
    static constexpr ::std::uint32_t kStatic_KKHLNKNMOFG = 0x3A058u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208873F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208874D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20887E60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208873B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208873E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20887580u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OGCAMMLHFHM = 0x208875B0u;
    static constexpr ::std::uintptr_t kRva_PNODNGEMEKA = 0x208875C0u;
    static constexpr ::std::uintptr_t kRva_NMKCNFCKKCJ = 0x208875D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208875E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20887610u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20887780u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20887990u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208879F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20887B00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20887C10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20887CE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCJAJBPOMO_TypeDefinitionIndex = 35051u;
#pragma pack(push, 1)
class ILCJAJBPOMO : public ::Il2CppObject {
public:
    using u_u_c = ::ILCJAJBPOMO__u_u_c;
    ::Il2CppObject* EJOOPJGHANJ; // 0x10
    ::Il2CppObject* AGHNCMEICBD; // 0x18
    ::Il2CppObject* KGKIFFLEIJK; // 0x20
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DAGDEKKAOBB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILCJAJBPOMO_TypeDefinitionIndex, 0x3A040u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILCJAJBPOMO_TypeDefinitionIndex, 0x3A048u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LEAHAIGAFLP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILCJAJBPOMO_TypeDefinitionIndex, 0x3A050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KKHLNKNMOFG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILCJAJBPOMO_TypeDefinitionIndex, 0x3A058u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208873F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ILCJAJBPOMO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208874D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ILCJAJBPOMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILCJAJBPOMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20887E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208873B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208873E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ILCJAJBPOMO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20887580u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ILCJAJBPOMO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILCJAJBPOMO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ILCJAJBPOMO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ILCJAJBPOMO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OGCAMMLHFHM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGCAMMLHFHM { static constexpr ::std::uintptr_t rva = 0x208875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCAMMLHFHM"; using Fn = Fn_OGCAMMLHFHM; };
    ::Il2CppObject* OGCAMMLHFHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_OGCAMMLHFHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_OGCAMMLHFHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNODNGEMEKA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PNODNGEMEKA { static constexpr ::std::uintptr_t rva = 0x208875C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNODNGEMEKA"; using Fn = Fn_PNODNGEMEKA; };
    ::Il2CppObject* PNODNGEMEKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_PNODNGEMEKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_PNODNGEMEKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMKCNFCKKCJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NMKCNFCKKCJ { static constexpr ::std::uintptr_t rva = 0x208875D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKCNFCKKCJ"; using Fn = Fn_NMKCNFCKKCJ; };
    ::Il2CppObject* NMKCNFCKKCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_NMKCNFCKKCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_NMKCNFCKKCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208875E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ILCJAJBPOMO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20887610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ILCJAJBPOMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILCJAJBPOMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ILCJAJBPOMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20887780u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20887990u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208879F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20887B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ILCJAJBPOMO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20887C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ILCJAJBPOMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILCJAJBPOMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ILCJAJBPOMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20887CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCJAJBPOMO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCJAJBPOMO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCJAJBPOMO) == 0x30, "ILCJAJBPOMO size mismatch");
static_assert(offsetof(ILCJAJBPOMO, EJOOPJGHANJ) == 0x10, "ILCJAJBPOMO.EJOOPJGHANJ offset mismatch");
static_assert(offsetof(ILCJAJBPOMO, AGHNCMEICBD) == 0x18, "ILCJAJBPOMO.AGHNCMEICBD offset mismatch");
static_assert(offsetof(ILCJAJBPOMO, KGKIFFLEIJK) == 0x20, "ILCJAJBPOMO.KGKIFFLEIJK offset mismatch");
static_assert(offsetof(ILCJAJBPOMO, DHHIJOGAOFI) == 0x28, "ILCJAJBPOMO.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
