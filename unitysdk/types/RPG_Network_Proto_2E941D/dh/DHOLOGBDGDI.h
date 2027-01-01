#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHOLOGBDGDI_CTOR_OFFSET UNITYSDK_OFFSET(0x20363350)
#define DHOLOGBDGDI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20363360)
#define DHOLOGBDGDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20363A90)
#define DHOLOGBDGDI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20363310)
#define DHOLOGBDGDI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20363340)
#define DHOLOGBDGDI_CLONE_OFFSET UNITYSDK_OFFSET(0x203633A0)
#define DHOLOGBDGDI_JAOPBIKPOMI_OFFSET UNITYSDK_OFFSET(0x203633F0)
#define DHOLOGBDGDI_FGGBMGCGCKF_OFFSET UNITYSDK_OFFSET(0x20363400)
#define DHOLOGBDGDI_PFNPJNPKHHG_OFFSET UNITYSDK_OFFSET(0x20363410)
#define DHOLOGBDGDI_LKBDNLAMPPG_OFFSET UNITYSDK_OFFSET(0x20363420)
#define DHOLOGBDGDI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20363430)
#define DHOLOGBDGDI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20363510)
#define DHOLOGBDGDI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203635E0)
#define DHOLOGBDGDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20363620)
#define DHOLOGBDGDI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20363680)
#define DHOLOGBDGDI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20363760)
#define DHOLOGBDGDI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203638D0)
#define DHOLOGBDGDI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20363910)

namespace offsets {
struct DHOLOGBDGDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AENFHPAGFOI = 0x18u;
    static constexpr ::std::size_t kField_BHDCGBNFPKI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1BD10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20363350u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20363360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20363A90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20363310u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20363340u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203633A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JAOPBIKPOMI = 0x203633F0u;
    static constexpr ::std::uintptr_t kRva_FGGBMGCGCKF = 0x20363400u;
    static constexpr ::std::uintptr_t kRva_PFNPJNPKHHG = 0x20363410u;
    static constexpr ::std::uintptr_t kRva_LKBDNLAMPPG = 0x20363420u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20363430u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20363510u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203635E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20363620u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20363680u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20363760u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203638D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20363910u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHOLOGBDGDI_TypeDefinitionIndex = 32892u;
#pragma pack(push, 1)
class DHOLOGBDGDI : public ::Il2CppObject {
public:
    using u_u_c = ::DHOLOGBDGDI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AENFHPAGFOI; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 BHDCGBNFPKI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHOLOGBDGDI_TypeDefinitionIndex, 0x1BD10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20363350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DHOLOGBDGDI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20363360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DHOLOGBDGDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHOLOGBDGDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20363A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20363310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20363340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DHOLOGBDGDI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203633A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DHOLOGBDGDI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHOLOGBDGDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DHOLOGBDGDI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DHOLOGBDGDI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JAOPBIKPOMI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JAOPBIKPOMI { static constexpr ::std::uintptr_t rva = 0x203633F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAOPBIKPOMI"; using Fn = Fn_JAOPBIKPOMI; };
    ::System::UInt32 JAOPBIKPOMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_JAOPBIKPOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_JAOPBIKPOMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGGBMGCGCKF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGGBMGCGCKF { static constexpr ::std::uintptr_t rva = 0x20363400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGBMGCGCKF"; using Fn = Fn_FGGBMGCGCKF; };
    ::System::Void FGGBMGCGCKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_FGGBMGCGCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_FGGBMGCGCKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNPJNPKHHG = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_PFNPJNPKHHG { static constexpr ::std::uintptr_t rva = 0x20363410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNPJNPKHHG"; using Fn = Fn_PFNPJNPKHHG; };
    ::System::UInt64 PFNPJNPKHHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_PFNPJNPKHHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_PFNPJNPKHHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKBDNLAMPPG = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LKBDNLAMPPG { static constexpr ::std::uintptr_t rva = 0x20363420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBDNLAMPPG"; using Fn = Fn_LKBDNLAMPPG; };
    ::System::Void LKBDNLAMPPG(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_LKBDNLAMPPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_LKBDNLAMPPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20363430u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DHOLOGBDGDI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20363510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DHOLOGBDGDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHOLOGBDGDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DHOLOGBDGDI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203635E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20363620u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20363680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20363760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DHOLOGBDGDI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203638D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DHOLOGBDGDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHOLOGBDGDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DHOLOGBDGDI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20363910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLOGBDGDI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLOGBDGDI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHOLOGBDGDI) == 0x28, "DHOLOGBDGDI size mismatch");
static_assert(offsetof(DHOLOGBDGDI, DHHIJOGAOFI) == 0x10, "DHOLOGBDGDI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DHOLOGBDGDI, AENFHPAGFOI) == 0x18, "DHOLOGBDGDI.AENFHPAGFOI offset mismatch");
static_assert(offsetof(DHOLOGBDGDI, BHDCGBNFPKI) == 0x20, "DHOLOGBDGDI.BHDCGBNFPKI offset mismatch");
UNITYSDK_DIAG_POP
