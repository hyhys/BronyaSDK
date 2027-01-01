#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKNBFMJGKBM_CTOR_OFFSET UNITYSDK_OFFSET(0x20C91F30)
#define MKNBFMJGKBM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C91F40)
#define MKNBFMJGKBM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C925F0)
#define MKNBFMJGKBM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C91EF0)
#define MKNBFMJGKBM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C91F20)
#define MKNBFMJGKBM_CLONE_OFFSET UNITYSDK_OFFSET(0x20C91F70)
#define MKNBFMJGKBM_EILPOOIECLM_OFFSET UNITYSDK_OFFSET(0x20C91FC0)
#define MKNBFMJGKBM_FCCBPNELKAN_OFFSET UNITYSDK_OFFSET(0x20C91FD0)
#define MKNBFMJGKBM_FEMNPLHAHKC_OFFSET UNITYSDK_OFFSET(0x20C91FE0)
#define MKNBFMJGKBM_ABLLACJACMC_OFFSET UNITYSDK_OFFSET(0x20C91FF0)
#define MKNBFMJGKBM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C92000)
#define MKNBFMJGKBM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C920E0)
#define MKNBFMJGKBM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C921B0)
#define MKNBFMJGKBM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C921E0)
#define MKNBFMJGKBM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C92240)
#define MKNBFMJGKBM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C92320)
#define MKNBFMJGKBM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C92430)
#define MKNBFMJGKBM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C92470)

namespace offsets {
struct MKNBFMJGKBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MFHBBHFIIBO = 0x18u;
    static constexpr ::std::size_t kField_NIAOPCJHKCG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3B200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C91F30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C91F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C925F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C91EF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C91F20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C91F70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EILPOOIECLM = 0x20C91FC0u;
    static constexpr ::std::uintptr_t kRva_FCCBPNELKAN = 0x20C91FD0u;
    static constexpr ::std::uintptr_t kRva_FEMNPLHAHKC = 0x20C91FE0u;
    static constexpr ::std::uintptr_t kRva_ABLLACJACMC = 0x20C91FF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C92000u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C920E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C921B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C921E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C92240u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C92320u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C92430u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C92470u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKNBFMJGKBM_TypeDefinitionIndex = 34657u;
#pragma pack(push, 1)
class MKNBFMJGKBM : public ::Il2CppObject {
public:
    using u_u_c = ::MKNBFMJGKBM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MFHBBHFIIBO; // 0x18
    ::System::UInt32 NIAOPCJHKCG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKNBFMJGKBM_TypeDefinitionIndex, 0x3B200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C91F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MKNBFMJGKBM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C91F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MKNBFMJGKBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKNBFMJGKBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C925F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C91EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C91F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MKNBFMJGKBM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C91F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MKNBFMJGKBM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKNBFMJGKBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKNBFMJGKBM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MKNBFMJGKBM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EILPOOIECLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EILPOOIECLM { static constexpr ::std::uintptr_t rva = 0x20C91FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILPOOIECLM"; using Fn = Fn_EILPOOIECLM; };
    ::System::UInt32 EILPOOIECLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_EILPOOIECLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_EILPOOIECLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCBPNELKAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCCBPNELKAN { static constexpr ::std::uintptr_t rva = 0x20C91FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCBPNELKAN"; using Fn = Fn_FCCBPNELKAN; };
    ::System::Void FCCBPNELKAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_FCCBPNELKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_FCCBPNELKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEMNPLHAHKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FEMNPLHAHKC { static constexpr ::std::uintptr_t rva = 0x20C91FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMNPLHAHKC"; using Fn = Fn_FEMNPLHAHKC; };
    ::System::UInt32 FEMNPLHAHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_FEMNPLHAHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_FEMNPLHAHKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABLLACJACMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABLLACJACMC { static constexpr ::std::uintptr_t rva = 0x20C91FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLLACJACMC"; using Fn = Fn_ABLLACJACMC; };
    ::System::Void ABLLACJACMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_ABLLACJACMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_ABLLACJACMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C92000u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MKNBFMJGKBM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C920E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MKNBFMJGKBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MKNBFMJGKBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MKNBFMJGKBM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C921B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C921E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C92240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C92320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MKNBFMJGKBM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C92430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MKNBFMJGKBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKNBFMJGKBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MKNBFMJGKBM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C92470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNBFMJGKBM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNBFMJGKBM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKNBFMJGKBM) == 0x20, "MKNBFMJGKBM size mismatch");
static_assert(offsetof(MKNBFMJGKBM, DHHIJOGAOFI) == 0x10, "MKNBFMJGKBM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MKNBFMJGKBM, MFHBBHFIIBO) == 0x18, "MKNBFMJGKBM.MFHBBHFIIBO offset mismatch");
static_assert(offsetof(MKNBFMJGKBM, NIAOPCJHKCG) == 0x1C, "MKNBFMJGKBM.NIAOPCJHKCG offset mismatch");
UNITYSDK_DIAG_POP
