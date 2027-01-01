#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_REFLECTIONHSVVOLUMEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF284F30)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF284EE0)

namespace RPG::Client {
namespace offsets {
struct ReflectionHSVVolumeMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73899u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALKEOLEEKAH = 0x30u;
    static constexpr ::std::size_t kField_FBOCAFLELGJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF284F30u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF284EE0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionHSVVolumeMonoPlugin_TypeDefinitionIndex = 73899u;
#pragma pack(push, 1)
class ReflectionHSVVolumeMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector3 ALKEOLEEKAH; // 0x30
    ::UnityEngine::Vector3 FBOCAFLELGJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF284F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF284EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionHSVVolumeMonoPlugin) == 0x48, "ReflectionHSVVolumeMonoPlugin size mismatch");
static_assert(offsetof(ReflectionHSVVolumeMonoPlugin, ALKEOLEEKAH) == 0x30, "ReflectionHSVVolumeMonoPlugin.ALKEOLEEKAH offset mismatch");
static_assert(offsetof(ReflectionHSVVolumeMonoPlugin, FBOCAFLELGJ) == 0x3C, "ReflectionHSVVolumeMonoPlugin.FBOCAFLELGJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
