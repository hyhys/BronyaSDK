#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BABFMGPNOIG_CTOR_OFFSET UNITYSDK_OFFSET(0x20935D90)
#define BABFMGPNOIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20935DA0)
#define BABFMGPNOIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20936450)
#define BABFMGPNOIG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20935D50)
#define BABFMGPNOIG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20935D80)
#define BABFMGPNOIG_CLONE_OFFSET UNITYSDK_OFFSET(0x20935DD0)
#define BABFMGPNOIG_JMEHLOIMKAE_OFFSET UNITYSDK_OFFSET(0x20935E20)
#define BABFMGPNOIG_MODFGNFHPPN_OFFSET UNITYSDK_OFFSET(0x20935E30)
#define BABFMGPNOIG_HCPGAMJEGMB_OFFSET UNITYSDK_OFFSET(0x20935E40)
#define BABFMGPNOIG_KDEGKNLDHJM_OFFSET UNITYSDK_OFFSET(0x20935E50)
#define BABFMGPNOIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20935E60)
#define BABFMGPNOIG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20935F40)
#define BABFMGPNOIG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20936010)
#define BABFMGPNOIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20936040)
#define BABFMGPNOIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x209360A0)
#define BABFMGPNOIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20936180)
#define BABFMGPNOIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20936290)
#define BABFMGPNOIG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209362D0)

namespace offsets {
struct BABFMGPNOIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31618u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NLPHDINMAPM = 0x18u;
    static constexpr ::std::size_t kField_EJNCMIEKEND = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x35C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20935D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20935DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20936450u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20935D50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20935D80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20935DD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JMEHLOIMKAE = 0x20935E20u;
    static constexpr ::std::uintptr_t kRva_MODFGNFHPPN = 0x20935E30u;
    static constexpr ::std::uintptr_t kRva_HCPGAMJEGMB = 0x20935E40u;
    static constexpr ::std::uintptr_t kRva_KDEGKNLDHJM = 0x20935E50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20935E60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20935F40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20936010u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20936040u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209360A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20936180u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20936290u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209362D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABFMGPNOIG_TypeDefinitionIndex = 31618u;
#pragma pack(push, 1)
class BABFMGPNOIG : public ::Il2CppObject {
public:
    using u_u_c = ::BABFMGPNOIG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NLPHDINMAPM; // 0x18
    ::System::UInt32 EJNCMIEKEND; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BABFMGPNOIG_TypeDefinitionIndex, 0x35C80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20935D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BABFMGPNOIG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20935DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BABFMGPNOIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABFMGPNOIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20936450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20935D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20935D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BABFMGPNOIG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20935DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BABFMGPNOIG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BABFMGPNOIG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BABFMGPNOIG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BABFMGPNOIG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JMEHLOIMKAE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JMEHLOIMKAE { static constexpr ::std::uintptr_t rva = 0x20935E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEHLOIMKAE"; using Fn = Fn_JMEHLOIMKAE; };
    ::System::UInt32 JMEHLOIMKAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_JMEHLOIMKAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_JMEHLOIMKAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MODFGNFHPPN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MODFGNFHPPN { static constexpr ::std::uintptr_t rva = 0x20935E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODFGNFHPPN"; using Fn = Fn_MODFGNFHPPN; };
    ::System::Void MODFGNFHPPN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_MODFGNFHPPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_MODFGNFHPPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCPGAMJEGMB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCPGAMJEGMB { static constexpr ::std::uintptr_t rva = 0x20935E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPGAMJEGMB"; using Fn = Fn_HCPGAMJEGMB; };
    ::System::UInt32 HCPGAMJEGMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_HCPGAMJEGMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_HCPGAMJEGMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDEGKNLDHJM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDEGKNLDHJM { static constexpr ::std::uintptr_t rva = 0x20935E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDEGKNLDHJM"; using Fn = Fn_KDEGKNLDHJM; };
    ::System::Void KDEGKNLDHJM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_KDEGKNLDHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_KDEGKNLDHJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20935E60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BABFMGPNOIG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20935F40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BABFMGPNOIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BABFMGPNOIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BABFMGPNOIG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20936010u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20936040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209360A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20936180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BABFMGPNOIG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20936290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BABFMGPNOIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABFMGPNOIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BABFMGPNOIG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209362D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABFMGPNOIG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABFMGPNOIG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABFMGPNOIG) == 0x20, "BABFMGPNOIG size mismatch");
static_assert(offsetof(BABFMGPNOIG, DHHIJOGAOFI) == 0x10, "BABFMGPNOIG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BABFMGPNOIG, NLPHDINMAPM) == 0x18, "BABFMGPNOIG.NLPHDINMAPM offset mismatch");
static_assert(offsetof(BABFMGPNOIG, EJNCMIEKEND) == 0x1C, "BABFMGPNOIG.EJNCMIEKEND offset mismatch");
UNITYSDK_DIAG_POP
