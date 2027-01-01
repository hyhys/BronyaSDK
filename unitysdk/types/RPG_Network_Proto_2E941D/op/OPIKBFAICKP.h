#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPIKBFAICKP_CTOR_OFFSET UNITYSDK_OFFSET(0x20074360)
#define OPIKBFAICKP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20074370)
#define OPIKBFAICKP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20074A20)
#define OPIKBFAICKP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20074320)
#define OPIKBFAICKP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20074350)
#define OPIKBFAICKP_CLONE_OFFSET UNITYSDK_OFFSET(0x200743A0)
#define OPIKBFAICKP_CBOFFPEFEPP_OFFSET UNITYSDK_OFFSET(0x200743F0)
#define OPIKBFAICKP_DLBMEBEGNGL_OFFSET UNITYSDK_OFFSET(0x20074400)
#define OPIKBFAICKP_GKNMNFDAJKI_OFFSET UNITYSDK_OFFSET(0x20074410)
#define OPIKBFAICKP_JELMAAGINAP_OFFSET UNITYSDK_OFFSET(0x20074420)
#define OPIKBFAICKP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20074430)
#define OPIKBFAICKP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20074510)
#define OPIKBFAICKP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200745E0)
#define OPIKBFAICKP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20074610)
#define OPIKBFAICKP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20074670)
#define OPIKBFAICKP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20074750)
#define OPIKBFAICKP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20074860)
#define OPIKBFAICKP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200748A0)

namespace offsets {
struct OPIKBFAICKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30010u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NBFPOGFBMFE = 0x18u;
    static constexpr ::std::size_t kField_OLJDGKOCLFE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xD6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20074360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20074370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20074A20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20074320u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20074350u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200743A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CBOFFPEFEPP = 0x200743F0u;
    static constexpr ::std::uintptr_t kRva_DLBMEBEGNGL = 0x20074400u;
    static constexpr ::std::uintptr_t kRva_GKNMNFDAJKI = 0x20074410u;
    static constexpr ::std::uintptr_t kRva_JELMAAGINAP = 0x20074420u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20074430u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20074510u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200745E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20074610u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20074670u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20074750u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20074860u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200748A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPIKBFAICKP_TypeDefinitionIndex = 30010u;
#pragma pack(push, 1)
class OPIKBFAICKP : public ::Il2CppObject {
public:
    using u_u_c = ::OPIKBFAICKP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NBFPOGFBMFE; // 0x18
    ::System::UInt32 OLJDGKOCLFE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPIKBFAICKP_TypeDefinitionIndex, 0xD6A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20074360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OPIKBFAICKP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20074370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OPIKBFAICKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPIKBFAICKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20074A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20074320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20074350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OPIKBFAICKP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200743A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OPIKBFAICKP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPIKBFAICKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OPIKBFAICKP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OPIKBFAICKP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBOFFPEFEPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBOFFPEFEPP { static constexpr ::std::uintptr_t rva = 0x200743F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOFFPEFEPP"; using Fn = Fn_CBOFFPEFEPP; };
    ::System::UInt32 CBOFFPEFEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_CBOFFPEFEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_CBOFFPEFEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBMEBEGNGL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLBMEBEGNGL { static constexpr ::std::uintptr_t rva = 0x20074400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBMEBEGNGL"; using Fn = Fn_DLBMEBEGNGL; };
    ::System::Void DLBMEBEGNGL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_DLBMEBEGNGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_DLBMEBEGNGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKNMNFDAJKI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GKNMNFDAJKI { static constexpr ::std::uintptr_t rva = 0x20074410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKNMNFDAJKI"; using Fn = Fn_GKNMNFDAJKI; };
    ::System::UInt32 GKNMNFDAJKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_GKNMNFDAJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_GKNMNFDAJKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JELMAAGINAP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JELMAAGINAP { static constexpr ::std::uintptr_t rva = 0x20074420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELMAAGINAP"; using Fn = Fn_JELMAAGINAP; };
    ::System::Void JELMAAGINAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_JELMAAGINAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_JELMAAGINAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20074430u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OPIKBFAICKP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20074510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OPIKBFAICKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OPIKBFAICKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OPIKBFAICKP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200745E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20074610u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20074670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20074750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OPIKBFAICKP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20074860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OPIKBFAICKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPIKBFAICKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OPIKBFAICKP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200748A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIKBFAICKP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIKBFAICKP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPIKBFAICKP) == 0x20, "OPIKBFAICKP size mismatch");
static_assert(offsetof(OPIKBFAICKP, DHHIJOGAOFI) == 0x10, "OPIKBFAICKP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OPIKBFAICKP, NBFPOGFBMFE) == 0x18, "OPIKBFAICKP.NBFPOGFBMFE offset mismatch");
static_assert(offsetof(OPIKBFAICKP, OLJDGKOCLFE) == 0x1C, "OPIKBFAICKP.OLJDGKOCLFE offset mismatch");
UNITYSDK_DIAG_POP
