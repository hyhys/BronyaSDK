#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCONBOGEDFD_CTOR_OFFSET UNITYSDK_OFFSET(0x2009DB70)
#define PCONBOGEDFD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2009DB80)
#define PCONBOGEDFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x2009E280)
#define PCONBOGEDFD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2009DB00)
#define PCONBOGEDFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2009DB60)
#define PCONBOGEDFD_CLONE_OFFSET UNITYSDK_OFFSET(0x2009DBB0)
#define PCONBOGEDFD_JKHKADCKNAM_OFFSET UNITYSDK_OFFSET(0x2009DC20)
#define PCONBOGEDFD_EDKENABJCJB_OFFSET UNITYSDK_OFFSET(0x2009DC30)
#define PCONBOGEDFD_JHAJEBEHFOE_OFFSET UNITYSDK_OFFSET(0x2009DC40)
#define PCONBOGEDFD_APEBNMIIMAJ_OFFSET UNITYSDK_OFFSET(0x2009DC50)
#define PCONBOGEDFD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2009DC60)
#define PCONBOGEDFD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2009DD70)
#define PCONBOGEDFD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2009DE40)
#define PCONBOGEDFD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2009DE70)
#define PCONBOGEDFD_WRITETO_OFFSET UNITYSDK_OFFSET(0x2009DED0)
#define PCONBOGEDFD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2009DFB0)
#define PCONBOGEDFD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2009E0C0)
#define PCONBOGEDFD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2009E100)

namespace offsets {
struct PCONBOGEDFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33438u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HOPJIJGFELG = 0x18u;
    static constexpr ::std::size_t kField_GIHLJDIOAGE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2009DB70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2009DB80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2009E280u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2009DB00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2009DB60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2009DBB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JKHKADCKNAM = 0x2009DC20u;
    static constexpr ::std::uintptr_t kRva_EDKENABJCJB = 0x2009DC30u;
    static constexpr ::std::uintptr_t kRva_JHAJEBEHFOE = 0x2009DC40u;
    static constexpr ::std::uintptr_t kRva_APEBNMIIMAJ = 0x2009DC50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2009DC60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2009DD70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2009DE40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2009DE70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2009DED0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2009DFB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2009E0C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2009E100u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCONBOGEDFD_TypeDefinitionIndex = 33438u;
#pragma pack(push, 1)
class PCONBOGEDFD : public ::Il2CppObject {
public:
    using u_u_c = ::PCONBOGEDFD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HOPJIJGFELG; // 0x18
    ::System::UInt32 GIHLJDIOAGE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PCONBOGEDFD_TypeDefinitionIndex, 0x12880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2009DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2009DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PCONBOGEDFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2009E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2009DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2009DB60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PCONBOGEDFD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2009DBB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PCONBOGEDFD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCONBOGEDFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PCONBOGEDFD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PCONBOGEDFD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JKHKADCKNAM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JKHKADCKNAM { static constexpr ::std::uintptr_t rva = 0x2009DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHKADCKNAM"; using Fn = Fn_JKHKADCKNAM; };
    ::System::UInt32 JKHKADCKNAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_JKHKADCKNAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_JKHKADCKNAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDKENABJCJB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDKENABJCJB { static constexpr ::std::uintptr_t rva = 0x2009DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDKENABJCJB"; using Fn = Fn_EDKENABJCJB; };
    ::System::Void EDKENABJCJB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_EDKENABJCJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_EDKENABJCJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHAJEBEHFOE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHAJEBEHFOE { static constexpr ::std::uintptr_t rva = 0x2009DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAJEBEHFOE"; using Fn = Fn_JHAJEBEHFOE; };
    ::System::UInt32 JHAJEBEHFOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_JHAJEBEHFOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_JHAJEBEHFOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APEBNMIIMAJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APEBNMIIMAJ { static constexpr ::std::uintptr_t rva = 0x2009DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEBNMIIMAJ"; using Fn = Fn_APEBNMIIMAJ; };
    ::System::Void APEBNMIIMAJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_APEBNMIIMAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_APEBNMIIMAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2009DC60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2009DD70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PCONBOGEDFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PCONBOGEDFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2009DE40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2009DE70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2009DED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2009DFB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2009E0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PCONBOGEDFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PCONBOGEDFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2009E100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCONBOGEDFD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCONBOGEDFD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCONBOGEDFD) == 0x20, "PCONBOGEDFD size mismatch");
static_assert(offsetof(PCONBOGEDFD, DHHIJOGAOFI) == 0x10, "PCONBOGEDFD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PCONBOGEDFD, HOPJIJGFELG) == 0x18, "PCONBOGEDFD.HOPJIJGFELG offset mismatch");
static_assert(offsetof(PCONBOGEDFD, GIHLJDIOAGE) == 0x1C, "PCONBOGEDFD.GIHLJDIOAGE offset mismatch");
UNITYSDK_DIAG_POP
