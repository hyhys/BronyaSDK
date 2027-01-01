#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GACHATIMELINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B3090)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xE3B0FB0)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_DDOBNODLFDI_OFFSET UNITYSDK_OFFSET(0xE3B19A0)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_OJAGHJAKJBO_OFFSET UNITYSDK_OFFSET(0xE3B1BF0)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_LBEAKAGBNMJ_OFFSET UNITYSDK_OFFSET(0xE3B2670)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_LDFCOCBHDGD_OFFSET UNITYSDK_OFFSET(0xE3B2D10)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE3B2F30)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_LHKNGJBAAIA_OFFSET UNITYSDK_OFFSET(0xE3B2FF0)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_LLFDIIJKKHG_OFFSET UNITYSDK_OFFSET(0xE3B23F0)
#define RPG_CLIENT_GACHATIMELINECONTROLLER_GFCJIEPNGMC_OFFSET UNITYSDK_OFFSET(0xE3B24D0)

namespace RPG::Client {
namespace offsets {
struct GachaTimelineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76108u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPNHINPCKOJ = 0x18u;
    static constexpr ::std::size_t kField_BCOIKMNICIM = 0x20u;
    static constexpr ::std::size_t kField_GPJAIPBLGGI = 0x28u;
    static constexpr ::std::size_t kField_OAOEINKGPGN = 0x30u;
    static constexpr ::std::size_t kField_NGKEFBPLJBE = 0x38u;
    static constexpr ::std::size_t kField_ONKFLNPHHBE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B3090u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE3B0FB0u;
    static constexpr ::std::uintptr_t kRva_DDOBNODLFDI = 0xE3B19A0u;
    static constexpr ::std::uintptr_t kRva_OJAGHJAKJBO = 0xE3B1BF0u;
    static constexpr ::std::uintptr_t kRva_LBEAKAGBNMJ = 0xE3B2670u;
    static constexpr ::std::uintptr_t kRva_LDFCOCBHDGD = 0xE3B2D10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE3B2F30u;
    static constexpr ::std::uintptr_t kRva_LHKNGJBAAIA = 0xE3B2FF0u;
    static constexpr ::std::uintptr_t kRva_LLFDIIJKKHG = 0xE3B23F0u;
    static constexpr ::std::uintptr_t kRva_GFCJIEPNGMC = 0xE3B24D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaTimelineController_TypeDefinitionIndex = 76108u;
#pragma pack(push, 1)
class GachaTimelineController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Playables::PlayableDirector* OPNHINPCKOJ; // 0x18
    ::RPG::GameCore::GachaCutsceneConfig* BCOIKMNICIM; // 0x20
    ::RPG::GameCore::GachaTimelineConfig* GPJAIPBLGGI; // 0x28
    ::UnityEngine::Material* OAOEINKGPGN; // 0x30
    ::System::Boolean NGKEFBPLJBE; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::GachaModule__DrawInfoCache* ONKFLNPHHBE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE3B0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDOBNODLFDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DDOBNODLFDI { static constexpr ::std::uintptr_t rva = 0xE3B19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDOBNODLFDI"; using Fn = Fn_DDOBNODLFDI; };
    ::System::Void DDOBNODLFDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_DDOBNODLFDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_DDOBNODLFDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJAGHJAKJBO = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*);
    struct Hook_OJAGHJAKJBO { static constexpr ::std::uintptr_t rva = 0xE3B1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAGHJAKJBO"; using Fn = Fn_OJAGHJAKJBO; };
    ::System::Void OJAGHJAKJBO(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::TimelineAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_OJAGHJAKJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_OJAGHJAKJBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBEAKAGBNMJ = ::UnityEngine::Timeline::TrackAsset* (*)(void*, ::System::String*, ::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*);
    struct Hook_LBEAKAGBNMJ { static constexpr ::std::uintptr_t rva = 0xE3B2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEAKAGBNMJ"; using Fn = Fn_LBEAKAGBNMJ; };
    ::UnityEngine::Timeline::TrackAsset* LBEAKAGBNMJ(::System::String* a1, ::UnityEngine::Timeline::TimelineAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_LBEAKAGBNMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset* (*)(void*, ::System::String*, ::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_LBEAKAGBNMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDFCOCBHDGD = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_LDFCOCBHDGD { static constexpr ::std::uintptr_t rva = 0xE3B2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFCOCBHDGD"; using Fn = Fn_LDFCOCBHDGD; };
    ::System::Void LDFCOCBHDGD(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_LDFCOCBHDGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_LDFCOCBHDGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE3B2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHKNGJBAAIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHKNGJBAAIA { static constexpr ::std::uintptr_t rva = 0xE3B2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKNGJBAAIA"; using Fn = Fn_LHKNGJBAAIA; };
    ::System::Void LHKNGJBAAIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_LHKNGJBAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_LHKNGJBAAIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLFDIIJKKHG = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_LLFDIIJKKHG { static constexpr ::std::uintptr_t rva = 0xE3B23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFDIIJKKHG"; using Fn = Fn_LLFDIIJKKHG; };
    ::System::Boolean LLFDIIJKKHG(::Il2CppArray<::System::String*>* a1, ::UnityEngine::Timeline::TrackAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_LLFDIIJKKHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_LLFDIIJKKHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFCJIEPNGMC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFCJIEPNGMC { static constexpr ::std::uintptr_t rva = 0xE3B24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCJIEPNGMC"; using Fn = Fn_GFCJIEPNGMC; };
    ::System::Void GFCJIEPNGMC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATIMELINECONTROLLER_GFCJIEPNGMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATIMELINECONTROLLER_GFCJIEPNGMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaTimelineController) == 0x48, "GachaTimelineController size mismatch");
static_assert(offsetof(GachaTimelineController, OPNHINPCKOJ) == 0x18, "GachaTimelineController.OPNHINPCKOJ offset mismatch");
static_assert(offsetof(GachaTimelineController, BCOIKMNICIM) == 0x20, "GachaTimelineController.BCOIKMNICIM offset mismatch");
static_assert(offsetof(GachaTimelineController, GPJAIPBLGGI) == 0x28, "GachaTimelineController.GPJAIPBLGGI offset mismatch");
static_assert(offsetof(GachaTimelineController, OAOEINKGPGN) == 0x30, "GachaTimelineController.OAOEINKGPGN offset mismatch");
static_assert(offsetof(GachaTimelineController, NGKEFBPLJBE) == 0x38, "GachaTimelineController.NGKEFBPLJBE offset mismatch");
static_assert(offsetof(GachaTimelineController, ONKFLNPHHBE) == 0x40, "GachaTimelineController.ONKFLNPHHBE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
