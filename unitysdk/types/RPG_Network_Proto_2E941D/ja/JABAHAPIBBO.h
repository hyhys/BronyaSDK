#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JABAHAPIBBO_CTOR_OFFSET UNITYSDK_OFFSET(0x208CCAB0)
#define JABAHAPIBBO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208CCAC0)
#define JABAHAPIBBO_CCTOR_OFFSET UNITYSDK_OFFSET(0x208CD740)
#define JABAHAPIBBO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208CCA70)
#define JABAHAPIBBO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208CCAA0)
#define JABAHAPIBBO_CLONE_OFFSET UNITYSDK_OFFSET(0x208CCB70)
#define JABAHAPIBBO_CHJDPHDGMBD_OFFSET UNITYSDK_OFFSET(0x208CCC30)
#define JABAHAPIBBO_KFEEOKFJILG_OFFSET UNITYSDK_OFFSET(0x208CCC40)
#define JABAHAPIBBO_CPMKDLMDKJH_OFFSET UNITYSDK_OFFSET(0x208CCC50)
#define JABAHAPIBBO_CNGCHFBINBB_OFFSET UNITYSDK_OFFSET(0x208CCC60)
#define JABAHAPIBBO_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x208CCC70)
#define JABAHAPIBBO_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x208CCC80)
#define JABAHAPIBBO_EQUALS_OFFSET UNITYSDK_OFFSET(0x208CCC90)
#define JABAHAPIBBO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208CCEC0)
#define JABAHAPIBBO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208CD0F0)
#define JABAHAPIBBO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208CD190)
#define JABAHAPIBBO_WRITETO_OFFSET UNITYSDK_OFFSET(0x208CD1F0)
#define JABAHAPIBBO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208CD330)
#define JABAHAPIBBO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208CD440)
#define JABAHAPIBBO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208CD530)

namespace offsets {
struct JABAHAPIBBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30817u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OKBMHHFOEMO = 0x18u;
    static constexpr ::std::size_t kField_ALGFMBPLIMB = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x40B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208CCAB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208CCAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208CD740u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208CCA70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208CCAA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208CCB70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CHJDPHDGMBD = 0x208CCC30u;
    static constexpr ::std::uintptr_t kRva_KFEEOKFJILG = 0x208CCC40u;
    static constexpr ::std::uintptr_t kRva_CPMKDLMDKJH = 0x208CCC50u;
    static constexpr ::std::uintptr_t kRva_CNGCHFBINBB = 0x208CCC60u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x208CCC70u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x208CCC80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208CCC90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208CCEC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208CD0F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208CD190u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208CD1F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208CD330u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208CD440u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208CD530u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABAHAPIBBO_TypeDefinitionIndex = 30817u;
#pragma pack(push, 1)
class JABAHAPIBBO : public ::Il2CppObject {
public:
    using u_u_c = ::JABAHAPIBBO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::CLEDCMIOIPF* OKBMHHFOEMO; // 0x18
    ::MPIMAEMCEFH* ALGFMBPLIMB; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JABAHAPIBBO_TypeDefinitionIndex, 0x40B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208CCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JABAHAPIBBO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JABAHAPIBBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JABAHAPIBBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208CD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208CCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208CCAA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JABAHAPIBBO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208CCB70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JABAHAPIBBO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JABAHAPIBBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JABAHAPIBBO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JABAHAPIBBO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CHJDPHDGMBD = ::CLEDCMIOIPF* (*)(void*, const ::MethodInfo*);
    struct Hook_CHJDPHDGMBD { static constexpr ::std::uintptr_t rva = 0x208CCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJDPHDGMBD"; using Fn = Fn_CHJDPHDGMBD; };
    ::CLEDCMIOIPF* CHJDPHDGMBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CHJDPHDGMBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLEDCMIOIPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CHJDPHDGMBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFEEOKFJILG = ::System::Void (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*);
    struct Hook_KFEEOKFJILG { static constexpr ::std::uintptr_t rva = 0x208CCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFEEOKFJILG"; using Fn = Fn_KFEEOKFJILG; };
    ::System::Void KFEEOKFJILG(::CLEDCMIOIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_KFEEOKFJILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_KFEEOKFJILG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPMKDLMDKJH = ::MPIMAEMCEFH* (*)(void*, const ::MethodInfo*);
    struct Hook_CPMKDLMDKJH { static constexpr ::std::uintptr_t rva = 0x208CCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMKDLMDKJH"; using Fn = Fn_CPMKDLMDKJH; };
    ::MPIMAEMCEFH* CPMKDLMDKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CPMKDLMDKJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPIMAEMCEFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CPMKDLMDKJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNGCHFBINBB = ::System::Void (*)(void*, ::MPIMAEMCEFH*, const ::MethodInfo*);
    struct Hook_CNGCHFBINBB { static constexpr ::std::uintptr_t rva = 0x208CCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGCHFBINBB"; using Fn = Fn_CNGCHFBINBB; };
    ::System::Void CNGCHFBINBB(::MPIMAEMCEFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CNGCHFBINBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPIMAEMCEFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CNGCHFBINBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x208CCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x208CCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208CCC90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JABAHAPIBBO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208CCEC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JABAHAPIBBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JABAHAPIBBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JABAHAPIBBO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208CD0F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208CD190u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208CD1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208CD330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JABAHAPIBBO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208CD440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JABAHAPIBBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JABAHAPIBBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JABAHAPIBBO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208CD530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABAHAPIBBO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABAHAPIBBO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABAHAPIBBO) == 0x30, "JABAHAPIBBO size mismatch");
static_assert(offsetof(JABAHAPIBBO, DHHIJOGAOFI) == 0x10, "JABAHAPIBBO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JABAHAPIBBO, OKBMHHFOEMO) == 0x18, "JABAHAPIBBO.OKBMHHFOEMO offset mismatch");
static_assert(offsetof(JABAHAPIBBO, ALGFMBPLIMB) == 0x20, "JABAHAPIBBO.ALGFMBPLIMB offset mismatch");
static_assert(offsetof(JABAHAPIBBO, NAEACGPKNNH) == 0x28, "JABAHAPIBBO.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
