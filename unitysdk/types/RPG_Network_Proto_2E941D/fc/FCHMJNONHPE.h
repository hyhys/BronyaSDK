#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCHMJNONHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x204FE210)
#define FCHMJNONHPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204FE220)
#define FCHMJNONHPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x204FE8B0)
#define FCHMJNONHPE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204FE1D0)
#define FCHMJNONHPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204FE200)
#define FCHMJNONHPE_CLONE_OFFSET UNITYSDK_OFFSET(0x204FE260)
#define FCHMJNONHPE_PHIBHHKLHJG_OFFSET UNITYSDK_OFFSET(0x204FE2B0)
#define FCHMJNONHPE_GKOGKCHCCCF_OFFSET UNITYSDK_OFFSET(0x204FE2C0)
#define FCHMJNONHPE_LHLBIEMKJGL_OFFSET UNITYSDK_OFFSET(0x204FE2D0)
#define FCHMJNONHPE_EFNDGKJCBAI_OFFSET UNITYSDK_OFFSET(0x204FE2E0)
#define FCHMJNONHPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x204FE2F0)
#define FCHMJNONHPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204FE3D0)
#define FCHMJNONHPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204FE4B0)
#define FCHMJNONHPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204FE4E0)
#define FCHMJNONHPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x204FE540)
#define FCHMJNONHPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204FE650)
#define FCHMJNONHPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204FE6F0)
#define FCHMJNONHPE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204FE730)

namespace offsets {
struct FCHMJNONHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31392u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PLEKPCGFLOA = 0x18u;
    static constexpr ::std::size_t kField_PHDGEOFBHGM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xE710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204FE210u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204FE220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204FE8B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204FE1D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204FE200u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204FE260u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PHIBHHKLHJG = 0x204FE2B0u;
    static constexpr ::std::uintptr_t kRva_GKOGKCHCCCF = 0x204FE2C0u;
    static constexpr ::std::uintptr_t kRva_LHLBIEMKJGL = 0x204FE2D0u;
    static constexpr ::std::uintptr_t kRva_EFNDGKJCBAI = 0x204FE2E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204FE2F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204FE3D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204FE4B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204FE4E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204FE540u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204FE650u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204FE6F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204FE730u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCHMJNONHPE_TypeDefinitionIndex = 31392u;
#pragma pack(push, 1)
class FCHMJNONHPE : public ::Il2CppObject {
public:
    using u_u_c = ::FCHMJNONHPE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean PLEKPCGFLOA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 PHDGEOFBHGM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCHMJNONHPE_TypeDefinitionIndex, 0xE710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204FE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FCHMJNONHPE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204FE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FCHMJNONHPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCHMJNONHPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204FE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204FE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204FE200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FCHMJNONHPE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204FE260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FCHMJNONHPE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCHMJNONHPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FCHMJNONHPE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FCHMJNONHPE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PHIBHHKLHJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHIBHHKLHJG { static constexpr ::std::uintptr_t rva = 0x204FE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIBHHKLHJG"; using Fn = Fn_PHIBHHKLHJG; };
    ::System::Boolean PHIBHHKLHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_PHIBHHKLHJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_PHIBHHKLHJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKOGKCHCCCF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GKOGKCHCCCF { static constexpr ::std::uintptr_t rva = 0x204FE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOGKCHCCCF"; using Fn = Fn_GKOGKCHCCCF; };
    ::System::Void GKOGKCHCCCF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_GKOGKCHCCCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_GKOGKCHCCCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHLBIEMKJGL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LHLBIEMKJGL { static constexpr ::std::uintptr_t rva = 0x204FE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLBIEMKJGL"; using Fn = Fn_LHLBIEMKJGL; };
    ::System::UInt32 LHLBIEMKJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_LHLBIEMKJGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_LHLBIEMKJGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFNDGKJCBAI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EFNDGKJCBAI { static constexpr ::std::uintptr_t rva = 0x204FE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNDGKJCBAI"; using Fn = Fn_EFNDGKJCBAI; };
    ::System::Void EFNDGKJCBAI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_EFNDGKJCBAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_EFNDGKJCBAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204FE2F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FCHMJNONHPE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204FE3D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FCHMJNONHPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCHMJNONHPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FCHMJNONHPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204FE4B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204FE4E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204FE540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204FE650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FCHMJNONHPE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204FE6F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FCHMJNONHPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCHMJNONHPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FCHMJNONHPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204FE730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHMJNONHPE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHMJNONHPE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCHMJNONHPE) == 0x20, "FCHMJNONHPE size mismatch");
static_assert(offsetof(FCHMJNONHPE, DHHIJOGAOFI) == 0x10, "FCHMJNONHPE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FCHMJNONHPE, PLEKPCGFLOA) == 0x18, "FCHMJNONHPE.PLEKPCGFLOA offset mismatch");
static_assert(offsetof(FCHMJNONHPE, PHDGEOFBHGM) == 0x1C, "FCHMJNONHPE.PHDGEOFBHGM offset mismatch");
UNITYSDK_DIAG_POP
