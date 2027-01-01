#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFFLMEMFPLM_CTOR_OFFSET UNITYSDK_OFFSET(0x203488C0)
#define DFFLMEMFPLM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203488D0)
#define DFFLMEMFPLM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20349240)
#define DFFLMEMFPLM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20348880)
#define DFFLMEMFPLM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203488B0)
#define DFFLMEMFPLM_CLONE_OFFSET UNITYSDK_OFFSET(0x20348970)
#define DFFLMEMFPLM_AIOMIICNLAP_OFFSET UNITYSDK_OFFSET(0x20348A20)
#define DFFLMEMFPLM_JOCPANPPOIJ_OFFSET UNITYSDK_OFFSET(0x20348A30)
#define DFFLMEMFPLM_MAEMCJNKMOI_OFFSET UNITYSDK_OFFSET(0x20348A40)
#define DFFLMEMFPLM_JGKHEAFJLOI_OFFSET UNITYSDK_OFFSET(0x20348A50)
#define DFFLMEMFPLM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20348A60)
#define DFFLMEMFPLM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20348BE0)
#define DFFLMEMFPLM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20348D60)
#define DFFLMEMFPLM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20348DC0)
#define DFFLMEMFPLM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20348E20)
#define DFFLMEMFPLM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20348F00)
#define DFFLMEMFPLM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20348FD0)
#define DFFLMEMFPLM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20349090)

namespace offsets {
struct DFFLMEMFPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28304u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KJCPDKKLFEP = 0x18u;
    static constexpr ::std::size_t kField_BPHAEJMMPGF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203488C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203488D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20349240u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20348880u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203488B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20348970u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AIOMIICNLAP = 0x20348A20u;
    static constexpr ::std::uintptr_t kRva_JOCPANPPOIJ = 0x20348A30u;
    static constexpr ::std::uintptr_t kRva_MAEMCJNKMOI = 0x20348A40u;
    static constexpr ::std::uintptr_t kRva_JGKHEAFJLOI = 0x20348A50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20348A60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20348BE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20348D60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20348DC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20348E20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20348F00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20348FD0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20349090u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFFLMEMFPLM_TypeDefinitionIndex = 28304u;
#pragma pack(push, 1)
class DFFLMEMFPLM : public ::Il2CppObject {
public:
    using u_u_c = ::DFFLMEMFPLM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::PFPPACPMFDJ* KJCPDKKLFEP; // 0x18
    ::System::UInt32 BPHAEJMMPGF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DFFLMEMFPLM_TypeDefinitionIndex, 0x19A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203488C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203488D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DFFLMEMFPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20349240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20348880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203488B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DFFLMEMFPLM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20348970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DFFLMEMFPLM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFFLMEMFPLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DFFLMEMFPLM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DFFLMEMFPLM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AIOMIICNLAP = ::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AIOMIICNLAP { static constexpr ::std::uintptr_t rva = 0x20348A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOMIICNLAP"; using Fn = Fn_AIOMIICNLAP; };
    ::PFPPACPMFDJ* AIOMIICNLAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_AIOMIICNLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFPPACPMFDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_AIOMIICNLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOCPANPPOIJ = ::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*);
    struct Hook_JOCPANPPOIJ { static constexpr ::std::uintptr_t rva = 0x20348A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCPANPPOIJ"; using Fn = Fn_JOCPANPPOIJ; };
    ::System::Void JOCPANPPOIJ(::PFPPACPMFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_JOCPANPPOIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFPPACPMFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_JOCPANPPOIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAEMCJNKMOI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MAEMCJNKMOI { static constexpr ::std::uintptr_t rva = 0x20348A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEMCJNKMOI"; using Fn = Fn_MAEMCJNKMOI; };
    ::System::UInt32 MAEMCJNKMOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_MAEMCJNKMOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_MAEMCJNKMOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGKHEAFJLOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGKHEAFJLOI { static constexpr ::std::uintptr_t rva = 0x20348A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKHEAFJLOI"; using Fn = Fn_JGKHEAFJLOI; };
    ::System::Void JGKHEAFJLOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_JGKHEAFJLOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_JGKHEAFJLOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20348A60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20348BE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DFFLMEMFPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DFFLMEMFPLM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20348D60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20348DC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20348E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20348F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20348FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DFFLMEMFPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DFFLMEMFPLM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20349090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLMEMFPLM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLMEMFPLM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFFLMEMFPLM) == 0x28, "DFFLMEMFPLM size mismatch");
static_assert(offsetof(DFFLMEMFPLM, DHHIJOGAOFI) == 0x10, "DFFLMEMFPLM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DFFLMEMFPLM, KJCPDKKLFEP) == 0x18, "DFFLMEMFPLM.KJCPDKKLFEP offset mismatch");
static_assert(offsetof(DFFLMEMFPLM, BPHAEJMMPGF) == 0x20, "DFFLMEMFPLM.BPHAEJMMPGF offset mismatch");
UNITYSDK_DIAG_POP
