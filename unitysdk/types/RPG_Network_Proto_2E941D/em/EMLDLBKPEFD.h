#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMLDLBKPEFD_CTOR_OFFSET UNITYSDK_OFFSET(0x204996A0)
#define EMLDLBKPEFD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204996F0)
#define EMLDLBKPEFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20499EC0)
#define EMLDLBKPEFD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20499660)
#define EMLDLBKPEFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20499690)
#define EMLDLBKPEFD_CLONE_OFFSET UNITYSDK_OFFSET(0x20499780)
#define EMLDLBKPEFD_GOBCLJFPCAF_OFFSET UNITYSDK_OFFSET(0x204997B0)
#define EMLDLBKPEFD_COOJCNNMGGP_OFFSET UNITYSDK_OFFSET(0x204997C0)
#define EMLDLBKPEFD_IEDOGJFAGIE_OFFSET UNITYSDK_OFFSET(0x204997D0)
#define EMLDLBKPEFD_EQUALS_OFFSET UNITYSDK_OFFSET(0x204997E0)
#define EMLDLBKPEFD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204998E0)
#define EMLDLBKPEFD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204999E0)
#define EMLDLBKPEFD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20499AE0)
#define EMLDLBKPEFD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20499B40)
#define EMLDLBKPEFD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20499C40)
#define EMLDLBKPEFD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20499CB0)
#define EMLDLBKPEFD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20499D00)

namespace offsets {
struct EMLDLBKPEFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31874u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIBIIFNLNJJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DKDLLJDGCCB = 0x20u;
    static constexpr ::std::uint32_t kStatic_FLJBJMDPFHH = 0x3CA60u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3CA68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204996A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204996F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20499EC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20499660u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20499690u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20499780u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GOBCLJFPCAF = 0x204997B0u;
    static constexpr ::std::uintptr_t kRva_COOJCNNMGGP = 0x204997C0u;
    static constexpr ::std::uintptr_t kRva_IEDOGJFAGIE = 0x204997D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204997E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204998E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204999E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20499AE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20499B40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20499C40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20499CB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20499D00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMLDLBKPEFD_TypeDefinitionIndex = 31874u;
#pragma pack(push, 1)
class EMLDLBKPEFD : public ::Il2CppObject {
public:
    using u_u_c = ::EMLDLBKPEFD__u_u_c;
    ::Il2CppObject* HIBIIFNLNJJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean DKDLLJDGCCB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_FLJBJMDPFHH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMLDLBKPEFD_TypeDefinitionIndex, 0x3CA60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMLDLBKPEFD_TypeDefinitionIndex, 0x3CA68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204996A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EMLDLBKPEFD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204996F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EMLDLBKPEFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMLDLBKPEFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20499EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20499660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20499690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EMLDLBKPEFD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20499780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EMLDLBKPEFD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMLDLBKPEFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMLDLBKPEFD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EMLDLBKPEFD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOBCLJFPCAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOBCLJFPCAF { static constexpr ::std::uintptr_t rva = 0x204997B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBCLJFPCAF"; using Fn = Fn_GOBCLJFPCAF; };
    ::System::Boolean GOBCLJFPCAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_GOBCLJFPCAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_GOBCLJFPCAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COOJCNNMGGP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COOJCNNMGGP { static constexpr ::std::uintptr_t rva = 0x204997C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOJCNNMGGP"; using Fn = Fn_COOJCNNMGGP; };
    ::System::Void COOJCNNMGGP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_COOJCNNMGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_COOJCNNMGGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEDOGJFAGIE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IEDOGJFAGIE { static constexpr ::std::uintptr_t rva = 0x204997D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDOGJFAGIE"; using Fn = Fn_IEDOGJFAGIE; };
    ::Il2CppObject* IEDOGJFAGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_IEDOGJFAGIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_IEDOGJFAGIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204997E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EMLDLBKPEFD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204998E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EMLDLBKPEFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EMLDLBKPEFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EMLDLBKPEFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204999E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20499AE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20499B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20499C40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EMLDLBKPEFD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20499CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EMLDLBKPEFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMLDLBKPEFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EMLDLBKPEFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20499D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLDLBKPEFD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLDLBKPEFD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMLDLBKPEFD) == 0x28, "EMLDLBKPEFD size mismatch");
static_assert(offsetof(EMLDLBKPEFD, HIBIIFNLNJJ) == 0x10, "EMLDLBKPEFD.HIBIIFNLNJJ offset mismatch");
static_assert(offsetof(EMLDLBKPEFD, DHHIJOGAOFI) == 0x18, "EMLDLBKPEFD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EMLDLBKPEFD, DKDLLJDGCCB) == 0x20, "EMLDLBKPEFD.DKDLLJDGCCB offset mismatch");
UNITYSDK_DIAG_POP
