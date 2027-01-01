#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerEffectControllBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define CITYATMOSPHERECOMMONANIMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF3200B0)
#define CITYATMOSPHERECOMMONANIMEVENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3200F0)
#define CITYATMOSPHERECOMMONANIMEVENT_ONPOLYMERREBUILDBEFOREFADING_OFFSET UNITYSDK_OFFSET(0xF31F4B0)
#define CITYATMOSPHERECOMMONANIMEVENT_ONPOLYMERREBUILDAFTERFADING_OFFSET UNITYSDK_OFFSET(0xF31FD60)
#define CITYATMOSPHERECOMMONANIMEVENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xF31FDC0)
#define CITYATMOSPHERECOMMONANIMEVENT_REFRESHCHILDOBJ_OFFSET UNITYSDK_OFFSET(0xF31F530)
#define CITYATMOSPHERECOMMONANIMEVENT_RANDOMCOLOR_OFFSET UNITYSDK_OFFSET(0xF31FEC0)
#define CITYATMOSPHERECOMMONANIMEVENT_REFRESHCOLOR_OFFSET UNITYSDK_OFFSET(0xF31F900)
#define CITYATMOSPHERECOMMONANIMEVENT_RANDOMCONTAINERGOODS_OFFSET UNITYSDK_OFFSET(0xF320070)

namespace offsets {
struct CityAtmosphereCommonAnimEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48956u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Goods = 0x30u;
    static constexpr ::std::size_t kField_TriggerWhenInverted = 0x38u;
    static constexpr ::std::size_t kField_CandidateColor = 0x40u;
    static constexpr ::std::size_t kField_m_ObjList = 0x48u;
    static constexpr ::std::size_t kField_ObjPathList = 0x50u;
    static constexpr ::std::size_t kField_Color = 0x58u;
    static constexpr ::std::size_t kField_m_Animator = 0x68u;
    static constexpr ::std::size_t kField_m_Renderer = 0x70u;
    static constexpr ::std::size_t kField_m_PropertyBlockCache = 0x78u;
    static constexpr ::std::uint32_t kStatic_sCachedRendererMats = 0x1AEB0u;
    static constexpr ::std::uint32_t kStatic_AdjustAlbedoColor = 0x7210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3200B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3200F0u;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildBeforeFading = 0xF31F4B0u;
    static constexpr int kSlot_OnPolymerRebuildBeforeFading = 4;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildAfterFading = 0xF31FD60u;
    static constexpr int kSlot_OnPolymerRebuildAfterFading = 5;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF31FDC0u;
    static constexpr ::std::uintptr_t kRva_RefreshChildObj = 0xF31F530u;
    static constexpr ::std::uintptr_t kRva_RandomColor = 0xF31FEC0u;
    static constexpr ::std::uintptr_t kRva_RefreshColor = 0xF31F900u;
    static constexpr ::std::uintptr_t kRva_RandomContainerGoods = 0xF320070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CityAtmosphereCommonAnimEvent_TypeDefinitionIndex = 48956u;
#pragma pack(push, 1)
class CityAtmosphereCommonAnimEvent : public ::RPG::Client::PolymerEffectControllBase {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* Goods; // 0x30
    ::System::Boolean TriggerWhenInverted; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppList<::UnityEngine::Color>* CandidateColor; // 0x40
    ::Il2CppList<::UnityEngine::GameObject*>* m_ObjList; // 0x48
    ::Il2CppList<::System::String*>* ObjPathList; // 0x50
    ::UnityEngine::Vector4 Color; // 0x58
    ::UnityEngine::Animator* m_Animator; // 0x68
    ::UnityEngine::Renderer* m_Renderer; // 0x70
    ::UnityEngine::MaterialPropertyBlock* m_PropertyBlockCache; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Material*>** StaticGet_sCachedRendererMats() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Material*>**>(::Il2CppClass::GetStaticFieldFromIndex(CityAtmosphereCommonAnimEvent_TypeDefinitionIndex, 0x1AEB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AdjustAlbedoColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CityAtmosphereCommonAnimEvent_TypeDefinitionIndex, 0x7210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3200B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3200F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnPolymerRebuildBeforeFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildBeforeFading { static constexpr ::std::uintptr_t rva = 0xF31F4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPolymerRebuildBeforeFading"; using Fn = Fn_OnPolymerRebuildBeforeFading; };
    ::System::Void OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_ONPOLYMERREBUILDBEFOREFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_ONPOLYMERREBUILDBEFOREFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_OnPolymerRebuildAfterFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildAfterFading { static constexpr ::std::uintptr_t rva = 0xF31FD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPolymerRebuildAfterFading"; using Fn = Fn_OnPolymerRebuildAfterFading; };
    ::System::Void OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_ONPOLYMERREBUILDAFTERFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_ONPOLYMERREBUILDAFTERFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF31FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshChildObj = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshChildObj { static constexpr ::std::uintptr_t rva = 0xF31F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshChildObj"; using Fn = Fn_RefreshChildObj; };
    ::System::Void RefreshChildObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_REFRESHCHILDOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_REFRESHCHILDOBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RandomColor { static constexpr ::std::uintptr_t rva = 0xF31FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomColor"; using Fn = Fn_RandomColor; };
    ::System::Void RandomColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_RANDOMCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_RANDOMCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshColor { static constexpr ::std::uintptr_t rva = 0xF31F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshColor"; using Fn = Fn_RefreshColor; };
    ::System::Void RefreshColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_REFRESHCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_REFRESHCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomContainerGoods = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RandomContainerGoods { static constexpr ::std::uintptr_t rva = 0xF320070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomContainerGoods"; using Fn = Fn_RandomContainerGoods; };
    ::System::Void RandomContainerGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CITYATMOSPHERECOMMONANIMEVENT_RANDOMCONTAINERGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CITYATMOSPHERECOMMONANIMEVENT_RANDOMCONTAINERGOODS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CityAtmosphereCommonAnimEvent) == 0x80, "CityAtmosphereCommonAnimEvent size mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, Goods) == 0x30, "CityAtmosphereCommonAnimEvent.Goods offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, TriggerWhenInverted) == 0x38, "CityAtmosphereCommonAnimEvent.TriggerWhenInverted offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, CandidateColor) == 0x40, "CityAtmosphereCommonAnimEvent.CandidateColor offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, m_ObjList) == 0x48, "CityAtmosphereCommonAnimEvent.m_ObjList offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, ObjPathList) == 0x50, "CityAtmosphereCommonAnimEvent.ObjPathList offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, Color) == 0x58, "CityAtmosphereCommonAnimEvent.Color offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, m_Animator) == 0x68, "CityAtmosphereCommonAnimEvent.m_Animator offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, m_Renderer) == 0x70, "CityAtmosphereCommonAnimEvent.m_Renderer offset mismatch");
static_assert(offsetof(CityAtmosphereCommonAnimEvent, m_PropertyBlockCache) == 0x78, "CityAtmosphereCommonAnimEvent.m_PropertyBlockCache offset mismatch");
UNITYSDK_DIAG_POP
