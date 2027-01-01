#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAIDGGGMBPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x207D7EC0)
#define IAIDGGGMBPJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207D7ED0)
#define IAIDGGGMBPJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x207D8580)
#define IAIDGGGMBPJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207D7E80)
#define IAIDGGGMBPJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207D7EB0)
#define IAIDGGGMBPJ_CLONE_OFFSET UNITYSDK_OFFSET(0x207D7F00)
#define IAIDGGGMBPJ_OBLCIDGEPAA_OFFSET UNITYSDK_OFFSET(0x207D7F50)
#define IAIDGGGMBPJ_BNMCFGMHKPO_OFFSET UNITYSDK_OFFSET(0x207D7F60)
#define IAIDGGGMBPJ_AEEBIHGADKE_OFFSET UNITYSDK_OFFSET(0x207D7F70)
#define IAIDGGGMBPJ_CJLADKOKINH_OFFSET UNITYSDK_OFFSET(0x207D7F80)
#define IAIDGGGMBPJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x207D7F90)
#define IAIDGGGMBPJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207D8070)
#define IAIDGGGMBPJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207D8140)
#define IAIDGGGMBPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207D8170)
#define IAIDGGGMBPJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x207D81D0)
#define IAIDGGGMBPJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207D82B0)
#define IAIDGGGMBPJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207D83C0)
#define IAIDGGGMBPJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207D8400)

namespace offsets {
struct IAIDGGGMBPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NAPEEFAEOCL = 0x18u;
    static constexpr ::std::size_t kField_IFLFFLOAANI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x28F60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207D7EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207D7ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207D8580u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207D7E80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207D7EB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207D7F00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OBLCIDGEPAA = 0x207D7F50u;
    static constexpr ::std::uintptr_t kRva_BNMCFGMHKPO = 0x207D7F60u;
    static constexpr ::std::uintptr_t kRva_AEEBIHGADKE = 0x207D7F70u;
    static constexpr ::std::uintptr_t kRva_CJLADKOKINH = 0x207D7F80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207D7F90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207D8070u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207D8140u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207D8170u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207D81D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207D82B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207D83C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207D8400u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAIDGGGMBPJ_TypeDefinitionIndex = 36186u;
#pragma pack(push, 1)
class IAIDGGGMBPJ : public ::Il2CppObject {
public:
    using u_u_c = ::IAIDGGGMBPJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NAPEEFAEOCL; // 0x18
    ::System::UInt32 IFLFFLOAANI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IAIDGGGMBPJ_TypeDefinitionIndex, 0x28F60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207D7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207D7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IAIDGGGMBPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207D8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207D7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207D7EB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IAIDGGGMBPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207D7F00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IAIDGGGMBPJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAIDGGGMBPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IAIDGGGMBPJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IAIDGGGMBPJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OBLCIDGEPAA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBLCIDGEPAA { static constexpr ::std::uintptr_t rva = 0x207D7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLCIDGEPAA"; using Fn = Fn_OBLCIDGEPAA; };
    ::System::UInt32 OBLCIDGEPAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_OBLCIDGEPAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_OBLCIDGEPAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNMCFGMHKPO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNMCFGMHKPO { static constexpr ::std::uintptr_t rva = 0x207D7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMCFGMHKPO"; using Fn = Fn_BNMCFGMHKPO; };
    ::System::Void BNMCFGMHKPO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_BNMCFGMHKPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_BNMCFGMHKPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEEBIHGADKE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AEEBIHGADKE { static constexpr ::std::uintptr_t rva = 0x207D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEEBIHGADKE"; using Fn = Fn_AEEBIHGADKE; };
    ::System::UInt32 AEEBIHGADKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_AEEBIHGADKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_AEEBIHGADKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJLADKOKINH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJLADKOKINH { static constexpr ::std::uintptr_t rva = 0x207D7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJLADKOKINH"; using Fn = Fn_CJLADKOKINH; };
    ::System::Void CJLADKOKINH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_CJLADKOKINH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_CJLADKOKINH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207D7F90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207D8070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IAIDGGGMBPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IAIDGGGMBPJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207D8140u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207D8170u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207D81D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207D82B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207D83C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IAIDGGGMBPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IAIDGGGMBPJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207D8400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIDGGGMBPJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIDGGGMBPJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAIDGGGMBPJ) == 0x20, "IAIDGGGMBPJ size mismatch");
static_assert(offsetof(IAIDGGGMBPJ, DHHIJOGAOFI) == 0x10, "IAIDGGGMBPJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IAIDGGGMBPJ, NAPEEFAEOCL) == 0x18, "IAIDGGGMBPJ.NAPEEFAEOCL offset mismatch");
static_assert(offsetof(IAIDGGGMBPJ, IFLFFLOAANI) == 0x1C, "IAIDGGGMBPJ.IFLFFLOAANI offset mismatch");
UNITYSDK_DIAG_POP
