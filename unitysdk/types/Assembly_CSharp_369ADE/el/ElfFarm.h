#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ELFFARM_CTOR_OFFSET UNITYSDK_OFFSET(0xE0EA970)
#define RPG_CLIENT_ELFFARM_INIT_OFFSET UNITYSDK_OFFSET(0xE0E9D80)
#define RPG_CLIENT_ELFFARM_UPDATEFARM_OFFSET UNITYSDK_OFFSET(0xE0EA010)
#define RPG_CLIENT_ELFFARM_UNINIT_OFFSET UNITYSDK_OFFSET(0xE0EA290)
#define RPG_CLIENT_ELFFARM_GETCELL_OFFSET UNITYSDK_OFFSET(0xE0EA3A0)
#define RPG_CLIENT_ELFFARM_GETVCAMERAGO_OFFSET UNITYSDK_OFFSET(0xE0EA670)
#define RPG_CLIENT_ELFFARM_SETVCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0xE0EA7C0)

namespace RPG::Client {
namespace offsets {
struct ElfFarm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71813u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FarmID = 0x18u;
    static constexpr ::std::size_t kField_VCameraGo = 0x20u;
    static constexpr ::std::size_t kField_VCameraGo4x3 = 0x28u;
    static constexpr ::std::size_t kField_Fields = 0x30u;
    static constexpr ::std::size_t kField_CropsAttachPoint = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0EA970u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0E9D80u;
    static constexpr ::std::uintptr_t kRva_UpdateFarm = 0xE0EA010u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE0EA290u;
    static constexpr ::std::uintptr_t kRva_GetCell = 0xE0EA3A0u;
    static constexpr ::std::uintptr_t kRva_GetVCameraGo = 0xE0EA670u;
    static constexpr ::std::uintptr_t kRva_SetVCameraActive = 0xE0EA7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarm_TypeDefinitionIndex = 71813u;
#pragma pack(push, 1)
class ElfFarm : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 FarmID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GameObject* VCameraGo; // 0x20
    ::UnityEngine::GameObject* VCameraGo4x3; // 0x28
    ::Il2CppArray<::RPG::Client::ElfField*>* Fields; // 0x30
    ::UnityEngine::Transform* CropsAttachPoint; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0EA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ElfFarmData*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0E9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ElfFarmData* a1, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmData*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateFarm = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_UpdateFarm { static constexpr ::std::uintptr_t rva = 0xE0EA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFarm"; using Fn = Fn_UpdateFarm; };
    ::System::Void UpdateFarm(::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_UPDATEFARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_UPDATEFARM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE0EA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCell = ::RPG::Client::ElfCell* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCell { static constexpr ::std::uintptr_t rva = 0xE0EA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCell"; using Fn = Fn_GetCell; };
    ::RPG::Client::ElfCell* GetCell(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_GETCELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfCell* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_GETCELL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVCameraGo = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVCameraGo { static constexpr ::std::uintptr_t rva = 0xE0EA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVCameraGo"; using Fn = Fn_GetVCameraGo; };
    ::UnityEngine::GameObject* GetVCameraGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_GETVCAMERAGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_GETVCAMERAGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVCameraActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVCameraActive { static constexpr ::std::uintptr_t rva = 0xE0EA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVCameraActive"; using Fn = Fn_SetVCameraActive; };
    ::System::Void SetVCameraActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARM_SETVCAMERAACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARM_SETVCAMERAACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarm) == 0x40, "ElfFarm size mismatch");
static_assert(offsetof(ElfFarm, FarmID) == 0x18, "ElfFarm.FarmID offset mismatch");
static_assert(offsetof(ElfFarm, VCameraGo) == 0x20, "ElfFarm.VCameraGo offset mismatch");
static_assert(offsetof(ElfFarm, VCameraGo4x3) == 0x28, "ElfFarm.VCameraGo4x3 offset mismatch");
static_assert(offsetof(ElfFarm, Fields) == 0x30, "ElfFarm.Fields offset mismatch");
static_assert(offsetof(ElfFarm, CropsAttachPoint) == 0x38, "ElfFarm.CropsAttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
