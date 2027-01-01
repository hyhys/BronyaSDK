#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDIIMGDNFNI_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6B5A0)
#define DDIIMGDNFNI_HMEPDEMFCOH_OFFSET UNITYSDK_OFFSET(0xFB6B780)
#define DDIIMGDNFNI_CMFFIKEPGIO_OFFSET UNITYSDK_OFFSET(0xFB6B7C0)
#define DDIIMGDNFNI_GET_PASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xFB6B810)
#define DDIIMGDNFNI_SET_PASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xFB6B820)

namespace offsets {
struct DDIIMGDNFNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77742u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAOIHBMMHDB = 0x10u;
    static constexpr ::std::size_t kField_m_PassengerData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6B5A0u;
    static constexpr ::std::uintptr_t kRva_HMEPDEMFCOH = 0xFB6B780u;
    static constexpr ::std::uintptr_t kRva_CMFFIKEPGIO = 0xFB6B7C0u;
    static constexpr ::std::uintptr_t kRva_get_PassengerData = 0xFB6B810u;
    static constexpr ::std::uintptr_t kRva_set_PassengerData = 0xFB6B820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDIIMGDNFNI_TypeDefinitionIndex = 77742u;
#pragma pack(push, 1)
class DDIIMGDNFNI : public ::Il2CppObject {
public:
    ::Il2CppArray<::LLGOBCPGKOB*>* HAOIHBMMHDB; // 0x10
    ::RPG::Client::TrainParty::TrainPartyPassengerData* m_PassengerData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LKIOMEBIICO*, ::RPG::Client::TrainParty::TrainPartyPassengerManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LKIOMEBIICO* a1, ::RPG::Client::TrainParty::TrainPartyPassengerManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIIMGDNFNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKIOMEBIICO*, ::RPG::Client::TrainParty::TrainPartyPassengerManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIIMGDNFNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMEPDEMFCOH = ::Il2CppArray<::LLGOBCPGKOB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HMEPDEMFCOH { static constexpr ::std::uintptr_t rva = 0xFB6B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEPDEMFCOH"; using Fn = Fn_HMEPDEMFCOH; };
    ::Il2CppArray<::LLGOBCPGKOB*>* HMEPDEMFCOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIIMGDNFNI_HMEPDEMFCOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::LLGOBCPGKOB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIIMGDNFNI_HMEPDEMFCOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMFFIKEPGIO = ::System::Void (*)(void*, ::LLGOBCPGKOB*, const ::MethodInfo*);
    struct Hook_CMFFIKEPGIO { static constexpr ::std::uintptr_t rva = 0xFB6B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFFIKEPGIO"; using Fn = Fn_CMFFIKEPGIO; };
    ::System::Void CMFFIKEPGIO(::LLGOBCPGKOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIIMGDNFNI_CMFFIKEPGIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLGOBCPGKOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIIMGDNFNI_CMFFIKEPGIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassengerData = ::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerData { static constexpr ::std::uintptr_t rva = 0xFB6B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerData"; using Fn = Fn_get_PassengerData; };
    ::RPG::Client::TrainParty::TrainPartyPassengerData* get_PassengerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIIMGDNFNI_GET_PASSENGERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIIMGDNFNI_GET_PASSENGERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerData = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*);
    struct Hook_set_PassengerData { static constexpr ::std::uintptr_t rva = 0xFB6B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerData"; using Fn = Fn_set_PassengerData; };
    ::System::Void set_PassengerData(::RPG::Client::TrainParty::TrainPartyPassengerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIIMGDNFNI_SET_PASSENGERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIIMGDNFNI_SET_PASSENGERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDIIMGDNFNI) == 0x20, "DDIIMGDNFNI size mismatch");
static_assert(offsetof(DDIIMGDNFNI, HAOIHBMMHDB) == 0x10, "DDIIMGDNFNI.HAOIHBMMHDB offset mismatch");
static_assert(offsetof(DDIIMGDNFNI, m_PassengerData_k_u_BackingField) == 0x18, "DDIIMGDNFNI.m_PassengerData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
