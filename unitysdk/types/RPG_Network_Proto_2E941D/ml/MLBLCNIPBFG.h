#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLBLCNIPBFG_CTOR_OFFSET UNITYSDK_OFFSET(0x20C988C0)
#define MLBLCNIPBFG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C988D0)
#define MLBLCNIPBFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C98F80)
#define MLBLCNIPBFG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C98880)
#define MLBLCNIPBFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C988B0)
#define MLBLCNIPBFG_CLONE_OFFSET UNITYSDK_OFFSET(0x20C98900)
#define MLBLCNIPBFG_BIKLNOEMCJO_OFFSET UNITYSDK_OFFSET(0x20C98950)
#define MLBLCNIPBFG_OCBHPCJNLGL_OFFSET UNITYSDK_OFFSET(0x20C98960)
#define MLBLCNIPBFG_JGKKIODILCO_OFFSET UNITYSDK_OFFSET(0x20C98970)
#define MLBLCNIPBFG_KAADEPADNMH_OFFSET UNITYSDK_OFFSET(0x20C98980)
#define MLBLCNIPBFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C98990)
#define MLBLCNIPBFG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C98A70)
#define MLBLCNIPBFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C98B40)
#define MLBLCNIPBFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C98B70)
#define MLBLCNIPBFG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C98BD0)
#define MLBLCNIPBFG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C98CB0)
#define MLBLCNIPBFG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C98DC0)
#define MLBLCNIPBFG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C98E00)

namespace offsets {
struct MLBLCNIPBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33057u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KBBFPCGLDCN = 0x18u;
    static constexpr ::std::size_t kField_EMEDPJEGFNE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3BD00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C988C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C988D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C98F80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C98880u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C988B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C98900u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BIKLNOEMCJO = 0x20C98950u;
    static constexpr ::std::uintptr_t kRva_OCBHPCJNLGL = 0x20C98960u;
    static constexpr ::std::uintptr_t kRva_JGKKIODILCO = 0x20C98970u;
    static constexpr ::std::uintptr_t kRva_KAADEPADNMH = 0x20C98980u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C98990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C98A70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C98B40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C98B70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C98BD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C98CB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C98DC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C98E00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLBLCNIPBFG_TypeDefinitionIndex = 33057u;
#pragma pack(push, 1)
class MLBLCNIPBFG : public ::Il2CppObject {
public:
    using u_u_c = ::MLBLCNIPBFG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KBBFPCGLDCN; // 0x18
    ::System::UInt32 EMEDPJEGFNE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MLBLCNIPBFG_TypeDefinitionIndex, 0x3BD00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MLBLCNIPBFG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MLBLCNIPBFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLBLCNIPBFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C98F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C98880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C988B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MLBLCNIPBFG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C98900u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MLBLCNIPBFG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLBLCNIPBFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MLBLCNIPBFG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MLBLCNIPBFG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BIKLNOEMCJO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIKLNOEMCJO { static constexpr ::std::uintptr_t rva = 0x20C98950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKLNOEMCJO"; using Fn = Fn_BIKLNOEMCJO; };
    ::System::UInt32 BIKLNOEMCJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_BIKLNOEMCJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_BIKLNOEMCJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCBHPCJNLGL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OCBHPCJNLGL { static constexpr ::std::uintptr_t rva = 0x20C98960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCBHPCJNLGL"; using Fn = Fn_OCBHPCJNLGL; };
    ::System::Void OCBHPCJNLGL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_OCBHPCJNLGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_OCBHPCJNLGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGKKIODILCO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGKKIODILCO { static constexpr ::std::uintptr_t rva = 0x20C98970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKKIODILCO"; using Fn = Fn_JGKKIODILCO; };
    ::System::UInt32 JGKKIODILCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_JGKKIODILCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_JGKKIODILCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAADEPADNMH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAADEPADNMH { static constexpr ::std::uintptr_t rva = 0x20C98980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAADEPADNMH"; using Fn = Fn_KAADEPADNMH; };
    ::System::Void KAADEPADNMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_KAADEPADNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_KAADEPADNMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C98990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MLBLCNIPBFG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C98A70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MLBLCNIPBFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MLBLCNIPBFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MLBLCNIPBFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C98B40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C98B70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C98BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C98CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MLBLCNIPBFG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C98DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MLBLCNIPBFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLBLCNIPBFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MLBLCNIPBFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C98E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBLCNIPBFG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBLCNIPBFG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLBLCNIPBFG) == 0x20, "MLBLCNIPBFG size mismatch");
static_assert(offsetof(MLBLCNIPBFG, DHHIJOGAOFI) == 0x10, "MLBLCNIPBFG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MLBLCNIPBFG, KBBFPCGLDCN) == 0x18, "MLBLCNIPBFG.KBBFPCGLDCN offset mismatch");
static_assert(offsetof(MLBLCNIPBFG, EMEDPJEGFNE) == 0x1C, "MLBLCNIPBFG.EMEDPJEGFNE offset mismatch");
UNITYSDK_DIAG_POP
