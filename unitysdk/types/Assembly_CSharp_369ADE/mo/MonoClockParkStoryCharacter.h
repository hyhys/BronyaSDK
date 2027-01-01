#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNIDGEPGDHI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB7F070)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB7EC10)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_INIT_OFFSET UNITYSDK_OFFSET(0xEB7ED30)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xEB7EEE0)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_PLAYANIMTOLOOP_OFFSET UNITYSDK_OFFSET(0xEB7EF40)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GETCURRENTANIMINFO_OFFSET UNITYSDK_OFFSET(0xEB7EFA0)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEB7F010)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEB7F020)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xEB7F030)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xEB7F040)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0xEB7F050)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0xEB7F060)
#define RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_FLIPPED_OFFSET UNITYSDK_OFFSET(0xEB7EE80)

namespace RPG::Client {
namespace offsets {
struct MonoClockParkStoryCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62724u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Transform_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Graphic_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_BHDMADCAIJF = 0x30u;
    static constexpr ::std::size_t kField_LPHJDGLDDAI = 0x31u;
    static constexpr ::std::size_t kField_NGCHOMCMKPI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB7F070u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB7EC10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB7ED30u;
    static constexpr ::std::uintptr_t kRva_PlayAnim = 0xEB7EEE0u;
    static constexpr ::std::uintptr_t kRva_PlayAnimToLoop = 0xEB7EF40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAnimInfo = 0xEB7EFA0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xEB7F010u;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0xEB7F020u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0xEB7F030u;
    static constexpr ::std::uintptr_t kRva_set_Transform = 0xEB7F040u;
    static constexpr ::std::uintptr_t kRva_get_Graphic = 0xEB7F050u;
    static constexpr ::std::uintptr_t kRva_set_Graphic = 0xEB7F060u;
    static constexpr ::std::uintptr_t kRva_get_Flipped = 0xEB7EE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoClockParkStoryCharacter_TypeDefinitionIndex = 62724u;
#pragma pack(push, 1)
class MonoClockParkStoryCharacter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* m_UniqueName_k_u_BackingField; // 0x18
    ::UnityEngine::RectTransform* m_Transform_k_u_BackingField; // 0x20
    ::Spine::Unity::SkeletonGraphic* m_Graphic_k_u_BackingField; // 0x28
    ::System::Boolean BHDMADCAIJF; // 0x30
    ::System::Boolean LPHJDGLDDAI; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::GODICBHGGJP* NGCHOMCMKPI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB7F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB7EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryCharacter*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB7ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::ClockParkStoryCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAnim = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*);
    struct Hook_PlayAnim { static constexpr ::std::uintptr_t rva = 0xEB7EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnim"; using Fn = Fn_PlayAnim; };
    ::System::Void PlayAnim(::RPG::GameCore::ClockParkStoryAnimState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_PLAYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_PLAYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAnimToLoop = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*);
    struct Hook_PlayAnimToLoop { static constexpr ::std::uintptr_t rva = 0xEB7EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimToLoop"; using Fn = Fn_PlayAnimToLoop; };
    ::System::Void PlayAnimToLoop(::RPG::GameCore::ClockParkStoryAnimState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_PLAYANIMTOLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_PLAYANIMTOLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAnimInfo = ::PNIDGEPGDHI (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentAnimInfo { static constexpr ::std::uintptr_t rva = 0xEB7EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAnimInfo"; using Fn = Fn_GetCurrentAnimInfo; };
    ::PNIDGEPGDHI GetCurrentAnimInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GETCURRENTANIMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNIDGEPGDHI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GETCURRENTANIMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xEB7F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0xEB7F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Transform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0xEB7F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::RectTransform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_Transform { static constexpr ::std::uintptr_t rva = 0xEB7F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transform"; using Fn = Fn_set_Transform; };
    ::System::Void set_Transform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Graphic = ::Spine::Unity::SkeletonGraphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graphic { static constexpr ::std::uintptr_t rva = 0xEB7F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graphic"; using Fn = Fn_get_Graphic; };
    ::Spine::Unity::SkeletonGraphic* get_Graphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_GRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonGraphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_GRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Graphic = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_set_Graphic { static constexpr ::std::uintptr_t rva = 0xEB7F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Graphic"; using Fn = Fn_set_Graphic; };
    ::System::Void set_Graphic(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_GRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_SET_GRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flipped { static constexpr ::std::uintptr_t rva = 0xEB7EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flipped"; using Fn = Fn_get_Flipped; };
    ::System::Boolean get_Flipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_FLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLOCKPARKSTORYCHARACTER_GET_FLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoClockParkStoryCharacter) == 0x40, "MonoClockParkStoryCharacter size mismatch");
static_assert(offsetof(MonoClockParkStoryCharacter, m_UniqueName_k_u_BackingField) == 0x18, "MonoClockParkStoryCharacter.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoClockParkStoryCharacter, m_Transform_k_u_BackingField) == 0x20, "MonoClockParkStoryCharacter.m_Transform_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoClockParkStoryCharacter, m_Graphic_k_u_BackingField) == 0x28, "MonoClockParkStoryCharacter.m_Graphic_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoClockParkStoryCharacter, BHDMADCAIJF) == 0x30, "MonoClockParkStoryCharacter.BHDMADCAIJF offset mismatch");
static_assert(offsetof(MonoClockParkStoryCharacter, LPHJDGLDDAI) == 0x31, "MonoClockParkStoryCharacter.LPHJDGLDDAI offset mismatch");
static_assert(offsetof(MonoClockParkStoryCharacter, NGCHOMCMKPI) == 0x38, "MonoClockParkStoryCharacter.NGCHOMCMKPI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
