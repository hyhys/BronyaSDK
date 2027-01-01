#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FLOORSAVEDVALUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F786DB0)
#define RPG_GAMECORE_FLOORSAVEDVALUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F786AC0)

namespace RPG::GameCore {
namespace offsets {
struct FloorSavedValueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19068u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_IsDelete = 0x12u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_DefaultValue = 0x20u;
    static constexpr ::std::size_t kField_AllowedValues = 0x28u;
    static constexpr ::std::size_t kField_MaxValue = 0x30u;
    static constexpr ::std::size_t kField_MinValue = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F786DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F786AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorSavedValueConfig_TypeDefinitionIndex = 19068u;
#pragma pack(push, 1)
class FloorSavedValueConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt16 ID; // 0x10
    ::System::Boolean IsDelete; // 0x12
    ::std::uint8_t _pad_0x13[0x5];
    ::System::String* Name; // 0x18
    ::System::Int16 DefaultValue; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppArray<::System::Int16>* AllowedValues; // 0x28
    ::System::Int16 MaxValue; // 0x30
    ::System::Int16 MinValue; // 0x32
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F786DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORSAVEDVALUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORSAVEDVALUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorSavedValueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F786AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloorSavedValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORSAVEDVALUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorSavedValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORSAVEDVALUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorSavedValueConfig) == 0x38, "FloorSavedValueConfig size mismatch");
static_assert(offsetof(FloorSavedValueConfig, ID) == 0x10, "FloorSavedValueConfig.ID offset mismatch");
static_assert(offsetof(FloorSavedValueConfig, IsDelete) == 0x12, "FloorSavedValueConfig.IsDelete offset mismatch");
static_assert(offsetof(FloorSavedValueConfig, Name) == 0x18, "FloorSavedValueConfig.Name offset mismatch");
static_assert(offsetof(FloorSavedValueConfig, DefaultValue) == 0x20, "FloorSavedValueConfig.DefaultValue offset mismatch");
static_assert(offsetof(FloorSavedValueConfig, AllowedValues) == 0x28, "FloorSavedValueConfig.AllowedValues offset mismatch");
static_assert(offsetof(FloorSavedValueConfig, MaxValue) == 0x30, "FloorSavedValueConfig.MaxValue offset mismatch");
static_assert(offsetof(FloorSavedValueConfig, MinValue) == 0x32, "FloorSavedValueConfig.MinValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
