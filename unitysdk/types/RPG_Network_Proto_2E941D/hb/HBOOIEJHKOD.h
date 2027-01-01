#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBOOIEJHKOD_CTOR_OFFSET UNITYSDK_OFFSET(0x206FB770)
#define HBOOIEJHKOD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206FB780)
#define HBOOIEJHKOD_CCTOR_OFFSET UNITYSDK_OFFSET(0x206FBE30)
#define HBOOIEJHKOD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206FB730)
#define HBOOIEJHKOD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206FB760)
#define HBOOIEJHKOD_CLONE_OFFSET UNITYSDK_OFFSET(0x206FB7B0)
#define HBOOIEJHKOD_JAIBDNHIIEP_OFFSET UNITYSDK_OFFSET(0x206FB800)
#define HBOOIEJHKOD_LHHNFAAPDNJ_OFFSET UNITYSDK_OFFSET(0x206FB810)
#define HBOOIEJHKOD_HPGLDOOFONJ_OFFSET UNITYSDK_OFFSET(0x206FB820)
#define HBOOIEJHKOD_PAJHAHFHLEI_OFFSET UNITYSDK_OFFSET(0x206FB830)
#define HBOOIEJHKOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x206FB840)
#define HBOOIEJHKOD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206FB920)
#define HBOOIEJHKOD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206FB9F0)
#define HBOOIEJHKOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206FBA20)
#define HBOOIEJHKOD_WRITETO_OFFSET UNITYSDK_OFFSET(0x206FBA80)
#define HBOOIEJHKOD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206FBB60)
#define HBOOIEJHKOD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206FBC70)
#define HBOOIEJHKOD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206FBCB0)

namespace offsets {
struct HBOOIEJHKOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31992u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HCEBEMOCOPC = 0x18u;
    static constexpr ::std::size_t kField_IOJPFPKAAOP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xD1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206FB770u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206FB780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206FBE30u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206FB730u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206FB760u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206FB7B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JAIBDNHIIEP = 0x206FB800u;
    static constexpr ::std::uintptr_t kRva_LHHNFAAPDNJ = 0x206FB810u;
    static constexpr ::std::uintptr_t kRva_HPGLDOOFONJ = 0x206FB820u;
    static constexpr ::std::uintptr_t kRva_PAJHAHFHLEI = 0x206FB830u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206FB840u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206FB920u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206FB9F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206FBA20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206FBA80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206FBB60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206FBC70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206FBCB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBOOIEJHKOD_TypeDefinitionIndex = 31992u;
#pragma pack(push, 1)
class HBOOIEJHKOD : public ::Il2CppObject {
public:
    using u_u_c = ::HBOOIEJHKOD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HCEBEMOCOPC; // 0x18
    ::System::UInt32 IOJPFPKAAOP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HBOOIEJHKOD_TypeDefinitionIndex, 0xD1B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206FB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HBOOIEJHKOD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206FB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HBOOIEJHKOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBOOIEJHKOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206FBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206FB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206FB760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HBOOIEJHKOD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206FB7B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HBOOIEJHKOD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBOOIEJHKOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HBOOIEJHKOD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HBOOIEJHKOD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JAIBDNHIIEP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JAIBDNHIIEP { static constexpr ::std::uintptr_t rva = 0x206FB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIBDNHIIEP"; using Fn = Fn_JAIBDNHIIEP; };
    ::System::UInt32 JAIBDNHIIEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_JAIBDNHIIEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_JAIBDNHIIEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHHNFAAPDNJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHHNFAAPDNJ { static constexpr ::std::uintptr_t rva = 0x206FB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHNFAAPDNJ"; using Fn = Fn_LHHNFAAPDNJ; };
    ::System::Void LHHNFAAPDNJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_LHHNFAAPDNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_LHHNFAAPDNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPGLDOOFONJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPGLDOOFONJ { static constexpr ::std::uintptr_t rva = 0x206FB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGLDOOFONJ"; using Fn = Fn_HPGLDOOFONJ; };
    ::System::UInt32 HPGLDOOFONJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_HPGLDOOFONJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_HPGLDOOFONJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAJHAHFHLEI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAJHAHFHLEI { static constexpr ::std::uintptr_t rva = 0x206FB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJHAHFHLEI"; using Fn = Fn_PAJHAHFHLEI; };
    ::System::Void PAJHAHFHLEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_PAJHAHFHLEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_PAJHAHFHLEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206FB840u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HBOOIEJHKOD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206FB920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HBOOIEJHKOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBOOIEJHKOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HBOOIEJHKOD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206FB9F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206FBA20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206FBA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206FBB60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HBOOIEJHKOD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206FBC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HBOOIEJHKOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBOOIEJHKOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HBOOIEJHKOD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206FBCB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOOIEJHKOD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOOIEJHKOD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBOOIEJHKOD) == 0x20, "HBOOIEJHKOD size mismatch");
static_assert(offsetof(HBOOIEJHKOD, DHHIJOGAOFI) == 0x10, "HBOOIEJHKOD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HBOOIEJHKOD, HCEBEMOCOPC) == 0x18, "HBOOIEJHKOD.HCEBEMOCOPC offset mismatch");
static_assert(offsetof(HBOOIEJHKOD, IOJPFPKAAOP) == 0x1C, "HBOOIEJHKOD.IOJPFPKAAOP offset mismatch");
UNITYSDK_DIAG_POP
