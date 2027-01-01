#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PPAFCLJOBBM_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D9060)
#define PPAFCLJOBBM_APJOCLAEKCD_OFFSET UNITYSDK_OFFSET(0xD4D9140)
#define PPAFCLJOBBM_ELABBBCFGFM_OFFSET UNITYSDK_OFFSET(0xD4D9260)
#define PPAFCLJOBBM_OOAOCIJHPLD_OFFSET UNITYSDK_OFFSET(0xD4D92C0)
#define PPAFCLJOBBM_HMJNIGNBJFC_OFFSET UNITYSDK_OFFSET(0xD4D9350)
#define PPAFCLJOBBM_EBGKCBCCOCE_OFFSET UNITYSDK_OFFSET(0xD4D94A0)
#define PPAFCLJOBBM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD4D9530)
#define PPAFCLJOBBM_POGGCINDCHG_OFFSET UNITYSDK_OFFSET(0xD4D9620)
#define PPAFCLJOBBM_MMPIBHECKPG_OFFSET UNITYSDK_OFFSET(0xD4D9750)

namespace offsets {
struct PPAFCLJOBBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77769u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGCAIBIDJNJ = 0x10u;
    static constexpr ::std::size_t kField_EKPLJDLAPEN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D9060u;
    static constexpr ::std::uintptr_t kRva_APJOCLAEKCD = 0xD4D9140u;
    static constexpr ::std::uintptr_t kRva_ELABBBCFGFM = 0xD4D9260u;
    static constexpr ::std::uintptr_t kRva_OOAOCIJHPLD = 0xD4D92C0u;
    static constexpr ::std::uintptr_t kRva_HMJNIGNBJFC = 0xD4D9350u;
    static constexpr ::std::uintptr_t kRva_EBGKCBCCOCE = 0xD4D94A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD4D9530u;
    static constexpr ::std::uintptr_t kRva_POGGCINDCHG = 0xD4D9620u;
    static constexpr ::std::uintptr_t kRva_MMPIBHECKPG = 0xD4D9750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPAFCLJOBBM_TypeDefinitionIndex = 77769u;
#pragma pack(push, 1)
class PPAFCLJOBBM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::Mapping::SlotPosMapping*>* HGCAIBIDJNJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::Mapping::SlotBtnMapping*>* EKPLJDLAPEN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APJOCLAEKCD = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::Mapping::SlotPosMapping*, const ::MethodInfo*);
    struct Hook_APJOCLAEKCD { static constexpr ::std::uintptr_t rva = 0xD4D9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APJOCLAEKCD"; using Fn = Fn_APJOCLAEKCD; };
    ::System::Void APJOCLAEKCD(::System::UInt32 a1, ::RPG::Client::TrainParty::Mapping::SlotPosMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_APJOCLAEKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::Mapping::SlotPosMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_APJOCLAEKCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELABBBCFGFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ELABBBCFGFM { static constexpr ::std::uintptr_t rva = 0xD4D9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELABBBCFGFM"; using Fn = Fn_ELABBBCFGFM; };
    ::System::Void ELABBBCFGFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_ELABBBCFGFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_ELABBBCFGFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOAOCIJHPLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOAOCIJHPLD { static constexpr ::std::uintptr_t rva = 0xD4D92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOAOCIJHPLD"; using Fn = Fn_OOAOCIJHPLD; };
    ::System::Void OOAOCIJHPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_OOAOCIJHPLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_OOAOCIJHPLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJNIGNBJFC = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::Mapping::SlotBtnMapping*, const ::MethodInfo*);
    struct Hook_HMJNIGNBJFC { static constexpr ::std::uintptr_t rva = 0xD4D9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJNIGNBJFC"; using Fn = Fn_HMJNIGNBJFC; };
    ::System::Void HMJNIGNBJFC(::System::UInt32 a1, ::RPG::Client::TrainParty::Mapping::SlotBtnMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_HMJNIGNBJFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::Mapping::SlotBtnMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_HMJNIGNBJFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBGKCBCCOCE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBGKCBCCOCE { static constexpr ::std::uintptr_t rva = 0xD4D94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGKCBCCOCE"; using Fn = Fn_EBGKCBCCOCE; };
    ::System::Void EBGKCBCCOCE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_EBGKCBCCOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_EBGKCBCCOCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD4D9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POGGCINDCHG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_POGGCINDCHG { static constexpr ::std::uintptr_t rva = 0xD4D9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POGGCINDCHG"; using Fn = Fn_POGGCINDCHG; };
    ::System::Boolean POGGCINDCHG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_POGGCINDCHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_POGGCINDCHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMPIBHECKPG = ::RPG::Client::TrainParty::Mapping::SlotPosMapping* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MMPIBHECKPG { static constexpr ::std::uintptr_t rva = 0xD4D9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMPIBHECKPG"; using Fn = Fn_MMPIBHECKPG; };
    ::RPG::Client::TrainParty::Mapping::SlotPosMapping* MMPIBHECKPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAFCLJOBBM_MMPIBHECKPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::Mapping::SlotPosMapping* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAFCLJOBBM_MMPIBHECKPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPAFCLJOBBM) == 0x20, "PPAFCLJOBBM size mismatch");
static_assert(offsetof(PPAFCLJOBBM, HGCAIBIDJNJ) == 0x10, "PPAFCLJOBBM.HGCAIBIDJNJ offset mismatch");
static_assert(offsetof(PPAFCLJOBBM, EKPLJDLAPEN) == 0x18, "PPAFCLJOBBM.EKPLJDLAPEN offset mismatch");
UNITYSDK_DIAG_POP
