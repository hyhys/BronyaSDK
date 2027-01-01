#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGNNOJEEBLP_CTOR_OFFSET UNITYSDK_OFFSET(0x20928C00)
#define JGNNOJEEBLP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20928C10)
#define JGNNOJEEBLP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20929310)
#define JGNNOJEEBLP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20928B90)
#define JGNNOJEEBLP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20928BF0)
#define JGNNOJEEBLP_CLONE_OFFSET UNITYSDK_OFFSET(0x20928C40)
#define JGNNOJEEBLP_NNBHOEMFHIF_OFFSET UNITYSDK_OFFSET(0x20928CB0)
#define JGNNOJEEBLP_FOPLDCBOMFM_OFFSET UNITYSDK_OFFSET(0x20928CC0)
#define JGNNOJEEBLP_FGGLJIMHKIB_OFFSET UNITYSDK_OFFSET(0x20928CD0)
#define JGNNOJEEBLP_HKDNAMGMIII_OFFSET UNITYSDK_OFFSET(0x20928CE0)
#define JGNNOJEEBLP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20928CF0)
#define JGNNOJEEBLP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20928E00)
#define JGNNOJEEBLP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20928ED0)
#define JGNNOJEEBLP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20928F00)
#define JGNNOJEEBLP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20928F60)
#define JGNNOJEEBLP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20929040)
#define JGNNOJEEBLP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20929150)
#define JGNNOJEEBLP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20929190)

namespace offsets {
struct JGNNOJEEBLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GFMHFBDKDOE = 0x18u;
    static constexpr ::std::size_t kField_AIIBKJHJCMB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2D0C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20928C00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20928C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20929310u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20928B90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20928BF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20928C40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NNBHOEMFHIF = 0x20928CB0u;
    static constexpr ::std::uintptr_t kRva_FOPLDCBOMFM = 0x20928CC0u;
    static constexpr ::std::uintptr_t kRva_FGGLJIMHKIB = 0x20928CD0u;
    static constexpr ::std::uintptr_t kRva_HKDNAMGMIII = 0x20928CE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20928CF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20928E00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20928ED0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20928F00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20928F60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20929040u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20929150u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20929190u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGNNOJEEBLP_TypeDefinitionIndex = 36680u;
#pragma pack(push, 1)
class JGNNOJEEBLP : public ::Il2CppObject {
public:
    using u_u_c = ::JGNNOJEEBLP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GFMHFBDKDOE; // 0x18
    ::System::UInt32 AIIBKJHJCMB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGNNOJEEBLP_TypeDefinitionIndex, 0x2D0C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20928C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20928C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JGNNOJEEBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20929310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20928B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20928BF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JGNNOJEEBLP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20928C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JGNNOJEEBLP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGNNOJEEBLP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JGNNOJEEBLP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JGNNOJEEBLP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NNBHOEMFHIF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NNBHOEMFHIF { static constexpr ::std::uintptr_t rva = 0x20928CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBHOEMFHIF"; using Fn = Fn_NNBHOEMFHIF; };
    ::System::UInt32 NNBHOEMFHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_NNBHOEMFHIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_NNBHOEMFHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOPLDCBOMFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOPLDCBOMFM { static constexpr ::std::uintptr_t rva = 0x20928CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPLDCBOMFM"; using Fn = Fn_FOPLDCBOMFM; };
    ::System::Void FOPLDCBOMFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_FOPLDCBOMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_FOPLDCBOMFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGGLJIMHKIB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FGGLJIMHKIB { static constexpr ::std::uintptr_t rva = 0x20928CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGLJIMHKIB"; using Fn = Fn_FGGLJIMHKIB; };
    ::System::UInt32 FGGLJIMHKIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_FGGLJIMHKIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_FGGLJIMHKIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKDNAMGMIII = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKDNAMGMIII { static constexpr ::std::uintptr_t rva = 0x20928CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDNAMGMIII"; using Fn = Fn_HKDNAMGMIII; };
    ::System::Void HKDNAMGMIII(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_HKDNAMGMIII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_HKDNAMGMIII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20928CF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20928E00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JGNNOJEEBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JGNNOJEEBLP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20928ED0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20928F00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20928F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20929040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20929150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JGNNOJEEBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JGNNOJEEBLP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20929190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNOJEEBLP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNOJEEBLP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGNNOJEEBLP) == 0x20, "JGNNOJEEBLP size mismatch");
static_assert(offsetof(JGNNOJEEBLP, DHHIJOGAOFI) == 0x10, "JGNNOJEEBLP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JGNNOJEEBLP, GFMHFBDKDOE) == 0x18, "JGNNOJEEBLP.GFMHFBDKDOE offset mismatch");
static_assert(offsetof(JGNNOJEEBLP, AIIBKJHJCMB) == 0x1C, "JGNNOJEEBLP.AIIBKJHJCMB offset mismatch");
UNITYSDK_DIAG_POP
