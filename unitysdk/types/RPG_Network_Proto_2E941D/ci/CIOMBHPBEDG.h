#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bf/BFBCFAIOIEK.h"

#define CIOMBHPBEDG_CTOR_OFFSET UNITYSDK_OFFSET(0x20275B90)
#define CIOMBHPBEDG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20275BA0)
#define CIOMBHPBEDG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20276530)
#define CIOMBHPBEDG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20275B20)
#define CIOMBHPBEDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20275B80)
#define CIOMBHPBEDG_CLONE_OFFSET UNITYSDK_OFFSET(0x20275C20)
#define CIOMBHPBEDG_COJIOLBGBKJ_OFFSET UNITYSDK_OFFSET(0x20275CE0)
#define CIOMBHPBEDG_OBLENJKEMOG_OFFSET UNITYSDK_OFFSET(0x20275CF0)
#define CIOMBHPBEDG_INIJNBGAGAP_OFFSET UNITYSDK_OFFSET(0x20275D00)
#define CIOMBHPBEDG_CKDBNMKAHIC_OFFSET UNITYSDK_OFFSET(0x20275D10)
#define CIOMBHPBEDG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20275D20)
#define CIOMBHPBEDG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20275ED0)
#define CIOMBHPBEDG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20276050)
#define CIOMBHPBEDG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20276090)
#define CIOMBHPBEDG_WRITETO_OFFSET UNITYSDK_OFFSET(0x202760F0)
#define CIOMBHPBEDG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202761E0)
#define CIOMBHPBEDG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202762F0)
#define CIOMBHPBEDG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20276380)

namespace offsets {
struct CIOMBHPBEDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MOFJDAHGHJM = 0x18u;
    static constexpr ::std::size_t kField_NMOKBGIAPKK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1A460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20275B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20275BA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20276530u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20275B20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20275B80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20275C20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_COJIOLBGBKJ = 0x20275CE0u;
    static constexpr ::std::uintptr_t kRva_OBLENJKEMOG = 0x20275CF0u;
    static constexpr ::std::uintptr_t kRva_INIJNBGAGAP = 0x20275D00u;
    static constexpr ::std::uintptr_t kRva_CKDBNMKAHIC = 0x20275D10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20275D20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20275ED0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20276050u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20276090u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202760F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202761E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202762F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20276380u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIOMBHPBEDG_TypeDefinitionIndex = 26392u;
#pragma pack(push, 1)
class CIOMBHPBEDG : public ::Il2CppObject {
public:
    using u_u_c = ::CIOMBHPBEDG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::FCKNFOKENDN* MOFJDAHGHJM; // 0x18
    ::BFBCFAIOIEK NMOKBGIAPKK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CIOMBHPBEDG_TypeDefinitionIndex, 0x1A460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20275B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CIOMBHPBEDG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20275BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CIOMBHPBEDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIOMBHPBEDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20276530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20275B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20275B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CIOMBHPBEDG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20275C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CIOMBHPBEDG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIOMBHPBEDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CIOMBHPBEDG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CIOMBHPBEDG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_COJIOLBGBKJ = ::BFBCFAIOIEK (*)(void*, const ::MethodInfo*);
    struct Hook_COJIOLBGBKJ { static constexpr ::std::uintptr_t rva = 0x20275CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJIOLBGBKJ"; using Fn = Fn_COJIOLBGBKJ; };
    ::BFBCFAIOIEK COJIOLBGBKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_COJIOLBGBKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFBCFAIOIEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_COJIOLBGBKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBLENJKEMOG = ::System::Void (*)(void*, ::BFBCFAIOIEK, const ::MethodInfo*);
    struct Hook_OBLENJKEMOG { static constexpr ::std::uintptr_t rva = 0x20275CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLENJKEMOG"; using Fn = Fn_OBLENJKEMOG; };
    ::System::Void OBLENJKEMOG(::BFBCFAIOIEK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_OBLENJKEMOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFBCFAIOIEK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_OBLENJKEMOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INIJNBGAGAP = ::FCKNFOKENDN* (*)(void*, const ::MethodInfo*);
    struct Hook_INIJNBGAGAP { static constexpr ::std::uintptr_t rva = 0x20275D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJNBGAGAP"; using Fn = Fn_INIJNBGAGAP; };
    ::FCKNFOKENDN* INIJNBGAGAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_INIJNBGAGAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCKNFOKENDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_INIJNBGAGAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKDBNMKAHIC = ::System::Void (*)(void*, ::FCKNFOKENDN*, const ::MethodInfo*);
    struct Hook_CKDBNMKAHIC { static constexpr ::std::uintptr_t rva = 0x20275D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDBNMKAHIC"; using Fn = Fn_CKDBNMKAHIC; };
    ::System::Void CKDBNMKAHIC(::FCKNFOKENDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_CKDBNMKAHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCKNFOKENDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_CKDBNMKAHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20275D20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CIOMBHPBEDG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20275ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CIOMBHPBEDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CIOMBHPBEDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CIOMBHPBEDG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20276050u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20276090u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202760F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202761E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CIOMBHPBEDG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202762F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CIOMBHPBEDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIOMBHPBEDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CIOMBHPBEDG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20276380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOMBHPBEDG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOMBHPBEDG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIOMBHPBEDG) == 0x28, "CIOMBHPBEDG size mismatch");
static_assert(offsetof(CIOMBHPBEDG, DHHIJOGAOFI) == 0x10, "CIOMBHPBEDG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CIOMBHPBEDG, MOFJDAHGHJM) == 0x18, "CIOMBHPBEDG.MOFJDAHGHJM offset mismatch");
static_assert(offsetof(CIOMBHPBEDG, NMOKBGIAPKK) == 0x20, "CIOMBHPBEDG.NMOKBGIAPKK offset mismatch");
UNITYSDK_DIAG_POP
