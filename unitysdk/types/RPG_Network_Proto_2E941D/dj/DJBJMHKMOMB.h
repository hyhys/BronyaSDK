#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bg/BGPPDMIPDDH.h"

#define DJBJMHKMOMB_CTOR_OFFSET UNITYSDK_OFFSET(0x2036F370)
#define DJBJMHKMOMB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2036F380)
#define DJBJMHKMOMB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2036FAD0)
#define DJBJMHKMOMB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2036F300)
#define DJBJMHKMOMB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2036F360)
#define DJBJMHKMOMB_CLONE_OFFSET UNITYSDK_OFFSET(0x2036F3B0)
#define DJBJMHKMOMB_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x2036F420)
#define DJBJMHKMOMB_MEIGHCDGBDI_OFFSET UNITYSDK_OFFSET(0x2036F430)
#define DJBJMHKMOMB_IJKCEKJCMII_OFFSET UNITYSDK_OFFSET(0x2036F440)
#define DJBJMHKMOMB_HPBAFHNDIFO_OFFSET UNITYSDK_OFFSET(0x2036F450)
#define DJBJMHKMOMB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2036F460)
#define DJBJMHKMOMB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2036F570)
#define DJBJMHKMOMB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2036F640)
#define DJBJMHKMOMB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2036F670)
#define DJBJMHKMOMB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2036F6D0)
#define DJBJMHKMOMB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2036F7C0)
#define DJBJMHKMOMB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2036F910)
#define DJBJMHKMOMB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2036F950)

namespace offsets {
struct DJBJMHKMOMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36559u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DNKADAFBILN = 0x18u;
    static constexpr ::std::size_t kField_IPNMEBCHFFE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2036F370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2036F380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2036FAD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2036F300u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2036F360u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2036F3B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0x2036F420u;
    static constexpr ::std::uintptr_t kRva_MEIGHCDGBDI = 0x2036F430u;
    static constexpr ::std::uintptr_t kRva_IJKCEKJCMII = 0x2036F440u;
    static constexpr ::std::uintptr_t kRva_HPBAFHNDIFO = 0x2036F450u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2036F460u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2036F570u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2036F640u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2036F670u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2036F6D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2036F7C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2036F910u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2036F950u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJBJMHKMOMB_TypeDefinitionIndex = 36559u;
#pragma pack(push, 1)
class DJBJMHKMOMB : public ::Il2CppObject {
public:
    using u_u_c = ::DJBJMHKMOMB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DNKADAFBILN; // 0x18
    ::BGPPDMIPDDH IPNMEBCHFFE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJBJMHKMOMB_TypeDefinitionIndex, 0x1D490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2036F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DJBJMHKMOMB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2036F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DJBJMHKMOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJBJMHKMOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2036FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2036F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2036F360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DJBJMHKMOMB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2036F3B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DJBJMHKMOMB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJBJMHKMOMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DJBJMHKMOMB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DJBJMHKMOMB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0x2036F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIGHCDGBDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEIGHCDGBDI { static constexpr ::std::uintptr_t rva = 0x2036F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIGHCDGBDI"; using Fn = Fn_MEIGHCDGBDI; };
    ::System::Void MEIGHCDGBDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_MEIGHCDGBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_MEIGHCDGBDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJKCEKJCMII = ::BGPPDMIPDDH (*)(void*, const ::MethodInfo*);
    struct Hook_IJKCEKJCMII { static constexpr ::std::uintptr_t rva = 0x2036F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKCEKJCMII"; using Fn = Fn_IJKCEKJCMII; };
    ::BGPPDMIPDDH IJKCEKJCMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_IJKCEKJCMII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BGPPDMIPDDH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_IJKCEKJCMII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPBAFHNDIFO = ::System::Void (*)(void*, ::BGPPDMIPDDH, const ::MethodInfo*);
    struct Hook_HPBAFHNDIFO { static constexpr ::std::uintptr_t rva = 0x2036F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBAFHNDIFO"; using Fn = Fn_HPBAFHNDIFO; };
    ::System::Void HPBAFHNDIFO(::BGPPDMIPDDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_HPBAFHNDIFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPPDMIPDDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_HPBAFHNDIFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2036F460u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DJBJMHKMOMB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2036F570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DJBJMHKMOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DJBJMHKMOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DJBJMHKMOMB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2036F640u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2036F670u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2036F6D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2036F7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DJBJMHKMOMB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2036F910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DJBJMHKMOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJBJMHKMOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DJBJMHKMOMB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2036F950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJMHKMOMB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJMHKMOMB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJBJMHKMOMB) == 0x20, "DJBJMHKMOMB size mismatch");
static_assert(offsetof(DJBJMHKMOMB, DHHIJOGAOFI) == 0x10, "DJBJMHKMOMB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DJBJMHKMOMB, DNKADAFBILN) == 0x18, "DJBJMHKMOMB.DNKADAFBILN offset mismatch");
static_assert(offsetof(DJBJMHKMOMB, IPNMEBCHFFE) == 0x1C, "DJBJMHKMOMB.IPNMEBCHFFE offset mismatch");
UNITYSDK_DIAG_POP
