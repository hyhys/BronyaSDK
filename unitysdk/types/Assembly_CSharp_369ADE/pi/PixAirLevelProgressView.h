#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF66260)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_TRYSHOWHINT_OFFSET UNITYSDK_OFFSET(0xEF655B0)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF65F30)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEF66040)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_GETSORTEDCOMMONSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF658C0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirLevelProgressView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LineRenderer = 0x18u;
    static constexpr ::std::size_t kField_m_LineAnchors = 0x20u;
    static constexpr ::std::size_t kField_m_UpdateDuration = 0x28u;
    static constexpr ::std::size_t kField_m_StartDelay = 0x2Cu;
    static constexpr ::std::size_t kField_m_ProgressUpdateViewer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF66260u;
    static constexpr ::std::uintptr_t kRva_TryShowHint = 0xEF655B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF65F30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEF66040u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedCommonStageData = 0xEF658C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLevelProgressView_TypeDefinitionIndex = 84076u;
#pragma pack(push, 1)
class PixAirLevelProgressView : public ::UnityEngine::MonoBehaviour {
public:
    using LineProgressUpdateViewer = ::RPG::Client::PixAir::PixAirLevelProgressView__LineProgressUpdateViewer;
    using u_u_c = ::RPG::Client::PixAir::PixAirLevelProgressView__u_u_c;
    ::RPG::Client::UILineRenderer* m_LineRenderer; // 0x18
    ::Il2CppArray<::System::Single>* m_LineAnchors; // 0x20
    ::System::Single m_UpdateDuration; // 0x28
    ::System::Single m_StartDelay; // 0x2C
    ::RPG::Client::PixAir::PixAirLevelProgressView__LineProgressUpdateViewer* m_ProgressUpdateViewer; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF66260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowHint { static constexpr ::std::uintptr_t rva = 0xEF655B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowHint"; using Fn = Fn_TryShowHint; };
    ::System::Void TryShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_TRYSHOWHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_TRYSHOWHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF65F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEF66040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedCommonStageData = ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSortedCommonStageData { static constexpr ::std::uintptr_t rva = 0xEF658C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSortedCommonStageData"; using Fn = Fn_m_GetSortedCommonStageData; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* m_GetSortedCommonStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_GETSORTEDCOMMONSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_GETSORTEDCOMMONSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLevelProgressView) == 0x38, "PixAirLevelProgressView size mismatch");
static_assert(offsetof(PixAirLevelProgressView, m_LineRenderer) == 0x18, "PixAirLevelProgressView.m_LineRenderer offset mismatch");
static_assert(offsetof(PixAirLevelProgressView, m_LineAnchors) == 0x20, "PixAirLevelProgressView.m_LineAnchors offset mismatch");
static_assert(offsetof(PixAirLevelProgressView, m_UpdateDuration) == 0x28, "PixAirLevelProgressView.m_UpdateDuration offset mismatch");
static_assert(offsetof(PixAirLevelProgressView, m_StartDelay) == 0x2C, "PixAirLevelProgressView.m_StartDelay offset mismatch");
static_assert(offsetof(PixAirLevelProgressView, m_ProgressUpdateViewer) == 0x30, "PixAirLevelProgressView.m_ProgressUpdateViewer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
