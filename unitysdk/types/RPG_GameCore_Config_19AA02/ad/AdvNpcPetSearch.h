#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCPETSEARCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F463960)
#define RPG_GAMECORE_ADVNPCPETSEARCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F463910)
#define RPG_GAMECORE_ADVNPCPETSEARCH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F463980)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcPetSearch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20971u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnStartSearchCallback = 0x18u;
    static constexpr ::std::size_t kField_OnFoundTreatureString = 0x20u;
    static constexpr ::std::size_t kField_OnFoundTreatureCallback = 0x28u;
    static constexpr ::std::size_t kField_OnLeaveSearchString = 0x30u;
    static constexpr ::std::size_t kField_OnLeaveSearchCallback = 0x38u;
    static constexpr ::std::size_t kField_DistanceProtection = 0x40u;
    static constexpr ::std::size_t kField_TransferDistance = 0x44u;
    static constexpr ::std::size_t kField_ToFarLeaveDistance = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F463960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F463910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F463980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcPetSearch_TypeDefinitionIndex = 20971u;
#pragma pack(push, 1)
class AdvNpcPetSearch : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStartSearchCallback; // 0x18
    ::RPG::GameCore::DynamicString* OnFoundTreatureString; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFoundTreatureCallback; // 0x28
    ::RPG::GameCore::DynamicString* OnLeaveSearchString; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLeaveSearchCallback; // 0x38
    ::System::Single DistanceProtection; // 0x40
    ::System::Single TransferDistance; // 0x44
    ::System::Single ToFarLeaveDistance; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F463960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCPETSEARCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCPETSEARCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcPetSearch**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F463910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcPetSearch** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCPETSEARCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcPetSearch**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCPETSEARCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcPetSearch*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F463980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcPetSearch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCPETSEARCH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcPetSearch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCPETSEARCH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcPetSearch) == 0x50, "AdvNpcPetSearch size mismatch");
static_assert(offsetof(AdvNpcPetSearch, OnStartSearchCallback) == 0x18, "AdvNpcPetSearch.OnStartSearchCallback offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, OnFoundTreatureString) == 0x20, "AdvNpcPetSearch.OnFoundTreatureString offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, OnFoundTreatureCallback) == 0x28, "AdvNpcPetSearch.OnFoundTreatureCallback offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, OnLeaveSearchString) == 0x30, "AdvNpcPetSearch.OnLeaveSearchString offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, OnLeaveSearchCallback) == 0x38, "AdvNpcPetSearch.OnLeaveSearchCallback offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, DistanceProtection) == 0x40, "AdvNpcPetSearch.DistanceProtection offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, TransferDistance) == 0x44, "AdvNpcPetSearch.TransferDistance offset mismatch");
static_assert(offsetof(AdvNpcPetSearch, ToFarLeaveDistance) == 0x48, "AdvNpcPetSearch.ToFarLeaveDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
