#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_FIVEDIMSTAFFENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xE345690)
#define RPG_CLIENT_FIVEDIMSTAFFENTRY_AWAKE_OFFSET UNITYSDK_OFFSET(0xE3450B0)
#define RPG_CLIENT_FIVEDIMSTAFFENTRY_TRIGGERIN_OFFSET UNITYSDK_OFFSET(0xE345200)
#define RPG_CLIENT_FIVEDIMSTAFFENTRY_EONKNONKLFK_OFFSET UNITYSDK_OFFSET(0xE3453B0)

namespace RPG::Client {
namespace offsets {
struct FiveDimStaffEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62837u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimTriggerOnPlayerEnter = 0x18u;
    static constexpr ::std::size_t kField_m_ShapeParticles = 0x20u;
    static constexpr ::std::size_t kField_EventOnPlayerEnter = 0x28u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x30u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE345690u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE3450B0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_TriggerIn = 0xE345200u;
    static constexpr ::std::uintptr_t kRva_EONKNONKLFK = 0xE3453B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStaffEntry_TypeDefinitionIndex = 62837u;
#pragma pack(push, 1)
class FiveDimStaffEntry : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::String* AnimTriggerOnPlayerEnter; // 0x18
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* m_ShapeParticles; // 0x20
    ::System::String* EventOnPlayerEnter; // 0x28
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x30
    ::UnityEngine::Animator* KCOAILOHDND; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE345690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE3450B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIn { static constexpr ::std::uintptr_t rva = 0xE345200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIn"; using Fn = Fn_TriggerIn; };
    ::System::Void TriggerIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRY_TRIGGERIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRY_TRIGGERIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EONKNONKLFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EONKNONKLFK { static constexpr ::std::uintptr_t rva = 0xE3453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONKNONKLFK"; using Fn = Fn_EONKNONKLFK; };
    ::System::Void EONKNONKLFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRY_EONKNONKLFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRY_EONKNONKLFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStaffEntry) == 0x40, "FiveDimStaffEntry size mismatch");
static_assert(offsetof(FiveDimStaffEntry, AnimTriggerOnPlayerEnter) == 0x18, "FiveDimStaffEntry.AnimTriggerOnPlayerEnter offset mismatch");
static_assert(offsetof(FiveDimStaffEntry, m_ShapeParticles) == 0x20, "FiveDimStaffEntry.m_ShapeParticles offset mismatch");
static_assert(offsetof(FiveDimStaffEntry, EventOnPlayerEnter) == 0x28, "FiveDimStaffEntry.EventOnPlayerEnter offset mismatch");
static_assert(offsetof(FiveDimStaffEntry, IGLNACMFMHF) == 0x30, "FiveDimStaffEntry.IGLNACMFMHF offset mismatch");
static_assert(offsetof(FiveDimStaffEntry, KCOAILOHDND) == 0x38, "FiveDimStaffEntry.KCOAILOHDND offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
