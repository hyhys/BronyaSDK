#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPFBPLPIADI_CTOR_OFFSET UNITYSDK_OFFSET(0x205C6D90)
#define FPFBPLPIADI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205C6DA0)
#define FPFBPLPIADI_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C7450)
#define FPFBPLPIADI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205C6D50)
#define FPFBPLPIADI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205C6D80)
#define FPFBPLPIADI_CLONE_OFFSET UNITYSDK_OFFSET(0x205C6DD0)
#define FPFBPLPIADI_PFBFJCFNGIA_OFFSET UNITYSDK_OFFSET(0x205C6E20)
#define FPFBPLPIADI_JDCCCHJLGHD_OFFSET UNITYSDK_OFFSET(0x205C6E30)
#define FPFBPLPIADI_JGLKJJBBBIF_OFFSET UNITYSDK_OFFSET(0x205C6E40)
#define FPFBPLPIADI_FHEIFCBDCFB_OFFSET UNITYSDK_OFFSET(0x205C6E50)
#define FPFBPLPIADI_EQUALS_OFFSET UNITYSDK_OFFSET(0x205C6E60)
#define FPFBPLPIADI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205C6F40)
#define FPFBPLPIADI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205C7010)
#define FPFBPLPIADI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205C7040)
#define FPFBPLPIADI_WRITETO_OFFSET UNITYSDK_OFFSET(0x205C70A0)
#define FPFBPLPIADI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205C7180)
#define FPFBPLPIADI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205C7290)
#define FPFBPLPIADI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205C72D0)

namespace offsets {
struct FPFBPLPIADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EHCFPHJABDL = 0x18u;
    static constexpr ::std::size_t kField_FOEDDLKKDBK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5BD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205C6D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205C6DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205C7450u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205C6D50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205C6D80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205C6DD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PFBFJCFNGIA = 0x205C6E20u;
    static constexpr ::std::uintptr_t kRva_JDCCCHJLGHD = 0x205C6E30u;
    static constexpr ::std::uintptr_t kRva_JGLKJJBBBIF = 0x205C6E40u;
    static constexpr ::std::uintptr_t kRva_FHEIFCBDCFB = 0x205C6E50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205C6E60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205C6F40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205C7010u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205C7040u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205C70A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205C7180u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205C7290u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205C72D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPFBPLPIADI_TypeDefinitionIndex = 28588u;
#pragma pack(push, 1)
class FPFBPLPIADI : public ::Il2CppObject {
public:
    using u_u_c = ::FPFBPLPIADI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EHCFPHJABDL; // 0x18
    ::System::UInt32 FOEDDLKKDBK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPFBPLPIADI_TypeDefinitionIndex, 0x5BD40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205C6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FPFBPLPIADI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205C6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FPFBPLPIADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPFBPLPIADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205C7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205C6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205C6D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FPFBPLPIADI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205C6DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FPFBPLPIADI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPFBPLPIADI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPFBPLPIADI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FPFBPLPIADI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PFBFJCFNGIA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PFBFJCFNGIA { static constexpr ::std::uintptr_t rva = 0x205C6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBFJCFNGIA"; using Fn = Fn_PFBFJCFNGIA; };
    ::System::UInt32 PFBFJCFNGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_PFBFJCFNGIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_PFBFJCFNGIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDCCCHJLGHD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDCCCHJLGHD { static constexpr ::std::uintptr_t rva = 0x205C6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCCCHJLGHD"; using Fn = Fn_JDCCCHJLGHD; };
    ::System::Void JDCCCHJLGHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_JDCCCHJLGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_JDCCCHJLGHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGLKJJBBBIF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGLKJJBBBIF { static constexpr ::std::uintptr_t rva = 0x205C6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLKJJBBBIF"; using Fn = Fn_JGLKJJBBBIF; };
    ::System::UInt32 JGLKJJBBBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_JGLKJJBBBIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_JGLKJJBBBIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHEIFCBDCFB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHEIFCBDCFB { static constexpr ::std::uintptr_t rva = 0x205C6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEIFCBDCFB"; using Fn = Fn_FHEIFCBDCFB; };
    ::System::Void FHEIFCBDCFB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_FHEIFCBDCFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_FHEIFCBDCFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205C6E60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FPFBPLPIADI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205C6F40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FPFBPLPIADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPFBPLPIADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FPFBPLPIADI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205C7010u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205C7040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205C70A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205C7180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FPFBPLPIADI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205C7290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FPFBPLPIADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPFBPLPIADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FPFBPLPIADI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205C72D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPFBPLPIADI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPFBPLPIADI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPFBPLPIADI) == 0x20, "FPFBPLPIADI size mismatch");
static_assert(offsetof(FPFBPLPIADI, DHHIJOGAOFI) == 0x10, "FPFBPLPIADI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FPFBPLPIADI, EHCFPHJABDL) == 0x18, "FPFBPLPIADI.EHCFPHJABDL offset mismatch");
static_assert(offsetof(FPFBPLPIADI, FOEDDLKKDBK) == 0x1C, "FPFBPLPIADI.FOEDDLKKDBK offset mismatch");
UNITYSDK_DIAG_POP
