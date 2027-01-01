#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8EE6F0)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD8EDFD0)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0xD8EE0A0)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xD8EE560)

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77037u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Providers = 0x30u;
    static constexpr ::std::size_t kField_Receivers = 0x38u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x50650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8EE6F0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xD8EDFD0u;
    static constexpr ::std::uintptr_t kRva_Register = 0xD8EE0A0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0xD8EE560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXDataManager_TypeDefinitionIndex = 77037u;
#pragma pack(push, 1)
class AstraFXDataManager : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppObject* Providers; // 0x30
    ::Il2CppObject* Receivers; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::AstraFX::AstraFXDataManager** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::RPG::Client::AstraFX::AstraFXDataManager**>(::Il2CppClass::GetStaticFieldFromIndex(AstraFXDataManager_TypeDefinitionIndex, 0x50650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8EE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::AstraFX::AstraFXDataManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xD8EDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::AstraFX::AstraFXDataManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AstraFX::AstraFXDataManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::RPG::Client::AstraFX::AstraFXDataNode*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xD8EE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::RPG::Client::AstraFX::AstraFXDataNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AstraFX::AstraFXDataNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(::RPG::Client::AstraFX::AstraFXDataNode*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0xD8EE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    static ::System::Void Unregister(::RPG::Client::AstraFX::AstraFXDataNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AstraFX::AstraFXDataNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATAMANAGER_UNREGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXDataManager) == 0x40, "AstraFXDataManager size mismatch");
static_assert(offsetof(AstraFXDataManager, Providers) == 0x30, "AstraFXDataManager.Providers offset mismatch");
static_assert(offsetof(AstraFXDataManager, Receivers) == 0x38, "AstraFXDataManager.Receivers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
