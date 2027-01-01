#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJFOPFLLELH_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA0CC0)
#define NJFOPFLLELH_GPCHGILIMNO_OFFSET UNITYSDK_OFFSET(0xCCA0CD0)
#define NJFOPFLLELH_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0xCCA0E00)
#define NJFOPFLLELH_SET_ISDONE_OFFSET UNITYSDK_OFFSET(0xCCA0E10)

namespace offsets {
struct NJFOPFLLELH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHNLDHKAMEE = 0x10u;
    static constexpr ::std::size_t kField_m_IsDone_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA0CC0u;
    static constexpr ::std::uintptr_t kRva_GPCHGILIMNO = 0xCCA0CD0u;
    static constexpr int kSlot_GPCHGILIMNO = 5;
    static constexpr ::std::uintptr_t kRva_get_IsDone = 0xCCA0E00u;
    static constexpr int kSlot_get_IsDone = 4;
    static constexpr ::std::uintptr_t kRva_set_IsDone = 0xCCA0E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJFOPFLLELH_TypeDefinitionIndex = 65012u;
#pragma pack(push, 1)
class NJFOPFLLELH : public ::Il2CppObject {
public:
    ::HNCHGCMKAKE* OHNLDHKAMEE; // 0x10
    ::System::Boolean m_IsDone_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HNCHGCMKAKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HNCHGCMKAKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOPFLLELH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCHGCMKAKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOPFLLELH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPCHGILIMNO = ::System::Void (*)(void*, ::RPG::Client::ArchiveData*, const ::MethodInfo*);
    struct Hook_GPCHGILIMNO { static constexpr ::std::uintptr_t rva = 0xCCA0CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GPCHGILIMNO"; using Fn = Fn_GPCHGILIMNO; };
    ::System::Void GPCHGILIMNO(::RPG::Client::ArchiveData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOPFLLELH_GPCHGILIMNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ArchiveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOPFLLELH_GPCHGILIMNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GPCHGILIMNO(::RPG::Client::ArchiveData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDone { static constexpr ::std::uintptr_t rva = 0xCCA0E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsDone"; using Fn = Fn_get_IsDone; };
    ::System::Boolean get_IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOPFLLELH_GET_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOPFLLELH_GET_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsDone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDone { static constexpr ::std::uintptr_t rva = 0xCCA0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDone"; using Fn = Fn_set_IsDone; };
    ::System::Void set_IsDone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOPFLLELH_SET_ISDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOPFLLELH_SET_ISDONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJFOPFLLELH) == 0x20, "NJFOPFLLELH size mismatch");
static_assert(offsetof(NJFOPFLLELH, OHNLDHKAMEE) == 0x10, "NJFOPFLLELH.OHNLDHKAMEE offset mismatch");
static_assert(offsetof(NJFOPFLLELH, m_IsDone_k_u_BackingField) == 0x18, "NJFOPFLLELH.m_IsDone_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
