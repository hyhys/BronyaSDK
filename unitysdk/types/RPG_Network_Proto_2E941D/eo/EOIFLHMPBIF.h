#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mm/MMFOGJPOHGJ.h"

#define EOIFLHMPBIF_CTOR_OFFSET UNITYSDK_OFFSET(0x204B0C20)
#define EOIFLHMPBIF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204B0C30)
#define EOIFLHMPBIF_CCTOR_OFFSET UNITYSDK_OFFSET(0x204B13A0)
#define EOIFLHMPBIF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204B0BE0)
#define EOIFLHMPBIF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204B0C10)
#define EOIFLHMPBIF_CLONE_OFFSET UNITYSDK_OFFSET(0x204B0C70)
#define EOIFLHMPBIF_KNCKGIKIAPF_OFFSET UNITYSDK_OFFSET(0x204B0CC0)
#define EOIFLHMPBIF_IONLEMBGMHH_OFFSET UNITYSDK_OFFSET(0x204B0CD0)
#define EOIFLHMPBIF_AFDBLMGBHDJ_OFFSET UNITYSDK_OFFSET(0x204B0CE0)
#define EOIFLHMPBIF_EPEFNNDEPLH_OFFSET UNITYSDK_OFFSET(0x204B0CF0)
#define EOIFLHMPBIF_EQUALS_OFFSET UNITYSDK_OFFSET(0x204B0D00)
#define EOIFLHMPBIF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204B0DE0)
#define EOIFLHMPBIF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204B0EB0)
#define EOIFLHMPBIF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204B0EF0)
#define EOIFLHMPBIF_WRITETO_OFFSET UNITYSDK_OFFSET(0x204B0F50)
#define EOIFLHMPBIF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204B1040)
#define EOIFLHMPBIF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204B11E0)
#define EOIFLHMPBIF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204B1220)

namespace offsets {
struct EOIFLHMPBIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DJHNBHFKLLH = 0x18u;
    static constexpr ::std::size_t kField_BPHNGKADNFE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3F320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204B0C20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204B0C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204B13A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204B0BE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204B0C10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204B0C70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KNCKGIKIAPF = 0x204B0CC0u;
    static constexpr ::std::uintptr_t kRva_IONLEMBGMHH = 0x204B0CD0u;
    static constexpr ::std::uintptr_t kRva_AFDBLMGBHDJ = 0x204B0CE0u;
    static constexpr ::std::uintptr_t kRva_EPEFNNDEPLH = 0x204B0CF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204B0D00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204B0DE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204B0EB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204B0EF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204B0F50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204B1040u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204B11E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204B1220u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOIFLHMPBIF_TypeDefinitionIndex = 35082u;
#pragma pack(push, 1)
class EOIFLHMPBIF : public ::Il2CppObject {
public:
    using u_u_c = ::EOIFLHMPBIF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::MMFOGJPOHGJ DJHNBHFKLLH; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 BPHNGKADNFE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOIFLHMPBIF_TypeDefinitionIndex, 0x3F320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204B0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EOIFLHMPBIF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204B0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EOIFLHMPBIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOIFLHMPBIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204B13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204B0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204B0C10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EOIFLHMPBIF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204B0C70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EOIFLHMPBIF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOIFLHMPBIF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOIFLHMPBIF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EOIFLHMPBIF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KNCKGIKIAPF = ::MMFOGJPOHGJ (*)(void*, const ::MethodInfo*);
    struct Hook_KNCKGIKIAPF { static constexpr ::std::uintptr_t rva = 0x204B0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCKGIKIAPF"; using Fn = Fn_KNCKGIKIAPF; };
    ::MMFOGJPOHGJ KNCKGIKIAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_KNCKGIKIAPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MMFOGJPOHGJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_KNCKGIKIAPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IONLEMBGMHH = ::System::Void (*)(void*, ::MMFOGJPOHGJ, const ::MethodInfo*);
    struct Hook_IONLEMBGMHH { static constexpr ::std::uintptr_t rva = 0x204B0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONLEMBGMHH"; using Fn = Fn_IONLEMBGMHH; };
    ::System::Void IONLEMBGMHH(::MMFOGJPOHGJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_IONLEMBGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMFOGJPOHGJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_IONLEMBGMHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFDBLMGBHDJ = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_AFDBLMGBHDJ { static constexpr ::std::uintptr_t rva = 0x204B0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDBLMGBHDJ"; using Fn = Fn_AFDBLMGBHDJ; };
    ::System::UInt64 AFDBLMGBHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_AFDBLMGBHDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_AFDBLMGBHDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPEFNNDEPLH = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_EPEFNNDEPLH { static constexpr ::std::uintptr_t rva = 0x204B0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEFNNDEPLH"; using Fn = Fn_EPEFNNDEPLH; };
    ::System::Void EPEFNNDEPLH(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_EPEFNNDEPLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_EPEFNNDEPLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204B0D00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EOIFLHMPBIF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204B0DE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EOIFLHMPBIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOIFLHMPBIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EOIFLHMPBIF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204B0EB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204B0EF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204B0F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204B1040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EOIFLHMPBIF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204B11E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EOIFLHMPBIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOIFLHMPBIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EOIFLHMPBIF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204B1220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIFLHMPBIF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIFLHMPBIF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOIFLHMPBIF) == 0x28, "EOIFLHMPBIF size mismatch");
static_assert(offsetof(EOIFLHMPBIF, DHHIJOGAOFI) == 0x10, "EOIFLHMPBIF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EOIFLHMPBIF, DJHNBHFKLLH) == 0x18, "EOIFLHMPBIF.DJHNBHFKLLH offset mismatch");
static_assert(offsetof(EOIFLHMPBIF, BPHNGKADNFE) == 0x20, "EOIFLHMPBIF.BPHNGKADNFE offset mismatch");
UNITYSDK_DIAG_POP
