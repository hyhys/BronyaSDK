#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCPMKHCPCPN_CTOR_OFFSET UNITYSDK_OFFSET(0x208EBCB0)
#define JCPMKHCPCPN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208EBCC0)
#define JCPMKHCPCPN_CCTOR_OFFSET UNITYSDK_OFFSET(0x208EC3C0)
#define JCPMKHCPCPN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208EBC40)
#define JCPMKHCPCPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208EBCA0)
#define JCPMKHCPCPN_CLONE_OFFSET UNITYSDK_OFFSET(0x208EBCF0)
#define JCPMKHCPCPN_IFBPONHEOGJ_OFFSET UNITYSDK_OFFSET(0x208EBD60)
#define JCPMKHCPCPN_GHNLGNKCBMF_OFFSET UNITYSDK_OFFSET(0x208EBD70)
#define JCPMKHCPCPN_HLHIOHNFHJL_OFFSET UNITYSDK_OFFSET(0x208EBD80)
#define JCPMKHCPCPN_POMOKOPBFGC_OFFSET UNITYSDK_OFFSET(0x208EBD90)
#define JCPMKHCPCPN_EQUALS_OFFSET UNITYSDK_OFFSET(0x208EBDA0)
#define JCPMKHCPCPN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208EBEB0)
#define JCPMKHCPCPN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208EBF80)
#define JCPMKHCPCPN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208EBFB0)
#define JCPMKHCPCPN_WRITETO_OFFSET UNITYSDK_OFFSET(0x208EC010)
#define JCPMKHCPCPN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208EC0F0)
#define JCPMKHCPCPN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208EC200)
#define JCPMKHCPCPN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208EC240)

namespace offsets {
struct JCPMKHCPCPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36400u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GGJAPMLMIAB = 0x18u;
    static constexpr ::std::size_t kField_GNHACHAMAFK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x44150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208EBCB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208EBCC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208EC3C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208EBC40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208EBCA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208EBCF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IFBPONHEOGJ = 0x208EBD60u;
    static constexpr ::std::uintptr_t kRva_GHNLGNKCBMF = 0x208EBD70u;
    static constexpr ::std::uintptr_t kRva_HLHIOHNFHJL = 0x208EBD80u;
    static constexpr ::std::uintptr_t kRva_POMOKOPBFGC = 0x208EBD90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208EBDA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208EBEB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208EBF80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208EBFB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208EC010u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208EC0F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208EC200u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208EC240u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPMKHCPCPN_TypeDefinitionIndex = 36400u;
#pragma pack(push, 1)
class JCPMKHCPCPN : public ::Il2CppObject {
public:
    using u_u_c = ::JCPMKHCPCPN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GGJAPMLMIAB; // 0x18
    ::System::UInt32 GNHACHAMAFK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCPMKHCPCPN_TypeDefinitionIndex, 0x44150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208EBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208EBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JCPMKHCPCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208EC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208EBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208EBCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JCPMKHCPCPN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208EBCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JCPMKHCPCPN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCPMKHCPCPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCPMKHCPCPN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JCPMKHCPCPN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IFBPONHEOGJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFBPONHEOGJ { static constexpr ::std::uintptr_t rva = 0x208EBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFBPONHEOGJ"; using Fn = Fn_IFBPONHEOGJ; };
    ::System::UInt32 IFBPONHEOGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_IFBPONHEOGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_IFBPONHEOGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHNLGNKCBMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHNLGNKCBMF { static constexpr ::std::uintptr_t rva = 0x208EBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNLGNKCBMF"; using Fn = Fn_GHNLGNKCBMF; };
    ::System::Void GHNLGNKCBMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_GHNLGNKCBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_GHNLGNKCBMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLHIOHNFHJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HLHIOHNFHJL { static constexpr ::std::uintptr_t rva = 0x208EBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHIOHNFHJL"; using Fn = Fn_HLHIOHNFHJL; };
    ::System::UInt32 HLHIOHNFHJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_HLHIOHNFHJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_HLHIOHNFHJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POMOKOPBFGC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POMOKOPBFGC { static constexpr ::std::uintptr_t rva = 0x208EBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POMOKOPBFGC"; using Fn = Fn_POMOKOPBFGC; };
    ::System::Void POMOKOPBFGC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_POMOKOPBFGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_POMOKOPBFGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208EBDA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208EBEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JCPMKHCPCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JCPMKHCPCPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208EBF80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208EBFB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208EC010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208EC0F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208EC200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JCPMKHCPCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JCPMKHCPCPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208EC240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPMKHCPCPN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPMKHCPCPN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPMKHCPCPN) == 0x20, "JCPMKHCPCPN size mismatch");
static_assert(offsetof(JCPMKHCPCPN, DHHIJOGAOFI) == 0x10, "JCPMKHCPCPN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JCPMKHCPCPN, GGJAPMLMIAB) == 0x18, "JCPMKHCPCPN.GGJAPMLMIAB offset mismatch");
static_assert(offsetof(JCPMKHCPCPN, GNHACHAMAFK) == 0x1C, "JCPMKHCPCPN.GNHACHAMAFK offset mismatch");
UNITYSDK_DIAG_POP
