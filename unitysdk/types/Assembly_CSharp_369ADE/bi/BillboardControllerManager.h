#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1F750)
#define RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDB1F450)
#define RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDB1F490)
#define RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_REGIST_OFFSET UNITYSDK_OFFSET(0xDB1F540)
#define RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_UNREGIST_OFFSET UNITYSDK_OFFSET(0xDB1F690)

namespace RPG::Client {
namespace offsets {
struct BillboardControllerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73569u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PJKKBCDKCGL = 0x6B7E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1F750u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDB1F450u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDB1F490u;
    static constexpr ::std::uintptr_t kRva_Regist = 0xDB1F540u;
    static constexpr ::std::uintptr_t kRva_UnRegist = 0xDB1F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardControllerManager_TypeDefinitionIndex = 73569u;
#pragma pack(push, 1)
class BillboardControllerManager : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::BillboardController*>** StaticGet_PJKKBCDKCGL() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::BillboardController*>**>(::Il2CppClass::GetStaticFieldFromIndex(BillboardControllerManager_TypeDefinitionIndex, 0x6B7E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDB1F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDB1F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Regist = ::System::Void (*)(::RPG::Client::BillboardController*, const ::MethodInfo*);
    struct Hook_Regist { static constexpr ::std::uintptr_t rva = 0xDB1F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Regist"; using Fn = Fn_Regist; };
    static ::System::Void Regist(::RPG::Client::BillboardController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_REGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_REGIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnRegist = ::System::Void (*)(::RPG::Client::BillboardController*, const ::MethodInfo*);
    struct Hook_UnRegist { static constexpr ::std::uintptr_t rva = 0xDB1F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegist"; using Fn = Fn_UnRegist; };
    static ::System::Void UnRegist(::RPG::Client::BillboardController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_UNREGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDCONTROLLERMANAGER_UNREGIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardControllerManager) == 0x18, "BillboardControllerManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
