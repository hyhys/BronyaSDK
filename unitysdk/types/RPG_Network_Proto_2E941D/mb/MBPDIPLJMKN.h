#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mb/MBPDIPLJMKN__MNHHOKJINCE.h"

#define MBPDIPLJMKN_CTOR_OFFSET UNITYSDK_OFFSET(0x20C18F20)
#define MBPDIPLJMKN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C18F30)
#define MBPDIPLJMKN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C199A0)
#define MBPDIPLJMKN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C18EB0)
#define MBPDIPLJMKN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C18F10)
#define MBPDIPLJMKN_CLONE_OFFSET UNITYSDK_OFFSET(0x20C19090)
#define MBPDIPLJMKN_ODEGHBCBLEG_OFFSET UNITYSDK_OFFSET(0x20C19010)
#define MBPDIPLJMKN_KMKINFNDDJE_OFFSET UNITYSDK_OFFSET(0x20C19070)
#define MBPDIPLJMKN_AKOMDELNBNA_OFFSET UNITYSDK_OFFSET(0x20C190E0)
#define MBPDIPLJMKN_LFBLAMICPJK_OFFSET UNITYSDK_OFFSET(0x20C190F0)
#define MBPDIPLJMKN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C19100)
#define MBPDIPLJMKN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C19160)
#define MBPDIPLJMKN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C19370)
#define MBPDIPLJMKN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C19410)
#define MBPDIPLJMKN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C19470)
#define MBPDIPLJMKN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C19540)
#define MBPDIPLJMKN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C195E0)
#define MBPDIPLJMKN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C19760)

namespace offsets {
struct MBPDIPLJMKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PMNOHALFBLB = 0x18u;
    static constexpr ::std::size_t kField_JKMNENBMFMJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C18F20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C18F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C199A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C18EB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C18F10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C19090u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ODEGHBCBLEG = 0x20C19010u;
    static constexpr ::std::uintptr_t kRva_KMKINFNDDJE = 0x20C19070u;
    static constexpr ::std::uintptr_t kRva_AKOMDELNBNA = 0x20C190E0u;
    static constexpr ::std::uintptr_t kRva_LFBLAMICPJK = 0x20C190F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C19100u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C19160u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C19370u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C19410u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C19470u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C19540u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C195E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C19760u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPDIPLJMKN_TypeDefinitionIndex = 30587u;
#pragma pack(push, 1)
class MBPDIPLJMKN : public ::Il2CppObject {
public:
    using MNHHOKJINCE = ::MBPDIPLJMKN__MNHHOKJINCE;
    using u_u_c = ::MBPDIPLJMKN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* PMNOHALFBLB; // 0x18
    ::MBPDIPLJMKN__MNHHOKJINCE JKMNENBMFMJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MBPDIPLJMKN_TypeDefinitionIndex, 0x12C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C18F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MBPDIPLJMKN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C18F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MBPDIPLJMKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBPDIPLJMKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C199A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C18EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C18F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MBPDIPLJMKN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C19090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MBPDIPLJMKN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBPDIPLJMKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MBPDIPLJMKN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MBPDIPLJMKN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ODEGHBCBLEG = ::ELGLKEAPLGM* (*)(void*, const ::MethodInfo*);
    struct Hook_ODEGHBCBLEG { static constexpr ::std::uintptr_t rva = 0x20C19010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEGHBCBLEG"; using Fn = Fn_ODEGHBCBLEG; };
    ::ELGLKEAPLGM* ODEGHBCBLEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_ODEGHBCBLEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELGLKEAPLGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_ODEGHBCBLEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMKINFNDDJE = ::System::Void (*)(void*, ::ELGLKEAPLGM*, const ::MethodInfo*);
    struct Hook_KMKINFNDDJE { static constexpr ::std::uintptr_t rva = 0x20C19070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKINFNDDJE"; using Fn = Fn_KMKINFNDDJE; };
    ::System::Void KMKINFNDDJE(::ELGLKEAPLGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_KMKINFNDDJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELGLKEAPLGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_KMKINFNDDJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKOMDELNBNA = ::MBPDIPLJMKN__MNHHOKJINCE (*)(void*, const ::MethodInfo*);
    struct Hook_AKOMDELNBNA { static constexpr ::std::uintptr_t rva = 0x20C190E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOMDELNBNA"; using Fn = Fn_AKOMDELNBNA; };
    ::MBPDIPLJMKN__MNHHOKJINCE AKOMDELNBNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_AKOMDELNBNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MBPDIPLJMKN__MNHHOKJINCE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_AKOMDELNBNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFBLAMICPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFBLAMICPJK { static constexpr ::std::uintptr_t rva = 0x20C190F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBLAMICPJK"; using Fn = Fn_LFBLAMICPJK; };
    ::System::Void LFBLAMICPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_LFBLAMICPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_LFBLAMICPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C19100u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MBPDIPLJMKN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C19160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MBPDIPLJMKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBPDIPLJMKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MBPDIPLJMKN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C19370u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C19410u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C19470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C19540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MBPDIPLJMKN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C195E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MBPDIPLJMKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBPDIPLJMKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MBPDIPLJMKN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C19760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPDIPLJMKN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPDIPLJMKN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPDIPLJMKN) == 0x28, "MBPDIPLJMKN size mismatch");
static_assert(offsetof(MBPDIPLJMKN, DHHIJOGAOFI) == 0x10, "MBPDIPLJMKN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MBPDIPLJMKN, PMNOHALFBLB) == 0x18, "MBPDIPLJMKN.PMNOHALFBLB offset mismatch");
static_assert(offsetof(MBPDIPLJMKN, JKMNENBMFMJ) == 0x20, "MBPDIPLJMKN.JKMNENBMFMJ offset mismatch");
UNITYSDK_DIAG_POP
