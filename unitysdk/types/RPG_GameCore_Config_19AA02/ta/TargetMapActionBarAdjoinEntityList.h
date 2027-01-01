#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC1600)
#define RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC1530)
#define RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCC1690)
#define RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCC1880)
#define RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCC1950)

namespace RPG::GameCore {
namespace offsets {
struct TargetMapActionBarAdjoinEntityList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25127u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoopCondition = 0x10u;
    static constexpr ::std::size_t kField_ContainsSource = 0x18u;
    static constexpr ::std::size_t kField_LessMaxCount = 0x20u;
    static constexpr ::std::size_t kField_GreaterMaxCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC1600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC1530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCC1690u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCC1880u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCC1950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetMapActionBarAdjoinEntityList_TypeDefinitionIndex = 25127u;
#pragma pack(push, 1)
class TargetMapActionBarAdjoinEntityList : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::RPG::GameCore::PredicateConfig* LoopCondition; // 0x10
    ::System::Boolean ContainsSource; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* LessMaxCount; // 0x20
    ::RPG::GameCore::DynamicFloat* GreaterMaxCount; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCC1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCC1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCC1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPACTIONBARADJOINENTITYLIST_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetMapActionBarAdjoinEntityList) == 0x30, "TargetMapActionBarAdjoinEntityList size mismatch");
static_assert(offsetof(TargetMapActionBarAdjoinEntityList, LoopCondition) == 0x10, "TargetMapActionBarAdjoinEntityList.LoopCondition offset mismatch");
static_assert(offsetof(TargetMapActionBarAdjoinEntityList, ContainsSource) == 0x18, "TargetMapActionBarAdjoinEntityList.ContainsSource offset mismatch");
static_assert(offsetof(TargetMapActionBarAdjoinEntityList, LessMaxCount) == 0x20, "TargetMapActionBarAdjoinEntityList.LessMaxCount offset mismatch");
static_assert(offsetof(TargetMapActionBarAdjoinEntityList, GreaterMaxCount) == 0x28, "TargetMapActionBarAdjoinEntityList.GreaterMaxCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
