#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C7760)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xF0C7440)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0C7490)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_KEBEIGGJIPA_OFFSET UNITYSDK_OFFSET(0xF0C6E60)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_IEFINBICOGM_OFFSET UNITYSDK_OFFSET(0xF0C7290)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_DDAIPBEGPJE_OFFSET UNITYSDK_OFFSET(0xF0C74E0)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GMFPJBHDMJF_OFFSET UNITYSDK_OFFSET(0xF0C71A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelTeamMemberSlotView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83000u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPKIDMNCGAA = 0x18u;
    static constexpr ::std::size_t kField_CMKFBCIKJIC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C7760u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xF0C7440u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0C7490u;
    static constexpr ::std::uintptr_t kRva_KEBEIGGJIPA = 0xF0C6E60u;
    static constexpr ::std::uintptr_t kRva_IEFINBICOGM = 0xF0C7290u;
    static constexpr ::std::uintptr_t kRva_DDAIPBEGPJE = 0xF0C74E0u;
    static constexpr ::std::uintptr_t kRva_GMFPJBHDMJF = 0xF0C71A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTeamMemberSlotView_TypeDefinitionIndex = 83000u;
#pragma pack(push, 1)
class ChimeraDuelTeamMemberSlotView : public ::UnityEngine::MonoBehaviour {
public:
    using FOBDABJMCKM = ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView__FOBDABJMCKM;
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView__FOBDABJMCKM* EPKIDMNCGAA; // 0x18
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* CMKFBCIKJIC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xF0C7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::System::Void EPCCCIKOHJI(::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_EPCCCIKOHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_EPCCCIKOHJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0C7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEBEIGGJIPA = ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* (*)(void*, const ::MethodInfo*);
    struct Hook_KEBEIGGJIPA { static constexpr ::std::uintptr_t rva = 0xF0C6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBEIGGJIPA"; using Fn = Fn_KEBEIGGJIPA; };
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* KEBEIGGJIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_KEBEIGGJIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_KEBEIGGJIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEFINBICOGM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*);
    struct Hook_IEFINBICOGM { static constexpr ::std::uintptr_t rva = 0xF0C7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFINBICOGM"; using Fn = Fn_IEFINBICOGM; };
    ::System::Void IEFINBICOGM(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_IEFINBICOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_IEFINBICOGM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DDAIPBEGPJE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DDAIPBEGPJE { static constexpr ::std::uintptr_t rva = 0xF0C74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDAIPBEGPJE"; using Fn = Fn_DDAIPBEGPJE; };
    ::System::Void DDAIPBEGPJE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_DDAIPBEGPJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_DDAIPBEGPJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFPJBHDMJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMFPJBHDMJF { static constexpr ::std::uintptr_t rva = 0xF0C71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFPJBHDMJF"; using Fn = Fn_GMFPJBHDMJF; };
    ::System::Void GMFPJBHDMJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GMFPJBHDMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GMFPJBHDMJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTeamMemberSlotView) == 0x28, "ChimeraDuelTeamMemberSlotView size mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView, EPKIDMNCGAA) == 0x18, "ChimeraDuelTeamMemberSlotView.EPKIDMNCGAA offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView, CMKFBCIKJIC) == 0x20, "ChimeraDuelTeamMemberSlotView.CMKFBCIKJIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
