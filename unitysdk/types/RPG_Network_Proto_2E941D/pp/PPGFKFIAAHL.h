#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ij/IJGOMNMKCDJ.h"

#define PPGFKFIAAHL_CTOR_OFFSET UNITYSDK_OFFSET(0x20153E50)
#define PPGFKFIAAHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20153E60)
#define PPGFKFIAAHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x201547B0)
#define PPGFKFIAAHL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20153E10)
#define PPGFKFIAAHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20153E40)
#define PPGFKFIAAHL_CLONE_OFFSET UNITYSDK_OFFSET(0x20153EE0)
#define PPGFKFIAAHL_EEJELPNLJND_OFFSET UNITYSDK_OFFSET(0x20153F70)
#define PPGFKFIAAHL_OBOGDODBLCE_OFFSET UNITYSDK_OFFSET(0x20153F80)
#define PPGFKFIAAHL_NHCJOPGKMFM_OFFSET UNITYSDK_OFFSET(0x20153F90)
#define PPGFKFIAAHL_CEDDLLLMHPF_OFFSET UNITYSDK_OFFSET(0x20153FA0)
#define PPGFKFIAAHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20153FB0)
#define PPGFKFIAAHL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20154130)
#define PPGFKFIAAHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201542B0)
#define PPGFKFIAAHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20154310)
#define PPGFKFIAAHL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20154370)
#define PPGFKFIAAHL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20154460)
#define PPGFKFIAAHL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20154570)
#define PPGFKFIAAHL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20154620)

namespace offsets {
struct PPGFKFIAAHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29823u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PNFICIFGGPI = 0x18u;
    static constexpr ::std::size_t kField_BHLCLLHLLPJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20153E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20153E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201547B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20153E10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20153E40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20153EE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EEJELPNLJND = 0x20153F70u;
    static constexpr ::std::uintptr_t kRva_OBOGDODBLCE = 0x20153F80u;
    static constexpr ::std::uintptr_t kRva_NHCJOPGKMFM = 0x20153F90u;
    static constexpr ::std::uintptr_t kRva_CEDDLLLMHPF = 0x20153FA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20153FB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20154130u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201542B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20154310u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20154370u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20154460u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20154570u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20154620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPGFKFIAAHL_TypeDefinitionIndex = 29823u;
#pragma pack(push, 1)
class PPGFKFIAAHL : public ::Il2CppObject {
public:
    using u_u_c = ::PPGFKFIAAHL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::KDANACKPJIP* PNFICIFGGPI; // 0x18
    ::IJGOMNMKCDJ BHLCLLHLLPJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPGFKFIAAHL_TypeDefinitionIndex, 0x29C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20153E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPGFKFIAAHL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20153E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPGFKFIAAHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPGFKFIAAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201547B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20153E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20153E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PPGFKFIAAHL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20153EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PPGFKFIAAHL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPGFKFIAAHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PPGFKFIAAHL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PPGFKFIAAHL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEJELPNLJND = ::IJGOMNMKCDJ (*)(void*, const ::MethodInfo*);
    struct Hook_EEJELPNLJND { static constexpr ::std::uintptr_t rva = 0x20153F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJELPNLJND"; using Fn = Fn_EEJELPNLJND; };
    ::IJGOMNMKCDJ EEJELPNLJND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_EEJELPNLJND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJGOMNMKCDJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_EEJELPNLJND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBOGDODBLCE = ::System::Void (*)(void*, ::IJGOMNMKCDJ, const ::MethodInfo*);
    struct Hook_OBOGDODBLCE { static constexpr ::std::uintptr_t rva = 0x20153F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOGDODBLCE"; using Fn = Fn_OBOGDODBLCE; };
    ::System::Void OBOGDODBLCE(::IJGOMNMKCDJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_OBOGDODBLCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJGOMNMKCDJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_OBOGDODBLCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHCJOPGKMFM = ::KDANACKPJIP* (*)(void*, const ::MethodInfo*);
    struct Hook_NHCJOPGKMFM { static constexpr ::std::uintptr_t rva = 0x20153F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCJOPGKMFM"; using Fn = Fn_NHCJOPGKMFM; };
    ::KDANACKPJIP* NHCJOPGKMFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_NHCJOPGKMFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDANACKPJIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_NHCJOPGKMFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEDDLLLMHPF = ::System::Void (*)(void*, ::KDANACKPJIP*, const ::MethodInfo*);
    struct Hook_CEDDLLLMHPF { static constexpr ::std::uintptr_t rva = 0x20153FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDDLLLMHPF"; using Fn = Fn_CEDDLLLMHPF; };
    ::System::Void CEDDLLLMHPF(::KDANACKPJIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_CEDDLLLMHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDANACKPJIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_CEDDLLLMHPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20153FB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PPGFKFIAAHL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20154130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PPGFKFIAAHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PPGFKFIAAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PPGFKFIAAHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201542B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20154310u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20154370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20154460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PPGFKFIAAHL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20154570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PPGFKFIAAHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPGFKFIAAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PPGFKFIAAHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20154620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGFKFIAAHL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGFKFIAAHL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPGFKFIAAHL) == 0x28, "PPGFKFIAAHL size mismatch");
static_assert(offsetof(PPGFKFIAAHL, DHHIJOGAOFI) == 0x10, "PPGFKFIAAHL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PPGFKFIAAHL, PNFICIFGGPI) == 0x18, "PPGFKFIAAHL.PNFICIFGGPI offset mismatch");
static_assert(offsetof(PPGFKFIAAHL, BHLCLLHLLPJ) == 0x20, "PPGFKFIAAHL.BHLCLLHLLPJ offset mismatch");
UNITYSDK_DIAG_POP
