#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/po/PONHNPLLKAB.h"

#define OKPIPFKONMG_CTOR_OFFSET UNITYSDK_OFFSET(0x20031390)
#define OKPIPFKONMG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200313D0)
#define OKPIPFKONMG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20031E20)
#define OKPIPFKONMG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20031350)
#define OKPIPFKONMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20031380)
#define OKPIPFKONMG_CLONE_OFFSET UNITYSDK_OFFSET(0x20031470)
#define OKPIPFKONMG_KBDFMFLCKGA_OFFSET UNITYSDK_OFFSET(0x200314A0)
#define OKPIPFKONMG_IOCKJPANHND_OFFSET UNITYSDK_OFFSET(0x200314B0)
#define OKPIPFKONMG_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x200314C0)
#define OKPIPFKONMG_GAIKIHDIOBM_OFFSET UNITYSDK_OFFSET(0x200314D0)
#define OKPIPFKONMG_JCAIAADJKII_OFFSET UNITYSDK_OFFSET(0x200314E0)
#define OKPIPFKONMG_EQUALS_OFFSET UNITYSDK_OFFSET(0x200314F0)
#define OKPIPFKONMG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20031650)
#define OKPIPFKONMG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20031780)
#define OKPIPFKONMG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200317F0)
#define OKPIPFKONMG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20031850)
#define OKPIPFKONMG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200319E0)
#define OKPIPFKONMG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20031BA0)
#define OKPIPFKONMG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20031C50)

namespace offsets {
struct OKPIPFKONMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34903u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FJKKFKBLFAJ = 0x18u;
    static constexpr ::std::size_t kField_JHCOABLIANB = 0x20u;
    static constexpr ::std::size_t kField_AFHHMCKLLAJ = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4760u;
    static constexpr ::std::uint32_t kStatic_IOBHNAPFDCD = 0x4768u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20031390u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200313D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20031E20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20031350u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20031380u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20031470u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KBDFMFLCKGA = 0x200314A0u;
    static constexpr ::std::uintptr_t kRva_IOCKJPANHND = 0x200314B0u;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0x200314C0u;
    static constexpr ::std::uintptr_t kRva_GAIKIHDIOBM = 0x200314D0u;
    static constexpr ::std::uintptr_t kRva_JCAIAADJKII = 0x200314E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200314F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20031650u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20031780u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200317F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20031850u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200319E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20031BA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20031C50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPIPFKONMG_TypeDefinitionIndex = 34903u;
#pragma pack(push, 1)
class OKPIPFKONMG : public ::Il2CppObject {
public:
    using u_u_c = ::OKPIPFKONMG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* FJKKFKBLFAJ; // 0x18
    ::System::UInt32 JHCOABLIANB; // 0x20
    ::PONHNPLLKAB AFHHMCKLLAJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKPIPFKONMG_TypeDefinitionIndex, 0x4760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IOBHNAPFDCD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKPIPFKONMG_TypeDefinitionIndex, 0x4768u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20031390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200313D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OKPIPFKONMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20031E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20031350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20031380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OKPIPFKONMG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20031470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OKPIPFKONMG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKPIPFKONMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OKPIPFKONMG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OKPIPFKONMG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KBDFMFLCKGA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBDFMFLCKGA { static constexpr ::std::uintptr_t rva = 0x200314A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDFMFLCKGA"; using Fn = Fn_KBDFMFLCKGA; };
    ::System::UInt32 KBDFMFLCKGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_KBDFMFLCKGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_KBDFMFLCKGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOCKJPANHND = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOCKJPANHND { static constexpr ::std::uintptr_t rva = 0x200314B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCKJPANHND"; using Fn = Fn_IOCKJPANHND; };
    ::System::Void IOCKJPANHND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_IOCKJPANHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_IOCKJPANHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBENBABCOGB = ::PONHNPLLKAB (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0x200314C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::PONHNPLLKAB JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PONHNPLLKAB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAIKIHDIOBM = ::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*);
    struct Hook_GAIKIHDIOBM { static constexpr ::std::uintptr_t rva = 0x200314D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIKIHDIOBM"; using Fn = Fn_GAIKIHDIOBM; };
    ::System::Void GAIKIHDIOBM(::PONHNPLLKAB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_GAIKIHDIOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_GAIKIHDIOBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCAIAADJKII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JCAIAADJKII { static constexpr ::std::uintptr_t rva = 0x200314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAIAADJKII"; using Fn = Fn_JCAIAADJKII; };
    ::Il2CppObject* JCAIAADJKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_JCAIAADJKII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_JCAIAADJKII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200314F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20031650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OKPIPFKONMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OKPIPFKONMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20031780u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200317F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20031850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200319E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20031BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OKPIPFKONMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OKPIPFKONMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20031C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPIPFKONMG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPIPFKONMG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPIPFKONMG) == 0x28, "OKPIPFKONMG size mismatch");
static_assert(offsetof(OKPIPFKONMG, DHHIJOGAOFI) == 0x10, "OKPIPFKONMG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OKPIPFKONMG, FJKKFKBLFAJ) == 0x18, "OKPIPFKONMG.FJKKFKBLFAJ offset mismatch");
static_assert(offsetof(OKPIPFKONMG, JHCOABLIANB) == 0x20, "OKPIPFKONMG.JHCOABLIANB offset mismatch");
static_assert(offsetof(OKPIPFKONMG, AFHHMCKLLAJ) == 0x24, "OKPIPFKONMG.AFHHMCKLLAJ offset mismatch");
UNITYSDK_DIAG_POP
