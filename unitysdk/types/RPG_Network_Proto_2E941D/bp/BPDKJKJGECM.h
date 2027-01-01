#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bp/BPDKJKJGECM__OIMAGJIJPMM.h"

#define BPDKJKJGECM_CTOR_OFFSET UNITYSDK_OFFSET(0x201CDB20)
#define BPDKJKJGECM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201CDB30)
#define BPDKJKJGECM_CCTOR_OFFSET UNITYSDK_OFFSET(0x201CE5B0)
#define BPDKJKJGECM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201CDAB0)
#define BPDKJKJGECM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201CDB10)
#define BPDKJKJGECM_CLONE_OFFSET UNITYSDK_OFFSET(0x201CDC90)
#define BPDKJKJGECM_IHOEEJENJCH_OFFSET UNITYSDK_OFFSET(0x201CDC10)
#define BPDKJKJGECM_MDNAHPDAJFJ_OFFSET UNITYSDK_OFFSET(0x201CDC70)
#define BPDKJKJGECM_OELNNNBFPPB_OFFSET UNITYSDK_OFFSET(0x201CDCE0)
#define BPDKJKJGECM_GIFEHGHLKHM_OFFSET UNITYSDK_OFFSET(0x201CDCF0)
#define BPDKJKJGECM_EQUALS_OFFSET UNITYSDK_OFFSET(0x201CDD00)
#define BPDKJKJGECM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201CDD60)
#define BPDKJKJGECM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201CDF70)
#define BPDKJKJGECM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201CE010)
#define BPDKJKJGECM_WRITETO_OFFSET UNITYSDK_OFFSET(0x201CE070)
#define BPDKJKJGECM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201CE140)
#define BPDKJKJGECM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201CE1E0)
#define BPDKJKJGECM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201CE360)

namespace offsets {
struct BPDKJKJGECM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29950u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EOEMPHLGGLE = 0x18u;
    static constexpr ::std::size_t kField_MLHDHBILHNH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4A240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201CDB20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201CDB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201CE5B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201CDAB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201CDB10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201CDC90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IHOEEJENJCH = 0x201CDC10u;
    static constexpr ::std::uintptr_t kRva_MDNAHPDAJFJ = 0x201CDC70u;
    static constexpr ::std::uintptr_t kRva_OELNNNBFPPB = 0x201CDCE0u;
    static constexpr ::std::uintptr_t kRva_GIFEHGHLKHM = 0x201CDCF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201CDD00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201CDD60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201CDF70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201CE010u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201CE070u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201CE140u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201CE1E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201CE360u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDKJKJGECM_TypeDefinitionIndex = 29950u;
#pragma pack(push, 1)
class BPDKJKJGECM : public ::Il2CppObject {
public:
    using OIMAGJIJPMM = ::BPDKJKJGECM__OIMAGJIJPMM;
    using u_u_c = ::BPDKJKJGECM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EOEMPHLGGLE; // 0x18
    ::BPDKJKJGECM__OIMAGJIJPMM MLHDHBILHNH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPDKJKJGECM_TypeDefinitionIndex, 0x4A240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201CDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BPDKJKJGECM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201CDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BPDKJKJGECM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPDKJKJGECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201CE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201CDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201CDB10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BPDKJKJGECM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201CDC90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BPDKJKJGECM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPDKJKJGECM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BPDKJKJGECM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BPDKJKJGECM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHOEEJENJCH = ::NECNANNNGBN* (*)(void*, const ::MethodInfo*);
    struct Hook_IHOEEJENJCH { static constexpr ::std::uintptr_t rva = 0x201CDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOEEJENJCH"; using Fn = Fn_IHOEEJENJCH; };
    ::NECNANNNGBN* IHOEEJENJCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_IHOEEJENJCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NECNANNNGBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_IHOEEJENJCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDNAHPDAJFJ = ::System::Void (*)(void*, ::NECNANNNGBN*, const ::MethodInfo*);
    struct Hook_MDNAHPDAJFJ { static constexpr ::std::uintptr_t rva = 0x201CDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNAHPDAJFJ"; using Fn = Fn_MDNAHPDAJFJ; };
    ::System::Void MDNAHPDAJFJ(::NECNANNNGBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_MDNAHPDAJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NECNANNNGBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_MDNAHPDAJFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OELNNNBFPPB = ::BPDKJKJGECM__OIMAGJIJPMM (*)(void*, const ::MethodInfo*);
    struct Hook_OELNNNBFPPB { static constexpr ::std::uintptr_t rva = 0x201CDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELNNNBFPPB"; using Fn = Fn_OELNNNBFPPB; };
    ::BPDKJKJGECM__OIMAGJIJPMM OELNNNBFPPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_OELNNNBFPPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPDKJKJGECM__OIMAGJIJPMM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_OELNNNBFPPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIFEHGHLKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIFEHGHLKHM { static constexpr ::std::uintptr_t rva = 0x201CDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIFEHGHLKHM"; using Fn = Fn_GIFEHGHLKHM; };
    ::System::Void GIFEHGHLKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_GIFEHGHLKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_GIFEHGHLKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201CDD00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BPDKJKJGECM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201CDD60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BPDKJKJGECM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BPDKJKJGECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BPDKJKJGECM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201CDF70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201CE010u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201CE070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201CE140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BPDKJKJGECM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201CE1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BPDKJKJGECM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPDKJKJGECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BPDKJKJGECM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201CE360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDKJKJGECM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDKJKJGECM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDKJKJGECM) == 0x28, "BPDKJKJGECM size mismatch");
static_assert(offsetof(BPDKJKJGECM, DHHIJOGAOFI) == 0x10, "BPDKJKJGECM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BPDKJKJGECM, EOEMPHLGGLE) == 0x18, "BPDKJKJGECM.EOEMPHLGGLE offset mismatch");
static_assert(offsetof(BPDKJKJGECM, MLHDHBILHNH) == 0x20, "BPDKJKJGECM.MLHDHBILHNH offset mismatch");
UNITYSDK_DIAG_POP
