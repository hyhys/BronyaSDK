#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerEffectControllBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0559C0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETFLOAT_OFFSET UNITYSDK_OFFSET(0xF053350)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETFLOAT_OFFSET UNITYSDK_OFFSET(0xF053470)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETVECTOR_OFFSET UNITYSDK_OFFSET(0xF0535A0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETVECTOR_OFFSET UNITYSDK_OFFSET(0xF0536F0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xF053870)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xF0539C0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETSLOTID_OFFSET UNITYSDK_OFFSET(0xF053B40)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONPOLYMERREBUILDAFTERFADING_OFFSET UNITYSDK_OFFSET(0xF053C10)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET UNITYSDK_OFFSET(0xF053DA0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF0540F0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0543B0)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_TICK_OFFSET UNITYSDK_OFFSET(0xF054400)
#define RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GENPROPERTYNAMELIST_OFFSET UNITYSDK_OFFSET(0xF055750)

namespace RPG::Client {
namespace offsets {
struct PolymerAnimationPropertyDatabase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73478u;
    static constexpr ::std::size_t kSize = 0x288u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_f0 = 0x30u;
    static constexpr ::std::size_t kField_f1 = 0x34u;
    static constexpr ::std::size_t kField_f2 = 0x38u;
    static constexpr ::std::size_t kField_f3 = 0x3Cu;
    static constexpr ::std::size_t kField_f4 = 0x40u;
    static constexpr ::std::size_t kField_f5 = 0x44u;
    static constexpr ::std::size_t kField_f6 = 0x48u;
    static constexpr ::std::size_t kField_f7 = 0x4Cu;
    static constexpr ::std::size_t kField_f8 = 0x50u;
    static constexpr ::std::size_t kField_f9 = 0x54u;
    static constexpr ::std::size_t kField_f10 = 0x58u;
    static constexpr ::std::size_t kField_f11 = 0x5Cu;
    static constexpr ::std::size_t kField_f12 = 0x60u;
    static constexpr ::std::size_t kField_f13 = 0x64u;
    static constexpr ::std::size_t kField_f14 = 0x68u;
    static constexpr ::std::size_t kField_f15 = 0x6Cu;
    static constexpr ::std::size_t kField_c0 = 0x70u;
    static constexpr ::std::size_t kField_c1 = 0x80u;
    static constexpr ::std::size_t kField_c2 = 0x90u;
    static constexpr ::std::size_t kField_c3 = 0xA0u;
    static constexpr ::std::size_t kField_c4 = 0xB0u;
    static constexpr ::std::size_t kField_c5 = 0xC0u;
    static constexpr ::std::size_t kField_c6 = 0xD0u;
    static constexpr ::std::size_t kField_c7 = 0xE0u;
    static constexpr ::std::size_t kField_c8 = 0xF0u;
    static constexpr ::std::size_t kField_c9 = 0x100u;
    static constexpr ::std::size_t kField_c10 = 0x110u;
    static constexpr ::std::size_t kField_c11 = 0x120u;
    static constexpr ::std::size_t kField_c12 = 0x130u;
    static constexpr ::std::size_t kField_c13 = 0x140u;
    static constexpr ::std::size_t kField_c14 = 0x150u;
    static constexpr ::std::size_t kField_c15 = 0x160u;
    static constexpr ::std::size_t kField_v0 = 0x170u;
    static constexpr ::std::size_t kField_v1 = 0x180u;
    static constexpr ::std::size_t kField_v2 = 0x190u;
    static constexpr ::std::size_t kField_v3 = 0x1A0u;
    static constexpr ::std::size_t kField_v4 = 0x1B0u;
    static constexpr ::std::size_t kField_v5 = 0x1C0u;
    static constexpr ::std::size_t kField_v6 = 0x1D0u;
    static constexpr ::std::size_t kField_v7 = 0x1E0u;
    static constexpr ::std::size_t kField_v8 = 0x1F0u;
    static constexpr ::std::size_t kField_v9 = 0x200u;
    static constexpr ::std::size_t kField_v10 = 0x210u;
    static constexpr ::std::size_t kField_v11 = 0x220u;
    static constexpr ::std::size_t kField_v12 = 0x230u;
    static constexpr ::std::size_t kField_v13 = 0x240u;
    static constexpr ::std::size_t kField_v14 = 0x250u;
    static constexpr ::std::size_t kField_v15 = 0x260u;
    static constexpr ::std::size_t kField_Linkers = 0x270u;
    static constexpr ::std::size_t kField_PropertyList = 0x278u;
    static constexpr ::std::size_t kField_PropertyNameList = 0x280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0559C0u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0xF053350u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0xF053470u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0xF0535A0u;
    static constexpr ::std::uintptr_t kRva_SetVector = 0xF0536F0u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0xF053870u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0xF0539C0u;
    static constexpr ::std::uintptr_t kRva_GetSlotID = 0xF053B40u;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildAfterFading = 0xF053C10u;
    static constexpr int kSlot_OnPolymerRebuildAfterFading = 5;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildBeforeFading = 0xF053DA0u;
    static constexpr int kSlot_OnPolymerRebuildBeforeFading = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF0540F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0543B0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF054400u;
    static constexpr ::std::uintptr_t kRva_GenPropertyNameList = 0xF055750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolymerAnimationPropertyDatabase_TypeDefinitionIndex = 73478u;
#pragma pack(push, 1)
class PolymerAnimationPropertyDatabase : public ::RPG::Client::PolymerEffectControllBase {
public:
    ::System::Single f0; // 0x30
    ::System::Single f1; // 0x34
    ::System::Single f2; // 0x38
    ::System::Single f3; // 0x3C
    ::System::Single f4; // 0x40
    ::System::Single f5; // 0x44
    ::System::Single f6; // 0x48
    ::System::Single f7; // 0x4C
    ::System::Single f8; // 0x50
    ::System::Single f9; // 0x54
    ::System::Single f10; // 0x58
    ::System::Single f11; // 0x5C
    ::System::Single f12; // 0x60
    ::System::Single f13; // 0x64
    ::System::Single f14; // 0x68
    ::System::Single f15; // 0x6C
    ::UnityEngine::Color c0; // 0x70
    ::UnityEngine::Color c1; // 0x80
    ::UnityEngine::Color c2; // 0x90
    ::UnityEngine::Color c3; // 0xA0
    ::UnityEngine::Color c4; // 0xB0
    ::UnityEngine::Color c5; // 0xC0
    ::UnityEngine::Color c6; // 0xD0
    ::UnityEngine::Color c7; // 0xE0
    ::UnityEngine::Color c8; // 0xF0
    ::UnityEngine::Color c9; // 0x100
    ::UnityEngine::Color c10; // 0x110
    ::UnityEngine::Color c11; // 0x120
    ::UnityEngine::Color c12; // 0x130
    ::UnityEngine::Color c13; // 0x140
    ::UnityEngine::Color c14; // 0x150
    ::UnityEngine::Color c15; // 0x160
    ::UnityEngine::Vector4 v0; // 0x170
    ::UnityEngine::Vector4 v1; // 0x180
    ::UnityEngine::Vector4 v2; // 0x190
    ::UnityEngine::Vector4 v3; // 0x1A0
    ::UnityEngine::Vector4 v4; // 0x1B0
    ::UnityEngine::Vector4 v5; // 0x1C0
    ::UnityEngine::Vector4 v6; // 0x1D0
    ::UnityEngine::Vector4 v7; // 0x1E0
    ::UnityEngine::Vector4 v8; // 0x1F0
    ::UnityEngine::Vector4 v9; // 0x200
    ::UnityEngine::Vector4 v10; // 0x210
    ::UnityEngine::Vector4 v11; // 0x220
    ::UnityEngine::Vector4 v12; // 0x230
    ::UnityEngine::Vector4 v13; // 0x240
    ::UnityEngine::Vector4 v14; // 0x250
    ::UnityEngine::Vector4 v15; // 0x260
    ::Il2CppList<::RPG::Client::PolymerPropertyLinkMaterial*>* Linkers; // 0x270
    ::Il2CppList<::RPG::Client::PolymerDatabaseProperty*>* PropertyList; // 0x278
    ::Il2CppList<::System::String*>* PropertyNameList; // 0x280
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0559C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0xF053350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0xF053470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVector = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0xF0535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector; };
    ::UnityEngine::Vector4 GetVector(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVector = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector { static constexpr ::std::uintptr_t rva = 0xF0536F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector; };
    ::System::Void SetVector(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETVECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0xF053870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::UnityEngine::Color GetColor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0xF0539C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_SETCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSlotID = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlotID { static constexpr ::std::uintptr_t rva = 0xF053B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotID"; using Fn = Fn_GetSlotID; };
    ::System::Int32 GetSlotID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GETSLOTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPolymerRebuildAfterFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildAfterFading { static constexpr ::std::uintptr_t rva = 0xF053C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPolymerRebuildAfterFading"; using Fn = Fn_OnPolymerRebuildAfterFading; };
    ::System::Void OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONPOLYMERREBUILDAFTERFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONPOLYMERREBUILDAFTERFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnPolymerRebuildBeforeFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildBeforeFading { static constexpr ::std::uintptr_t rva = 0xF053DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPolymerRebuildBeforeFading"; using Fn = Fn_OnPolymerRebuildBeforeFading; };
    ::System::Void OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF0540F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0543B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF054400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenPropertyNameList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenPropertyNameList { static constexpr ::std::uintptr_t rva = 0xF055750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenPropertyNameList"; using Fn = Fn_GenPropertyNameList; };
    ::System::Void GenPropertyNameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GENPROPERTYNAMELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERANIMATIONPROPERTYDATABASE_GENPROPERTYNAMELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolymerAnimationPropertyDatabase) == 0x288, "PolymerAnimationPropertyDatabase size mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f0) == 0x30, "PolymerAnimationPropertyDatabase.f0 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f1) == 0x34, "PolymerAnimationPropertyDatabase.f1 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f2) == 0x38, "PolymerAnimationPropertyDatabase.f2 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f3) == 0x3C, "PolymerAnimationPropertyDatabase.f3 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f4) == 0x40, "PolymerAnimationPropertyDatabase.f4 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f5) == 0x44, "PolymerAnimationPropertyDatabase.f5 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f6) == 0x48, "PolymerAnimationPropertyDatabase.f6 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f7) == 0x4C, "PolymerAnimationPropertyDatabase.f7 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f8) == 0x50, "PolymerAnimationPropertyDatabase.f8 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f9) == 0x54, "PolymerAnimationPropertyDatabase.f9 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f10) == 0x58, "PolymerAnimationPropertyDatabase.f10 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f11) == 0x5C, "PolymerAnimationPropertyDatabase.f11 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f12) == 0x60, "PolymerAnimationPropertyDatabase.f12 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f13) == 0x64, "PolymerAnimationPropertyDatabase.f13 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f14) == 0x68, "PolymerAnimationPropertyDatabase.f14 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, f15) == 0x6C, "PolymerAnimationPropertyDatabase.f15 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c0) == 0x70, "PolymerAnimationPropertyDatabase.c0 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c1) == 0x80, "PolymerAnimationPropertyDatabase.c1 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c2) == 0x90, "PolymerAnimationPropertyDatabase.c2 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c3) == 0xA0, "PolymerAnimationPropertyDatabase.c3 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c4) == 0xB0, "PolymerAnimationPropertyDatabase.c4 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c5) == 0xC0, "PolymerAnimationPropertyDatabase.c5 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c6) == 0xD0, "PolymerAnimationPropertyDatabase.c6 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c7) == 0xE0, "PolymerAnimationPropertyDatabase.c7 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c8) == 0xF0, "PolymerAnimationPropertyDatabase.c8 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c9) == 0x100, "PolymerAnimationPropertyDatabase.c9 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c10) == 0x110, "PolymerAnimationPropertyDatabase.c10 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c11) == 0x120, "PolymerAnimationPropertyDatabase.c11 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c12) == 0x130, "PolymerAnimationPropertyDatabase.c12 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c13) == 0x140, "PolymerAnimationPropertyDatabase.c13 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c14) == 0x150, "PolymerAnimationPropertyDatabase.c14 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, c15) == 0x160, "PolymerAnimationPropertyDatabase.c15 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v0) == 0x170, "PolymerAnimationPropertyDatabase.v0 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v1) == 0x180, "PolymerAnimationPropertyDatabase.v1 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v2) == 0x190, "PolymerAnimationPropertyDatabase.v2 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v3) == 0x1A0, "PolymerAnimationPropertyDatabase.v3 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v4) == 0x1B0, "PolymerAnimationPropertyDatabase.v4 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v5) == 0x1C0, "PolymerAnimationPropertyDatabase.v5 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v6) == 0x1D0, "PolymerAnimationPropertyDatabase.v6 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v7) == 0x1E0, "PolymerAnimationPropertyDatabase.v7 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v8) == 0x1F0, "PolymerAnimationPropertyDatabase.v8 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v9) == 0x200, "PolymerAnimationPropertyDatabase.v9 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v10) == 0x210, "PolymerAnimationPropertyDatabase.v10 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v11) == 0x220, "PolymerAnimationPropertyDatabase.v11 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v12) == 0x230, "PolymerAnimationPropertyDatabase.v12 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v13) == 0x240, "PolymerAnimationPropertyDatabase.v13 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v14) == 0x250, "PolymerAnimationPropertyDatabase.v14 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, v15) == 0x260, "PolymerAnimationPropertyDatabase.v15 offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, Linkers) == 0x270, "PolymerAnimationPropertyDatabase.Linkers offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, PropertyList) == 0x278, "PolymerAnimationPropertyDatabase.PropertyList offset mismatch");
static_assert(offsetof(PolymerAnimationPropertyDatabase, PropertyNameList) == 0x280, "PolymerAnimationPropertyDatabase.PropertyNameList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
