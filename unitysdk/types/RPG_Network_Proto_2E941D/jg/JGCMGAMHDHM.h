#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGCMGAMHDHM_CTOR_OFFSET UNITYSDK_OFFSET(0x20920D70)
#define JGCMGAMHDHM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20920D80)
#define JGCMGAMHDHM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20921430)
#define JGCMGAMHDHM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20920D30)
#define JGCMGAMHDHM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20920D60)
#define JGCMGAMHDHM_CLONE_OFFSET UNITYSDK_OFFSET(0x20920DB0)
#define JGCMGAMHDHM_DJFLIICAOBK_OFFSET UNITYSDK_OFFSET(0x20920E00)
#define JGCMGAMHDHM_DMCGIHGCMGK_OFFSET UNITYSDK_OFFSET(0x20920E10)
#define JGCMGAMHDHM_HCENFHDIBMG_OFFSET UNITYSDK_OFFSET(0x20920E20)
#define JGCMGAMHDHM_KHIHOBPFPFM_OFFSET UNITYSDK_OFFSET(0x20920E30)
#define JGCMGAMHDHM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20920E40)
#define JGCMGAMHDHM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20920F20)
#define JGCMGAMHDHM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20920FF0)
#define JGCMGAMHDHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20921020)
#define JGCMGAMHDHM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20921080)
#define JGCMGAMHDHM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20921160)
#define JGCMGAMHDHM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20921270)
#define JGCMGAMHDHM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209212B0)

namespace offsets {
struct JGCMGAMHDHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34819u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DMFALPBCGJA = 0x18u;
    static constexpr ::std::size_t kField_PPIILDNBDHO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x48D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20920D70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20920D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20921430u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20920D30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20920D60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20920DB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DJFLIICAOBK = 0x20920E00u;
    static constexpr ::std::uintptr_t kRva_DMCGIHGCMGK = 0x20920E10u;
    static constexpr ::std::uintptr_t kRva_HCENFHDIBMG = 0x20920E20u;
    static constexpr ::std::uintptr_t kRva_KHIHOBPFPFM = 0x20920E30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20920E40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20920F20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20920FF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20921020u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20921080u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20921160u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20921270u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209212B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGCMGAMHDHM_TypeDefinitionIndex = 34819u;
#pragma pack(push, 1)
class JGCMGAMHDHM : public ::Il2CppObject {
public:
    using u_u_c = ::JGCMGAMHDHM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DMFALPBCGJA; // 0x18
    ::System::UInt32 PPIILDNBDHO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGCMGAMHDHM_TypeDefinitionIndex, 0x48D90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20920D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JGCMGAMHDHM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20920D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JGCMGAMHDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGCMGAMHDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20921430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20920D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20920D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JGCMGAMHDHM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20920DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JGCMGAMHDHM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGCMGAMHDHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JGCMGAMHDHM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JGCMGAMHDHM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DJFLIICAOBK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJFLIICAOBK { static constexpr ::std::uintptr_t rva = 0x20920E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFLIICAOBK"; using Fn = Fn_DJFLIICAOBK; };
    ::System::UInt32 DJFLIICAOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_DJFLIICAOBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_DJFLIICAOBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCGIHGCMGK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DMCGIHGCMGK { static constexpr ::std::uintptr_t rva = 0x20920E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCGIHGCMGK"; using Fn = Fn_DMCGIHGCMGK; };
    ::System::Void DMCGIHGCMGK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_DMCGIHGCMGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_DMCGIHGCMGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCENFHDIBMG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCENFHDIBMG { static constexpr ::std::uintptr_t rva = 0x20920E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCENFHDIBMG"; using Fn = Fn_HCENFHDIBMG; };
    ::System::UInt32 HCENFHDIBMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_HCENFHDIBMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_HCENFHDIBMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHIHOBPFPFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHIHOBPFPFM { static constexpr ::std::uintptr_t rva = 0x20920E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIHOBPFPFM"; using Fn = Fn_KHIHOBPFPFM; };
    ::System::Void KHIHOBPFPFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_KHIHOBPFPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_KHIHOBPFPFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20920E40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JGCMGAMHDHM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20920F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JGCMGAMHDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGCMGAMHDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JGCMGAMHDHM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20920FF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20921020u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20921080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20921160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JGCMGAMHDHM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20921270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JGCMGAMHDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGCMGAMHDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JGCMGAMHDHM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209212B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGAMHDHM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGAMHDHM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGCMGAMHDHM) == 0x20, "JGCMGAMHDHM size mismatch");
static_assert(offsetof(JGCMGAMHDHM, DHHIJOGAOFI) == 0x10, "JGCMGAMHDHM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JGCMGAMHDHM, DMFALPBCGJA) == 0x18, "JGCMGAMHDHM.DMFALPBCGJA offset mismatch");
static_assert(offsetof(JGCMGAMHDHM, PPIILDNBDHO) == 0x1C, "JGCMGAMHDHM.PPIILDNBDHO offset mismatch");
UNITYSDK_DIAG_POP
