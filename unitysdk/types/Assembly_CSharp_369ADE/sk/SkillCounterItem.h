#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SKILLCOUNTERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF505EC0)
#define RPG_CLIENT_SKILLCOUNTERITEM_BINDVIEW_OFFSET UNITYSDK_OFFSET(0xF505A70)
#define RPG_CLIENT_SKILLCOUNTERITEM_SETSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xF505CF0)

namespace RPG::Client {
namespace offsets {
struct SkillCounterItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75667u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPEIKLEFLCJ = 0x18u;
    static constexpr ::std::size_t kField_JBOHLHMLBCH = 0x20u;
    static constexpr ::std::size_t kField_GAJOOEDEFPA = 0x28u;
    static constexpr ::std::size_t kField_CCFOFAMOAEM = 0x30u;
    static constexpr ::std::size_t kField_DMBFJAEAGPL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF505EC0u;
    static constexpr ::std::uintptr_t kRva_BindView = 0xF505A70u;
    static constexpr ::std::uintptr_t kRva_SetShowState = 0xF505CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCounterItem_TypeDefinitionIndex = 75667u;
#pragma pack(push, 1)
class SkillCounterItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* JPEIKLEFLCJ; // 0x18
    ::UnityEngine::GameObject* JBOHLHMLBCH; // 0x20
    ::UnityEngine::ParticleSystem* GAJOOEDEFPA; // 0x28
    ::UnityEngine::ParticleSystem* CCFOFAMOAEM; // 0x30
    ::System::Boolean DMBFJAEAGPL; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF505EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLCOUNTERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLCOUNTERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindView { static constexpr ::std::uintptr_t rva = 0xF505A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindView"; using Fn = Fn_BindView; };
    ::System::Void BindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLCOUNTERITEM_BINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLCOUNTERITEM_BINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShowState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowState { static constexpr ::std::uintptr_t rva = 0xF505CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowState"; using Fn = Fn_SetShowState; };
    ::System::Void SetShowState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLCOUNTERITEM_SETSHOWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLCOUNTERITEM_SETSHOWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCounterItem) == 0x40, "SkillCounterItem size mismatch");
static_assert(offsetof(SkillCounterItem, JPEIKLEFLCJ) == 0x18, "SkillCounterItem.JPEIKLEFLCJ offset mismatch");
static_assert(offsetof(SkillCounterItem, JBOHLHMLBCH) == 0x20, "SkillCounterItem.JBOHLHMLBCH offset mismatch");
static_assert(offsetof(SkillCounterItem, GAJOOEDEFPA) == 0x28, "SkillCounterItem.GAJOOEDEFPA offset mismatch");
static_assert(offsetof(SkillCounterItem, CCFOFAMOAEM) == 0x30, "SkillCounterItem.CCFOFAMOAEM offset mismatch");
static_assert(offsetof(SkillCounterItem, DMBFJAEAGPL) == 0x38, "SkillCounterItem.DMBFJAEAGPL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
