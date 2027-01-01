#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_STORYDURATIONTIMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD56890)
#define RPGTOOLS_STORYDURATIONTIMECONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xFD56840)

namespace RPGTools {
namespace offsets {
struct StoryDurationTimeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Data = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x34B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD56890u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xFD56840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryDurationTimeConfig_TypeDefinitionIndex = 49661u;
#pragma pack(push, 1)
class StoryDurationTimeConfig : public ::UnityEngine::ScriptableObject {
public:
    using StoryDurationTime = ::RPGTools::StoryDurationTimeConfig__StoryDurationTime;
    ::Il2CppList<::RPGTools::StoryDurationTimeConfig__StoryDurationTime*>* Data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::StoryDurationTimeConfig** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPGTools::StoryDurationTimeConfig**>(::Il2CppClass::GetStaticFieldFromIndex(StoryDurationTimeConfig_TypeDefinitionIndex, 0x34B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD56890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORYDURATIONTIMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORYDURATIONTIMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPGTools::StoryDurationTimeConfig* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xFD56840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPGTools::StoryDurationTimeConfig* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORYDURATIONTIMECONFIG_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::StoryDurationTimeConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORYDURATIONTIMECONFIG_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryDurationTimeConfig) == 0x20, "StoryDurationTimeConfig size mismatch");
static_assert(offsetof(StoryDurationTimeConfig, Data) == 0x18, "StoryDurationTimeConfig.Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
