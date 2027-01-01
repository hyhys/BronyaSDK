#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF618010)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF617F60)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_SETSKILLNUM_OFFSET UNITYSDK_OFFSET(0xF618020)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingGameSettleSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64551u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTypePath = 0x10u;
    static constexpr ::std::size_t kField_SkillTypeID = 0x18u;
    static constexpr ::std::size_t kField_SkillNum = 0x1Cu;
    static constexpr ::std::size_t kField_SkillTypeName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF618010u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF617F60u;
    static constexpr ::std::uintptr_t kRva_m_SetSkillNum = 0xF618020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingGameSettleSkillData_TypeDefinitionIndex = 64551u;
#pragma pack(push, 1)
class SwordTrainingGameSettleSkillData : public ::Il2CppObject {
public:
    ::System::String* SkillTypePath; // 0x10
    ::System::UInt32 SkillTypeID; // 0x18
    ::System::UInt32 SkillNum; // 0x1C
    ::RPG::Client::TextID SkillTypeName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF618010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingGameSettleSkillData* (*)(::RPG::GameCore::SwordTrainingSkillTypeRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF617F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingGameSettleSkillData* Create(::RPG::GameCore::SwordTrainingSkillTypeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingGameSettleSkillData* (*)(::RPG::GameCore::SwordTrainingSkillTypeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetSkillNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetSkillNum { static constexpr ::std::uintptr_t rva = 0xF618020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSkillNum"; using Fn = Fn_m_SetSkillNum; };
    ::System::Void m_SetSkillNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_SETSKILLNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLESKILLDATA_SETSKILLNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingGameSettleSkillData) == 0x30, "SwordTrainingGameSettleSkillData size mismatch");
static_assert(offsetof(SwordTrainingGameSettleSkillData, SkillTypePath) == 0x10, "SwordTrainingGameSettleSkillData.SkillTypePath offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleSkillData, SkillTypeID) == 0x18, "SwordTrainingGameSettleSkillData.SkillTypeID offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleSkillData, SkillNum) == 0x1C, "SwordTrainingGameSettleSkillData.SkillNum offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleSkillData, SkillTypeName) == 0x20, "SwordTrainingGameSettleSkillData.SkillTypeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
