#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"

#define PJLMOOPKHEM_CTOR_OFFSET UNITYSDK_OFFSET(0x200F8760)
#define PJLMOOPKHEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200F8770)
#define PJLMOOPKHEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x200F8EC0)
#define PJLMOOPKHEM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200F86F0)
#define PJLMOOPKHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200F8750)
#define PJLMOOPKHEM_CLONE_OFFSET UNITYSDK_OFFSET(0x200F87A0)
#define PJLMOOPKHEM_EMAAFBHHJBI_OFFSET UNITYSDK_OFFSET(0x200F8810)
#define PJLMOOPKHEM_BJNBLLGKIEB_OFFSET UNITYSDK_OFFSET(0x200F8820)
#define PJLMOOPKHEM_PGGMGJJGBDG_OFFSET UNITYSDK_OFFSET(0x200F8830)
#define PJLMOOPKHEM_HHLEPFCDNHN_OFFSET UNITYSDK_OFFSET(0x200F8840)
#define PJLMOOPKHEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x200F8850)
#define PJLMOOPKHEM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200F8960)
#define PJLMOOPKHEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200F8A30)
#define PJLMOOPKHEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200F8A60)
#define PJLMOOPKHEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x200F8AC0)
#define PJLMOOPKHEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200F8BB0)
#define PJLMOOPKHEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200F8D00)
#define PJLMOOPKHEM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200F8D40)

namespace offsets {
struct PJLMOOPKHEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26339u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OCHKJGFHCLC = 0x18u;
    static constexpr ::std::size_t kField_AOCFCLGNENH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x204B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200F8760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200F8770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200F8EC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200F86F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200F8750u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200F87A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMAAFBHHJBI = 0x200F8810u;
    static constexpr ::std::uintptr_t kRva_BJNBLLGKIEB = 0x200F8820u;
    static constexpr ::std::uintptr_t kRva_PGGMGJJGBDG = 0x200F8830u;
    static constexpr ::std::uintptr_t kRva_HHLEPFCDNHN = 0x200F8840u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200F8850u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200F8960u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200F8A30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200F8A60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200F8AC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200F8BB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200F8D00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200F8D40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJLMOOPKHEM_TypeDefinitionIndex = 26339u;
#pragma pack(push, 1)
class PJLMOOPKHEM : public ::Il2CppObject {
public:
    using u_u_c = ::PJLMOOPKHEM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OCHKJGFHCLC; // 0x18
    ::CBPDACMBHGL AOCFCLGNENH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJLMOOPKHEM_TypeDefinitionIndex, 0x204B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200F8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PJLMOOPKHEM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200F8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PJLMOOPKHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLMOOPKHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200F8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200F86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200F8750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PJLMOOPKHEM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200F87A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PJLMOOPKHEM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJLMOOPKHEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJLMOOPKHEM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PJLMOOPKHEM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMAAFBHHJBI = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_EMAAFBHHJBI { static constexpr ::std::uintptr_t rva = 0x200F8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMAAFBHHJBI"; using Fn = Fn_EMAAFBHHJBI; };
    ::CBPDACMBHGL EMAAFBHHJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_EMAAFBHHJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_EMAAFBHHJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJNBLLGKIEB = ::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_BJNBLLGKIEB { static constexpr ::std::uintptr_t rva = 0x200F8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNBLLGKIEB"; using Fn = Fn_BJNBLLGKIEB; };
    ::System::Void BJNBLLGKIEB(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_BJNBLLGKIEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_BJNBLLGKIEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGGMGJJGBDG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGGMGJJGBDG { static constexpr ::std::uintptr_t rva = 0x200F8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGGMGJJGBDG"; using Fn = Fn_PGGMGJJGBDG; };
    ::System::UInt32 PGGMGJJGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_PGGMGJJGBDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_PGGMGJJGBDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHLEPFCDNHN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HHLEPFCDNHN { static constexpr ::std::uintptr_t rva = 0x200F8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLEPFCDNHN"; using Fn = Fn_HHLEPFCDNHN; };
    ::System::Void HHLEPFCDNHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_HHLEPFCDNHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_HHLEPFCDNHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200F8850u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PJLMOOPKHEM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200F8960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PJLMOOPKHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PJLMOOPKHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PJLMOOPKHEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200F8A30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200F8A60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200F8AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200F8BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PJLMOOPKHEM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200F8D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PJLMOOPKHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLMOOPKHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PJLMOOPKHEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200F8D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLMOOPKHEM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLMOOPKHEM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJLMOOPKHEM) == 0x20, "PJLMOOPKHEM size mismatch");
static_assert(offsetof(PJLMOOPKHEM, DHHIJOGAOFI) == 0x10, "PJLMOOPKHEM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PJLMOOPKHEM, OCHKJGFHCLC) == 0x18, "PJLMOOPKHEM.OCHKJGFHCLC offset mismatch");
static_assert(offsetof(PJLMOOPKHEM, AOCFCLGNENH) == 0x1C, "PJLMOOPKHEM.AOCFCLGNENH offset mismatch");
UNITYSDK_DIAG_POP
