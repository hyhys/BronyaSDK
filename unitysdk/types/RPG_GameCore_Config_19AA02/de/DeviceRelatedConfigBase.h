#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEVICERELATEDCONFIGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D18D0)
#define RPG_GAMECORE_DEVICERELATEDCONFIGBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D1B40)
#define RPG_GAMECORE_DEVICERELATEDCONFIGBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6D1ED0)

namespace RPG::GameCore {
namespace offsets {
struct DeviceRelatedConfigBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlatformName = 0x10u;
    static constexpr ::std::size_t kField_MemoryMin = 0x18u;
    static constexpr ::std::size_t kField_MemoryMax = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D18D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D1B40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6D1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceRelatedConfigBase_TypeDefinitionIndex = 17066u;
#pragma pack(push, 1)
class DeviceRelatedConfigBase : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* PlatformName; // 0x10
    ::System::Int32 MemoryMin; // 0x18
    ::System::Int32 MemoryMax; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICERELATEDCONFIGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICERELATEDCONFIGBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceRelatedConfigBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeviceRelatedConfigBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICERELATEDCONFIGBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceRelatedConfigBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICERELATEDCONFIGBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceRelatedConfigBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeviceRelatedConfigBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICERELATEDCONFIGBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceRelatedConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICERELATEDCONFIGBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceRelatedConfigBase) == 0x20, "DeviceRelatedConfigBase size mismatch");
static_assert(offsetof(DeviceRelatedConfigBase, PlatformName) == 0x10, "DeviceRelatedConfigBase.PlatformName offset mismatch");
static_assert(offsetof(DeviceRelatedConfigBase, MemoryMin) == 0x18, "DeviceRelatedConfigBase.MemoryMin offset mismatch");
static_assert(offsetof(DeviceRelatedConfigBase, MemoryMax) == 0x1C, "DeviceRelatedConfigBase.MemoryMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
