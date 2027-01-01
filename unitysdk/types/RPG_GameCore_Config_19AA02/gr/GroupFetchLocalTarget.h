#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupLocalTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_GROUPFETCHLOCALTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8383A0)
#define RPG_GAMECORE_GROUPFETCHLOCALTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F838370)
#define RPG_GAMECORE_GROUPFETCHLOCALTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8383B0)
#define RPG_GAMECORE_GROUPFETCHLOCALTARGET_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F8384C0)
#define RPG_GAMECORE_GROUPFETCHLOCALTARGET_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F8384F0)

namespace RPG::GameCore {
namespace offsets {
struct GroupFetchLocalTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_Targets = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8383A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F838370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8383B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F8384C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F8384F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupFetchLocalTarget_TypeDefinitionIndex = 22147u;
#pragma pack(push, 1)
class GroupFetchLocalTarget : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::GroupLocalTargetType TargetType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* Targets; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8383A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPFETCHLOCALTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPFETCHLOCALTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupFetchLocalTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F838370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupFetchLocalTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPFETCHLOCALTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupFetchLocalTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPFETCHLOCALTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupFetchLocalTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupFetchLocalTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPFETCHLOCALTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupFetchLocalTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPFETCHLOCALTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::GroupFetchLocalTarget**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F8384C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::GroupFetchLocalTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPFETCHLOCALTARGET_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::GroupFetchLocalTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPFETCHLOCALTARGET_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::GroupFetchLocalTarget*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F8384F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::GroupFetchLocalTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPFETCHLOCALTARGET_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::GroupFetchLocalTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPFETCHLOCALTARGET_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupFetchLocalTarget) == 0x20, "GroupFetchLocalTarget size mismatch");
static_assert(offsetof(GroupFetchLocalTarget, TargetType) == 0x10, "GroupFetchLocalTarget.TargetType offset mismatch");
static_assert(offsetof(GroupFetchLocalTarget, Targets) == 0x18, "GroupFetchLocalTarget.Targets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
