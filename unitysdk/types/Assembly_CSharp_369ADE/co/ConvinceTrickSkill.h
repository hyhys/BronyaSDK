#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConvinceTrickSkillType.h"

#define RPG_CLIENT_CONVINCETRICKSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7C0D0)
#define RPG_CLIENT_CONVINCETRICKSKILL_GET_USENUM_OFFSET UNITYSDK_OFFSET(0xDE7BEE0)
#define RPG_CLIENT_CONVINCETRICKSKILL_INIT_OFFSET UNITYSDK_OFFSET(0xDE7BF30)
#define RPG_CLIENT_CONVINCETRICKSKILL_GETSKILLEVENTNAME_OFFSET UNITYSDK_OFFSET(0xDE7BFA0)
#define RPG_CLIENT_CONVINCETRICKSKILL_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xDE7C080)

namespace RPG::Client {
namespace offsets {
struct ConvinceTrickSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseTurnIndexList = 0x10u;
    static constexpr ::std::size_t kField_CustomEvtStr = 0x18u;
    static constexpr ::std::size_t kField_IsTakingEffect = 0x20u;
    static constexpr ::std::size_t kField_SkillType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7C0D0u;
    static constexpr ::std::uintptr_t kRva_get_UseNum = 0xDE7BEE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE7BF30u;
    static constexpr ::std::uintptr_t kRva_GetSkillEventName = 0xDE7BFA0u;
    static constexpr ::std::uintptr_t kRva_CanTrigger = 0xDE7C080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceTrickSkill_TypeDefinitionIndex = 63223u;
#pragma pack(push, 1)
class ConvinceTrickSkill : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* UseTurnIndexList; // 0x10
    ::System::String* CustomEvtStr; // 0x18
    ::System::Boolean IsTakingEffect; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::ConvinceTrickSkillType SkillType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseNum { static constexpr ::std::uintptr_t rva = 0xDE7BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseNum"; using Fn = Fn_get_UseNum; };
    ::System::Int32 get_UseNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILL_GET_USENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILL_GET_USENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE7BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillEventName = ::System::String* (*)(::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_GetSkillEventName { static constexpr ::std::uintptr_t rva = 0xDE7BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillEventName"; using Fn = Fn_GetSkillEventName; };
    static ::System::String* GetSkillEventName(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILL_GETSKILLEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILL_GETSKILLEVENTNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanTrigger = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanTrigger { static constexpr ::std::uintptr_t rva = 0xDE7C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTrigger"; using Fn = Fn_CanTrigger; };
    ::System::Boolean CanTrigger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILL_CANTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILL_CANTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceTrickSkill) == 0x28, "ConvinceTrickSkill size mismatch");
static_assert(offsetof(ConvinceTrickSkill, UseTurnIndexList) == 0x10, "ConvinceTrickSkill.UseTurnIndexList offset mismatch");
static_assert(offsetof(ConvinceTrickSkill, CustomEvtStr) == 0x18, "ConvinceTrickSkill.CustomEvtStr offset mismatch");
static_assert(offsetof(ConvinceTrickSkill, IsTakingEffect) == 0x20, "ConvinceTrickSkill.IsTakingEffect offset mismatch");
static_assert(offsetof(ConvinceTrickSkill, SkillType) == 0x24, "ConvinceTrickSkill.SkillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
