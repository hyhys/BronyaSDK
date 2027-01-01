#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oe/OEJKAOKHPPL__IOCNKFFOJGJ.h"

#define OEJKAOKHPPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF96280)
#define OEJKAOKHPPL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF96290)
#define OEJKAOKHPPL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF96C10)
#define OEJKAOKHPPL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF96210)
#define OEJKAOKHPPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF96270)
#define OEJKAOKHPPL_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF96410)
#define OEJKAOKHPPL_EPDCOFNLGJP_OFFSET UNITYSDK_OFFSET(0x1FF96360)
#define OEJKAOKHPPL_COMICMLGGBM_OFFSET UNITYSDK_OFFSET(0x1FF963E0)
#define OEJKAOKHPPL_DLAKPEKOGBO_OFFSET UNITYSDK_OFFSET(0x1FF96460)
#define OEJKAOKHPPL_GJDIFKNGLMM_OFFSET UNITYSDK_OFFSET(0x1FF96470)
#define OEJKAOKHPPL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF96480)
#define OEJKAOKHPPL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF964E0)
#define OEJKAOKHPPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF966E0)
#define OEJKAOKHPPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF96780)
#define OEJKAOKHPPL_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF967E0)
#define OEJKAOKHPPL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF968B0)
#define OEJKAOKHPPL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF969C0)
#define OEJKAOKHPPL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF96A90)

namespace offsets {
struct OEJKAOKHPPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30645u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMHBAOIIKLC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_IPIELNAKPKI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x68170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF96280u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF96290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF96C10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF96210u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF96270u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF96410u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EPDCOFNLGJP = 0x1FF96360u;
    static constexpr ::std::uintptr_t kRva_COMICMLGGBM = 0x1FF963E0u;
    static constexpr ::std::uintptr_t kRva_DLAKPEKOGBO = 0x1FF96460u;
    static constexpr ::std::uintptr_t kRva_GJDIFKNGLMM = 0x1FF96470u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF96480u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF964E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF966E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF96780u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF967E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF968B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF969C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF96A90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJKAOKHPPL_TypeDefinitionIndex = 30645u;
#pragma pack(push, 1)
class OEJKAOKHPPL : public ::Il2CppObject {
public:
    using IOCNKFFOJGJ = ::OEJKAOKHPPL__IOCNKFFOJGJ;
    using u_u_c = ::OEJKAOKHPPL__u_u_c;
    ::Il2CppObject* EMHBAOIIKLC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::OEJKAOKHPPL__IOCNKFFOJGJ IPIELNAKPKI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OEJKAOKHPPL_TypeDefinitionIndex, 0x68170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF96280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF96290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OEJKAOKHPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF96C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF96210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF96270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OEJKAOKHPPL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF96410u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OEJKAOKHPPL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEJKAOKHPPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OEJKAOKHPPL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OEJKAOKHPPL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EPDCOFNLGJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPDCOFNLGJP { static constexpr ::std::uintptr_t rva = 0x1FF96360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDCOFNLGJP"; using Fn = Fn_EPDCOFNLGJP; };
    ::System::UInt32 EPDCOFNLGJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_EPDCOFNLGJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_EPDCOFNLGJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COMICMLGGBM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COMICMLGGBM { static constexpr ::std::uintptr_t rva = 0x1FF963E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMICMLGGBM"; using Fn = Fn_COMICMLGGBM; };
    ::System::Void COMICMLGGBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_COMICMLGGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_COMICMLGGBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAKPEKOGBO = ::OEJKAOKHPPL__IOCNKFFOJGJ (*)(void*, const ::MethodInfo*);
    struct Hook_DLAKPEKOGBO { static constexpr ::std::uintptr_t rva = 0x1FF96460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAKPEKOGBO"; using Fn = Fn_DLAKPEKOGBO; };
    ::OEJKAOKHPPL__IOCNKFFOJGJ DLAKPEKOGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_DLAKPEKOGBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEJKAOKHPPL__IOCNKFFOJGJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_DLAKPEKOGBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDIFKNGLMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJDIFKNGLMM { static constexpr ::std::uintptr_t rva = 0x1FF96470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDIFKNGLMM"; using Fn = Fn_GJDIFKNGLMM; };
    ::System::Void GJDIFKNGLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_GJDIFKNGLMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_GJDIFKNGLMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF96480u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF964E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OEJKAOKHPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OEJKAOKHPPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF966E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF96780u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF967E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF968B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF969C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OEJKAOKHPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OEJKAOKHPPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF96A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJKAOKHPPL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJKAOKHPPL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJKAOKHPPL) == 0x28, "OEJKAOKHPPL size mismatch");
static_assert(offsetof(OEJKAOKHPPL, EMHBAOIIKLC) == 0x10, "OEJKAOKHPPL.EMHBAOIIKLC offset mismatch");
static_assert(offsetof(OEJKAOKHPPL, DHHIJOGAOFI) == 0x18, "OEJKAOKHPPL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OEJKAOKHPPL, IPIELNAKPKI) == 0x20, "OEJKAOKHPPL.IPIELNAKPKI offset mismatch");
UNITYSDK_DIAG_POP
