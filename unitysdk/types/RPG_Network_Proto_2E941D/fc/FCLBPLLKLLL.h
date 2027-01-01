#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLBPLLKLLL_CTOR_OFFSET UNITYSDK_OFFSET(0x20503EE0)
#define FCLBPLLKLLL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20503EF0)
#define FCLBPLLKLLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x205045A0)
#define FCLBPLLKLLL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20503EA0)
#define FCLBPLLKLLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20503ED0)
#define FCLBPLLKLLL_CLONE_OFFSET UNITYSDK_OFFSET(0x20503F20)
#define FCLBPLLKLLL_ACCFODNGIBM_OFFSET UNITYSDK_OFFSET(0x20503F70)
#define FCLBPLLKLLL_HPCAHPOJFCI_OFFSET UNITYSDK_OFFSET(0x20503F80)
#define FCLBPLLKLLL_KDIDNNCPODN_OFFSET UNITYSDK_OFFSET(0x20503F90)
#define FCLBPLLKLLL_GJOBMJCOBPE_OFFSET UNITYSDK_OFFSET(0x20503FA0)
#define FCLBPLLKLLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20503FB0)
#define FCLBPLLKLLL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20504090)
#define FCLBPLLKLLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20504160)
#define FCLBPLLKLLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20504190)
#define FCLBPLLKLLL_WRITETO_OFFSET UNITYSDK_OFFSET(0x205041F0)
#define FCLBPLLKLLL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205042D0)
#define FCLBPLLKLLL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205043E0)
#define FCLBPLLKLLL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20504420)

namespace offsets {
struct FCLBPLLKLLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28335u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NGKCLFFLFHH = 0x18u;
    static constexpr ::std::size_t kField_HJEGLCJEOKC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x48A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20503EE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20503EF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205045A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20503EA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20503ED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20503F20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ACCFODNGIBM = 0x20503F70u;
    static constexpr ::std::uintptr_t kRva_HPCAHPOJFCI = 0x20503F80u;
    static constexpr ::std::uintptr_t kRva_KDIDNNCPODN = 0x20503F90u;
    static constexpr ::std::uintptr_t kRva_GJOBMJCOBPE = 0x20503FA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20503FB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20504090u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20504160u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20504190u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205041F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205042D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205043E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20504420u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLBPLLKLLL_TypeDefinitionIndex = 28335u;
#pragma pack(push, 1)
class FCLBPLLKLLL : public ::Il2CppObject {
public:
    using u_u_c = ::FCLBPLLKLLL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NGKCLFFLFHH; // 0x18
    ::System::UInt32 HJEGLCJEOKC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCLBPLLKLLL_TypeDefinitionIndex, 0x48A50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20503EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FCLBPLLKLLL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20503EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FCLBPLLKLLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLBPLLKLLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205045A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20503EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20503ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FCLBPLLKLLL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20503F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FCLBPLLKLLL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCLBPLLKLLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FCLBPLLKLLL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FCLBPLLKLLL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ACCFODNGIBM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACCFODNGIBM { static constexpr ::std::uintptr_t rva = 0x20503F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCFODNGIBM"; using Fn = Fn_ACCFODNGIBM; };
    ::System::UInt32 ACCFODNGIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_ACCFODNGIBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_ACCFODNGIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPCAHPOJFCI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPCAHPOJFCI { static constexpr ::std::uintptr_t rva = 0x20503F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCAHPOJFCI"; using Fn = Fn_HPCAHPOJFCI; };
    ::System::Void HPCAHPOJFCI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_HPCAHPOJFCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_HPCAHPOJFCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDIDNNCPODN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KDIDNNCPODN { static constexpr ::std::uintptr_t rva = 0x20503F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDIDNNCPODN"; using Fn = Fn_KDIDNNCPODN; };
    ::System::UInt32 KDIDNNCPODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_KDIDNNCPODN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_KDIDNNCPODN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJOBMJCOBPE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJOBMJCOBPE { static constexpr ::std::uintptr_t rva = 0x20503FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJOBMJCOBPE"; using Fn = Fn_GJOBMJCOBPE; };
    ::System::Void GJOBMJCOBPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_GJOBMJCOBPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_GJOBMJCOBPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20503FB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FCLBPLLKLLL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20504090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FCLBPLLKLLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCLBPLLKLLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FCLBPLLKLLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20504160u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20504190u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205041F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205042D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FCLBPLLKLLL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205043E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FCLBPLLKLLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLBPLLKLLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FCLBPLLKLLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20504420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLBPLLKLLL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLBPLLKLLL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLBPLLKLLL) == 0x20, "FCLBPLLKLLL size mismatch");
static_assert(offsetof(FCLBPLLKLLL, DHHIJOGAOFI) == 0x10, "FCLBPLLKLLL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FCLBPLLKLLL, NGKCLFFLFHH) == 0x18, "FCLBPLLKLLL.NGKCLFFLFHH offset mismatch");
static_assert(offsetof(FCLBPLLKLLL, HJEGLCJEOKC) == 0x1C, "FCLBPLLKLLL.HJEGLCJEOKC offset mismatch");
UNITYSDK_DIAG_POP
