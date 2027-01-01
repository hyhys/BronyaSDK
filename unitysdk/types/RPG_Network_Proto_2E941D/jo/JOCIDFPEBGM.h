#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOCIDFPEBGM_CTOR_OFFSET UNITYSDK_OFFSET(0x209A8500)
#define JOCIDFPEBGM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209A8510)
#define JOCIDFPEBGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x209A8BA0)
#define JOCIDFPEBGM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209A84C0)
#define JOCIDFPEBGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209A84F0)
#define JOCIDFPEBGM_CLONE_OFFSET UNITYSDK_OFFSET(0x209A8550)
#define JOCIDFPEBGM_BJKODHDFIFL_OFFSET UNITYSDK_OFFSET(0x209A85A0)
#define JOCIDFPEBGM_KAGECHDNOGE_OFFSET UNITYSDK_OFFSET(0x209A85B0)
#define JOCIDFPEBGM_LNACAEMACAD_OFFSET UNITYSDK_OFFSET(0x209A85C0)
#define JOCIDFPEBGM_DOKCLOPEKLK_OFFSET UNITYSDK_OFFSET(0x209A85D0)
#define JOCIDFPEBGM_EQUALS_OFFSET UNITYSDK_OFFSET(0x209A85E0)
#define JOCIDFPEBGM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209A86C0)
#define JOCIDFPEBGM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209A87A0)
#define JOCIDFPEBGM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209A87D0)
#define JOCIDFPEBGM_WRITETO_OFFSET UNITYSDK_OFFSET(0x209A8830)
#define JOCIDFPEBGM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209A8940)
#define JOCIDFPEBGM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209A89E0)
#define JOCIDFPEBGM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209A8A20)

namespace offsets {
struct JOCIDFPEBGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31670u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ANCOGIJHDNC = 0x18u;
    static constexpr ::std::size_t kField_DJIJMBMGAPB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x570A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209A8500u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209A8510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209A8BA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209A84C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209A84F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209A8550u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BJKODHDFIFL = 0x209A85A0u;
    static constexpr ::std::uintptr_t kRva_KAGECHDNOGE = 0x209A85B0u;
    static constexpr ::std::uintptr_t kRva_LNACAEMACAD = 0x209A85C0u;
    static constexpr ::std::uintptr_t kRva_DOKCLOPEKLK = 0x209A85D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209A85E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209A86C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209A87A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209A87D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209A8830u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209A8940u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209A89E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209A8A20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOCIDFPEBGM_TypeDefinitionIndex = 31670u;
#pragma pack(push, 1)
class JOCIDFPEBGM : public ::Il2CppObject {
public:
    using u_u_c = ::JOCIDFPEBGM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean ANCOGIJHDNC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 DJIJMBMGAPB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOCIDFPEBGM_TypeDefinitionIndex, 0x570A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209A8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JOCIDFPEBGM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209A8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JOCIDFPEBGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOCIDFPEBGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209A84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209A84F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JOCIDFPEBGM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209A8550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JOCIDFPEBGM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOCIDFPEBGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JOCIDFPEBGM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JOCIDFPEBGM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BJKODHDFIFL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJKODHDFIFL { static constexpr ::std::uintptr_t rva = 0x209A85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJKODHDFIFL"; using Fn = Fn_BJKODHDFIFL; };
    ::System::Boolean BJKODHDFIFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_BJKODHDFIFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_BJKODHDFIFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAGECHDNOGE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KAGECHDNOGE { static constexpr ::std::uintptr_t rva = 0x209A85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGECHDNOGE"; using Fn = Fn_KAGECHDNOGE; };
    ::System::Void KAGECHDNOGE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_KAGECHDNOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_KAGECHDNOGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNACAEMACAD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LNACAEMACAD { static constexpr ::std::uintptr_t rva = 0x209A85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNACAEMACAD"; using Fn = Fn_LNACAEMACAD; };
    ::System::UInt32 LNACAEMACAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_LNACAEMACAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_LNACAEMACAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOKCLOPEKLK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOKCLOPEKLK { static constexpr ::std::uintptr_t rva = 0x209A85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKCLOPEKLK"; using Fn = Fn_DOKCLOPEKLK; };
    ::System::Void DOKCLOPEKLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_DOKCLOPEKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_DOKCLOPEKLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209A85E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JOCIDFPEBGM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209A86C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JOCIDFPEBGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOCIDFPEBGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JOCIDFPEBGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209A87A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209A87D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209A8830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209A8940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JOCIDFPEBGM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209A89E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JOCIDFPEBGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOCIDFPEBGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JOCIDFPEBGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209A8A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIDFPEBGM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIDFPEBGM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOCIDFPEBGM) == 0x20, "JOCIDFPEBGM size mismatch");
static_assert(offsetof(JOCIDFPEBGM, DHHIJOGAOFI) == 0x10, "JOCIDFPEBGM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JOCIDFPEBGM, ANCOGIJHDNC) == 0x18, "JOCIDFPEBGM.ANCOGIJHDNC offset mismatch");
static_assert(offsetof(JOCIDFPEBGM, DJIJMBMGAPB) == 0x1C, "JOCIDFPEBGM.DJIJMBMGAPB offset mismatch");
UNITYSDK_DIAG_POP
