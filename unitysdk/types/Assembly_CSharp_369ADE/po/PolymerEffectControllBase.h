#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualizeDataSourceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0559D0)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_GET_POLYMERADDCHILDOBJ_OFFSET UNITYSDK_OFFSET(0xF055A70)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_SET_POLYMERADDCHILDOBJ_OFFSET UNITYSDK_OFFSET(0xF055A80)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0xF055B80)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET UNITYSDK_OFFSET(0xF056690)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET UNITYSDK_OFFSET(0xF056740)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_GET_VISUALIZEDATA_OFFSET UNITYSDK_OFFSET(0xF0567E0)
#define RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_SET_VISUALIZEDATA_OFFSET UNITYSDK_OFFSET(0xF0567F0)

namespace RPG::Client {
namespace offsets {
struct PolymerEffectControllBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73484u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VisualizeData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_SourceType = 0x20u;
    static constexpr ::std::size_t kField_PolymerChildren = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0559D0u;
    static constexpr ::std::uintptr_t kRva_get_PolymerAddChildObj = 0xF055A70u;
    static constexpr ::std::uintptr_t kRva_set_PolymerAddChildObj = 0xF055A80u;
    static constexpr ::std::uintptr_t kRva_EOJBCLHBEGA = 0xF055B80u;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildBeforeFading = 0xF056690u;
    static constexpr int kSlot_OnPolymerRebuildBeforeFading = 4;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildAfterFading = 0xF056740u;
    static constexpr int kSlot_OnPolymerRebuildAfterFading = 5;
    static constexpr ::std::uintptr_t kRva_get_VisualizeData = 0xF0567E0u;
    static constexpr ::std::uintptr_t kRva_set_VisualizeData = 0xF0567F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolymerEffectControllBase_TypeDefinitionIndex = 73484u;
#pragma pack(push, 1)
class PolymerEffectControllBase : public ::UnityEngine::MonoBehaviour {
public:
    ::EBIKHHMFBNE* m_VisualizeData_k_u_BackingField; // 0x18
    ::RPG::Client::MusicVisualizeDataSourceType SourceType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::System::String*>* PolymerChildren; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0559D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PolymerAddChildObj = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PolymerAddChildObj { static constexpr ::std::uintptr_t rva = 0xF055A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PolymerAddChildObj"; using Fn = Fn_get_PolymerAddChildObj; };
    ::UnityEngine::GameObject* get_PolymerAddChildObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_GET_POLYMERADDCHILDOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_GET_POLYMERADDCHILDOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PolymerAddChildObj = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_PolymerAddChildObj { static constexpr ::std::uintptr_t rva = 0xF055A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PolymerAddChildObj"; using Fn = Fn_set_PolymerAddChildObj; };
    ::System::Void set_PolymerAddChildObj(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_SET_POLYMERADDCHILDOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_SET_POLYMERADDCHILDOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOJBCLHBEGA = ::System::String* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EOJBCLHBEGA { static constexpr ::std::uintptr_t rva = 0xF055B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJBCLHBEGA"; using Fn = Fn_EOJBCLHBEGA; };
    ::System::String* EOJBCLHBEGA(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_EOJBCLHBEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_EOJBCLHBEGA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPolymerRebuildBeforeFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildBeforeFading { static constexpr ::std::uintptr_t rva = 0xF056690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPolymerRebuildBeforeFading"; using Fn = Fn_OnPolymerRebuildBeforeFading; };
    ::System::Void OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_OnPolymerRebuildAfterFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildAfterFading { static constexpr ::std::uintptr_t rva = 0xF056740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPolymerRebuildAfterFading"; using Fn = Fn_OnPolymerRebuildAfterFading; };
    ::System::Void OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_get_VisualizeData = ::EBIKHHMFBNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualizeData { static constexpr ::std::uintptr_t rva = 0xF0567E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisualizeData"; using Fn = Fn_get_VisualizeData; };
    ::EBIKHHMFBNE* get_VisualizeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_GET_VISUALIZEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBIKHHMFBNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_GET_VISUALIZEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisualizeData = ::System::Void (*)(void*, ::EBIKHHMFBNE*, const ::MethodInfo*);
    struct Hook_set_VisualizeData { static constexpr ::std::uintptr_t rva = 0xF0567F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisualizeData"; using Fn = Fn_set_VisualizeData; };
    ::System::Void set_VisualizeData(::EBIKHHMFBNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_SET_VISUALIZEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBIKHHMFBNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMEREFFECTCONTROLLBASE_SET_VISUALIZEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolymerEffectControllBase) == 0x30, "PolymerEffectControllBase size mismatch");
static_assert(offsetof(PolymerEffectControllBase, m_VisualizeData_k_u_BackingField) == 0x18, "PolymerEffectControllBase.m_VisualizeData_k_u_BackingField offset mismatch");
static_assert(offsetof(PolymerEffectControllBase, SourceType) == 0x20, "PolymerEffectControllBase.SourceType offset mismatch");
static_assert(offsetof(PolymerEffectControllBase, PolymerChildren) == 0x28, "PolymerEffectControllBase.PolymerChildren offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
