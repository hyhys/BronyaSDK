#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BakeLayoutTypeId.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CONFIGBAKELAYOUTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A69F0)
#define RPG_GAMECORE_CONFIGBAKELAYOUTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A6820)

namespace RPG::GameCore {
namespace offsets {
struct ConfigBakeLayoutInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17046u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_TypeId = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x1Cu;
    static constexpr ::std::size_t kField_Dependency = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A69F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A6820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigBakeLayoutInfo_TypeDefinitionIndex = 17046u;
#pragma pack(push, 1)
class ConfigBakeLayoutInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::RPG::GameCore::BakeLayoutTypeId TypeId; // 0x18
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 Offset; // 0x1C
    ::Il2CppArray<::System::String*>* Dependency; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGBAKELAYOUTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGBAKELAYOUTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigBakeLayoutInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConfigBakeLayoutInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGBAKELAYOUTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigBakeLayoutInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGBAKELAYOUTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigBakeLayoutInfo) == 0x28, "ConfigBakeLayoutInfo size mismatch");
static_assert(offsetof(ConfigBakeLayoutInfo, UniqueName) == 0x10, "ConfigBakeLayoutInfo.UniqueName offset mismatch");
static_assert(offsetof(ConfigBakeLayoutInfo, TypeId) == 0x18, "ConfigBakeLayoutInfo.TypeId offset mismatch");
static_assert(offsetof(ConfigBakeLayoutInfo, Offset) == 0x1C, "ConfigBakeLayoutInfo.Offset offset mismatch");
static_assert(offsetof(ConfigBakeLayoutInfo, Dependency) == 0x20, "ConfigBakeLayoutInfo.Dependency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
