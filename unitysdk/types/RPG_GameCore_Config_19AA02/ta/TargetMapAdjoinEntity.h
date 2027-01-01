#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdjoinType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamMemberCountingOption.h"

#define RPG_GAMECORE_TARGETMAPADJOINENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC1E90)
#define RPG_GAMECORE_TARGETMAPADJOINENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC1E50)
#define RPG_GAMECORE_TARGETMAPADJOINENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCC1EA0)
#define RPG_GAMECORE_TARGETMAPADJOINENTITY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCC20C0)
#define RPG_GAMECORE_TARGETMAPADJOINENTITY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCC2100)

namespace RPG::GameCore {
namespace offsets {
struct TargetMapAdjoinEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SideType = 0x10u;
    static constexpr ::std::size_t kField_AliveType = 0x12u;
    static constexpr ::std::size_t kField_IncludeAllRows = 0x14u;
    static constexpr ::std::size_t kField_AdjoinCount = 0x18u;
    static constexpr ::std::size_t kField_CountingOption = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC1E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC1E50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCC1EA0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCC20C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCC2100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetMapAdjoinEntity_TypeDefinitionIndex = 25126u;
#pragma pack(push, 1)
class TargetMapAdjoinEntity : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::RPG::GameCore::AdjoinType SideType; // 0x10
    ::RPG::GameCore::AliveStateMask AliveType; // 0x12
    ::System::Boolean IncludeAllRows; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 AdjoinCount; // 0x18
    ::RPG::GameCore::TeamMemberCountingOption CountingOption; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPADJOINENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPADJOINENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapAdjoinEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetMapAdjoinEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPADJOINENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapAdjoinEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPADJOINENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapAdjoinEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCC1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetMapAdjoinEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPADJOINENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetMapAdjoinEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPADJOINENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapAdjoinEntity**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCC20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetMapAdjoinEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPADJOINENTITY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapAdjoinEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPADJOINENTITY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapAdjoinEntity*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCC2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetMapAdjoinEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETMAPADJOINENTITY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetMapAdjoinEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETMAPADJOINENTITY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetMapAdjoinEntity) == 0x20, "TargetMapAdjoinEntity size mismatch");
static_assert(offsetof(TargetMapAdjoinEntity, SideType) == 0x10, "TargetMapAdjoinEntity.SideType offset mismatch");
static_assert(offsetof(TargetMapAdjoinEntity, AliveType) == 0x12, "TargetMapAdjoinEntity.AliveType offset mismatch");
static_assert(offsetof(TargetMapAdjoinEntity, IncludeAllRows) == 0x14, "TargetMapAdjoinEntity.IncludeAllRows offset mismatch");
static_assert(offsetof(TargetMapAdjoinEntity, AdjoinCount) == 0x18, "TargetMapAdjoinEntity.AdjoinCount offset mismatch");
static_assert(offsetof(TargetMapAdjoinEntity, CountingOption) == 0x1C, "TargetMapAdjoinEntity.CountingOption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
