#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARENPCMONSTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5834D0)
#define RPG_GAMECORE_BYCOMPARENPCMONSTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5834A0)
#define RPG_GAMECORE_BYCOMPARENPCMONSTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5834E0)
#define RPG_GAMECORE_BYCOMPARENPCMONSTERID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F583700)
#define RPG_GAMECORE_BYCOMPARENPCMONSTERID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F583730)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareNPCMonsterID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22020u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_NPCMonsterID = 0x28u;
    static constexpr ::std::size_t kField_CompareProtoTypeID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5834D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5834A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5834E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F583700u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F583730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareNPCMonsterID_TypeDefinitionIndex = 22020u;
#pragma pack(push, 1)
class ByCompareNPCMonsterID : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::UInt32 NPCMonsterID; // 0x28
    ::System::Boolean CompareProtoTypeID; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5834D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENPCMONSTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENPCMONSTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNPCMonsterID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5834A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareNPCMonsterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENPCMONSTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNPCMonsterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENPCMONSTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNPCMonsterID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5834E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareNPCMonsterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENPCMONSTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNPCMonsterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENPCMONSTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNPCMonsterID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F583700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareNPCMonsterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENPCMONSTERID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNPCMonsterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENPCMONSTERID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNPCMonsterID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F583730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareNPCMonsterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENPCMONSTERID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNPCMonsterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENPCMONSTERID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareNPCMonsterID) == 0x30, "ByCompareNPCMonsterID size mismatch");
static_assert(offsetof(ByCompareNPCMonsterID, TargetType) == 0x20, "ByCompareNPCMonsterID.TargetType offset mismatch");
static_assert(offsetof(ByCompareNPCMonsterID, NPCMonsterID) == 0x28, "ByCompareNPCMonsterID.NPCMonsterID offset mismatch");
static_assert(offsetof(ByCompareNPCMonsterID, CompareProtoTypeID) == 0x2C, "ByCompareNPCMonsterID.CompareProtoTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
