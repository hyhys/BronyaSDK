#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFPPACPMFDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x200C0510)
#define PFPPACPMFDJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200C0520)
#define PFPPACPMFDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x200C0C90)
#define PFPPACPMFDJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200C04A0)
#define PFPPACPMFDJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200C0500)
#define PFPPACPMFDJ_CLONE_OFFSET UNITYSDK_OFFSET(0x200C0550)
#define PFPPACPMFDJ_CFGFDLGNHHI_OFFSET UNITYSDK_OFFSET(0x200C05C0)
#define PFPPACPMFDJ_ECNKCIHDAFP_OFFSET UNITYSDK_OFFSET(0x200C05D0)
#define PFPPACPMFDJ_JJMMHAAPLCJ_OFFSET UNITYSDK_OFFSET(0x200C05E0)
#define PFPPACPMFDJ_BAGCCAKCIFD_OFFSET UNITYSDK_OFFSET(0x200C05F0)
#define PFPPACPMFDJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x200C0600)
#define PFPPACPMFDJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200C0710)
#define PFPPACPMFDJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200C07E0)
#define PFPPACPMFDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200C0810)
#define PFPPACPMFDJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x200C0870)
#define PFPPACPMFDJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200C0980)
#define PFPPACPMFDJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200C0AD0)
#define PFPPACPMFDJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200C0B10)

namespace offsets {
struct PFPPACPMFDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28302u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KFNMMILCBFP = 0x18u;
    static constexpr ::std::size_t kField_EIKLKDGDLEG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1A870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200C0510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200C0520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200C0C90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200C04A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200C0500u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200C0550u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CFGFDLGNHHI = 0x200C05C0u;
    static constexpr ::std::uintptr_t kRva_ECNKCIHDAFP = 0x200C05D0u;
    static constexpr ::std::uintptr_t kRva_JJMMHAAPLCJ = 0x200C05E0u;
    static constexpr ::std::uintptr_t kRva_BAGCCAKCIFD = 0x200C05F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200C0600u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200C0710u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200C07E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200C0810u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200C0870u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200C0980u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200C0AD0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200C0B10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFPPACPMFDJ_TypeDefinitionIndex = 28302u;
#pragma pack(push, 1)
class PFPPACPMFDJ : public ::Il2CppObject {
public:
    using u_u_c = ::PFPPACPMFDJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Int32 KFNMMILCBFP; // 0x18
    ::System::Int32 EIKLKDGDLEG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFPPACPMFDJ_TypeDefinitionIndex, 0x1A870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200C0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200C0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PFPPACPMFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200C0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200C04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200C0500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200C0550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PFPPACPMFDJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFPPACPMFDJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PFPPACPMFDJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CFGFDLGNHHI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CFGFDLGNHHI { static constexpr ::std::uintptr_t rva = 0x200C05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGFDLGNHHI"; using Fn = Fn_CFGFDLGNHHI; };
    ::System::Int32 CFGFDLGNHHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_CFGFDLGNHHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_CFGFDLGNHHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECNKCIHDAFP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECNKCIHDAFP { static constexpr ::std::uintptr_t rva = 0x200C05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNKCIHDAFP"; using Fn = Fn_ECNKCIHDAFP; };
    ::System::Void ECNKCIHDAFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_ECNKCIHDAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_ECNKCIHDAFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJMMHAAPLCJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JJMMHAAPLCJ { static constexpr ::std::uintptr_t rva = 0x200C05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMMHAAPLCJ"; using Fn = Fn_JJMMHAAPLCJ; };
    ::System::Int32 JJMMHAAPLCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_JJMMHAAPLCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_JJMMHAAPLCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAGCCAKCIFD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BAGCCAKCIFD { static constexpr ::std::uintptr_t rva = 0x200C05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGCCAKCIFD"; using Fn = Fn_BAGCCAKCIFD; };
    ::System::Void BAGCCAKCIFD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_BAGCCAKCIFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_BAGCCAKCIFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200C0600u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200C0710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PFPPACPMFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PFPPACPMFDJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200C07E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200C0810u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200C0870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200C0980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200C0AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PFPPACPMFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PFPPACPMFDJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200C0B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFPPACPMFDJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFPPACPMFDJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFPPACPMFDJ) == 0x20, "PFPPACPMFDJ size mismatch");
static_assert(offsetof(PFPPACPMFDJ, DHHIJOGAOFI) == 0x10, "PFPPACPMFDJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PFPPACPMFDJ, KFNMMILCBFP) == 0x18, "PFPPACPMFDJ.KFNMMILCBFP offset mismatch");
static_assert(offsetof(PFPPACPMFDJ, EIKLKDGDLEG) == 0x1C, "PFPPACPMFDJ.EIKLKDGDLEG offset mismatch");
UNITYSDK_DIAG_POP
