#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_SYNCTRANSFORMUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0xF6291E0)
#define RPG_CLIENT_SYNCTRANSFORMUTILITY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xF628580)
#define RPG_CLIENT_SYNCTRANSFORMUTILITY_LHGPLAADDHJ_OFFSET UNITYSDK_OFFSET(0xF629010)
#define RPG_CLIENT_SYNCTRANSFORMUTILITY_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xF6290C0)
#define RPG_CLIENT_SYNCTRANSFORMUTILITY_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xF629170)

namespace RPG::Client {
namespace offsets {
struct SyncTransformUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75969u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mTargetRectransform = 0x18u;
    static constexpr ::std::size_t kField_GDADHACLKFF = 0x20u;
    static constexpr ::std::size_t kField_mNodes = 0x28u;
    static constexpr ::std::size_t kField_KMBBPCMOBGO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6291E0u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xF628580u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_LHGPLAADDHJ = 0xF629010u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0xF6290C0u;
    static constexpr int kSlot_OnBeforeSerialize = 18;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0xF629170u;
    static constexpr int kSlot_OnAfterDeserialize = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SyncTransformUtility_TypeDefinitionIndex = 75969u;
#pragma pack(push, 1)
class SyncTransformUtility : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::UnityEngine::RectTransform* mTargetRectransform; // 0x18
    ::UnityEngine::RectTransform* GDADHACLKFF; // 0x20
    ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>* mNodes; // 0x28
    ::UnityEngine::UI::CaculateNodeData* KMBBPCMOBGO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6291E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYNCTRANSFORMUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYNCTRANSFORMUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xF628580u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYNCTRANSFORMUTILITY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYNCTRANSFORMUTILITY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LHGPLAADDHJ = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_LHGPLAADDHJ { static constexpr ::std::uintptr_t rva = 0xF629010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGPLAADDHJ"; using Fn = Fn_LHGPLAADDHJ; };
    ::UnityEngine::RectTransform* LHGPLAADDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYNCTRANSFORMUTILITY_LHGPLAADDHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYNCTRANSFORMUTILITY_LHGPLAADDHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0xF6290C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYNCTRANSFORMUTILITY_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYNCTRANSFORMUTILITY_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0xF629170u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYNCTRANSFORMUTILITY_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYNCTRANSFORMUTILITY_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SyncTransformUtility) == 0x38, "SyncTransformUtility size mismatch");
static_assert(offsetof(SyncTransformUtility, mTargetRectransform) == 0x18, "SyncTransformUtility.mTargetRectransform offset mismatch");
static_assert(offsetof(SyncTransformUtility, GDADHACLKFF) == 0x20, "SyncTransformUtility.GDADHACLKFF offset mismatch");
static_assert(offsetof(SyncTransformUtility, mNodes) == 0x28, "SyncTransformUtility.mNodes offset mismatch");
static_assert(offsetof(SyncTransformUtility, KMBBPCMOBGO) == 0x30, "SyncTransformUtility.KMBBPCMOBGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
