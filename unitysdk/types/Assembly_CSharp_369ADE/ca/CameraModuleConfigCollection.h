#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_CAMERAMODULECONFIGCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD48A0)
#define RPG_CLIENT_CAMERAMODULECONFIGCOLLECTION_IHKBEFMPDGI_OFFSET UNITYSDK_OFFSET(0xDBD4710)

namespace RPG::Client {
namespace offsets {
struct CameraModuleConfigCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72837u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModuleConfigList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD48A0u;
    static constexpr ::std::uintptr_t kRva_IHKBEFMPDGI = 0xDBD4710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraModuleConfigCollection_TypeDefinitionIndex = 72837u;
#pragma pack(push, 1)
class CameraModuleConfigCollection : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::CameraModuleConfigBase*>* ModuleConfigList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMODULECONFIGCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMODULECONFIGCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHKBEFMPDGI = ::RPG::Client::CameraModuleConfigBase* (*)(void*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_IHKBEFMPDGI { static constexpr ::std::uintptr_t rva = 0xDBD4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKBEFMPDGI"; using Fn = Fn_IHKBEFMPDGI; };
    ::RPG::Client::CameraModuleConfigBase* IHKBEFMPDGI(::RPG::Client::CameraModuleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMODULECONFIGCOLLECTION_IHKBEFMPDGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleConfigBase* (*)(void*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMODULECONFIGCOLLECTION_IHKBEFMPDGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraModuleConfigCollection) == 0x20, "CameraModuleConfigCollection size mismatch");
static_assert(offsetof(CameraModuleConfigCollection, ModuleConfigList) == 0x18, "CameraModuleConfigCollection.ModuleConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
