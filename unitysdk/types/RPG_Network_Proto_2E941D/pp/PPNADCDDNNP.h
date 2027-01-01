#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPNADCDDNNP_CTOR_OFFSET UNITYSDK_OFFSET(0x20177CB0)
#define PPNADCDDNNP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20177CC0)
#define PPNADCDDNNP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201783F0)
#define PPNADCDDNNP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20177C70)
#define PPNADCDDNNP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20177CA0)
#define PPNADCDDNNP_CLONE_OFFSET UNITYSDK_OFFSET(0x20177D00)
#define PPNADCDDNNP_JAOPBIKPOMI_OFFSET UNITYSDK_OFFSET(0x20177D50)
#define PPNADCDDNNP_FGGBMGCGCKF_OFFSET UNITYSDK_OFFSET(0x20177D60)
#define PPNADCDDNNP_PFNPJNPKHHG_OFFSET UNITYSDK_OFFSET(0x20177D70)
#define PPNADCDDNNP_LKBDNLAMPPG_OFFSET UNITYSDK_OFFSET(0x20177D80)
#define PPNADCDDNNP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20177D90)
#define PPNADCDDNNP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20177E70)
#define PPNADCDDNNP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20177F40)
#define PPNADCDDNNP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20177F80)
#define PPNADCDDNNP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20177FE0)
#define PPNADCDDNNP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201780C0)
#define PPNADCDDNNP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20178230)
#define PPNADCDDNNP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20178270)

namespace offsets {
struct PPNADCDDNNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AENFHPAGFOI = 0x18u;
    static constexpr ::std::size_t kField_BHDCGBNFPKI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2AA40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20177CB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20177CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201783F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20177C70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20177CA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20177D00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JAOPBIKPOMI = 0x20177D50u;
    static constexpr ::std::uintptr_t kRva_FGGBMGCGCKF = 0x20177D60u;
    static constexpr ::std::uintptr_t kRva_PFNPJNPKHHG = 0x20177D70u;
    static constexpr ::std::uintptr_t kRva_LKBDNLAMPPG = 0x20177D80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20177D90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20177E70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20177F40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20177F80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20177FE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201780C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20178230u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20178270u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPNADCDDNNP_TypeDefinitionIndex = 32888u;
#pragma pack(push, 1)
class PPNADCDDNNP : public ::Il2CppObject {
public:
    using u_u_c = ::PPNADCDDNNP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AENFHPAGFOI; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 BHDCGBNFPKI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPNADCDDNNP_TypeDefinitionIndex, 0x2AA40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20177CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPNADCDDNNP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20177CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPNADCDDNNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPNADCDDNNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201783F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20177C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20177CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PPNADCDDNNP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20177D00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PPNADCDDNNP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPNADCDDNNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PPNADCDDNNP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PPNADCDDNNP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JAOPBIKPOMI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JAOPBIKPOMI { static constexpr ::std::uintptr_t rva = 0x20177D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAOPBIKPOMI"; using Fn = Fn_JAOPBIKPOMI; };
    ::System::UInt32 JAOPBIKPOMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_JAOPBIKPOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_JAOPBIKPOMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGGBMGCGCKF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGGBMGCGCKF { static constexpr ::std::uintptr_t rva = 0x20177D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGBMGCGCKF"; using Fn = Fn_FGGBMGCGCKF; };
    ::System::Void FGGBMGCGCKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_FGGBMGCGCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_FGGBMGCGCKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNPJNPKHHG = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_PFNPJNPKHHG { static constexpr ::std::uintptr_t rva = 0x20177D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNPJNPKHHG"; using Fn = Fn_PFNPJNPKHHG; };
    ::System::UInt64 PFNPJNPKHHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_PFNPJNPKHHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_PFNPJNPKHHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKBDNLAMPPG = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LKBDNLAMPPG { static constexpr ::std::uintptr_t rva = 0x20177D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBDNLAMPPG"; using Fn = Fn_LKBDNLAMPPG; };
    ::System::Void LKBDNLAMPPG(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_LKBDNLAMPPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_LKBDNLAMPPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20177D90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PPNADCDDNNP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20177E70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PPNADCDDNNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PPNADCDDNNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PPNADCDDNNP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20177F40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20177F80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20177FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201780C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PPNADCDDNNP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20178230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PPNADCDDNNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPNADCDDNNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PPNADCDDNNP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20178270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNADCDDNNP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNADCDDNNP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPNADCDDNNP) == 0x28, "PPNADCDDNNP size mismatch");
static_assert(offsetof(PPNADCDDNNP, DHHIJOGAOFI) == 0x10, "PPNADCDDNNP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PPNADCDDNNP, AENFHPAGFOI) == 0x18, "PPNADCDDNNP.AENFHPAGFOI offset mismatch");
static_assert(offsetof(PPNADCDDNNP, BHDCGBNFPKI) == 0x20, "PPNADCDDNNP.BHDCGBNFPKI offset mismatch");
UNITYSDK_DIAG_POP
