#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATELEVELAREAS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B5A50)
#define RPG_GAMECORE_CREATELEVELAREAS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B5A20)
#define RPG_GAMECORE_CREATELEVELAREAS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B5A60)

namespace RPG::GameCore {
namespace offsets {
struct CreateLevelAreas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetPath = 0x18u;
    static constexpr ::std::size_t kField_IsLocal = 0x20u;
    static constexpr ::std::size_t kField_IsDefaultArea = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B5A50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B5A20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B5A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateLevelAreas_TypeDefinitionIndex = 21731u;
#pragma pack(push, 1)
class CreateLevelAreas : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* AssetPath; // 0x18
    ::System::Boolean IsLocal; // 0x20
    ::System::Boolean IsDefaultArea; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATELEVELAREAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATELEVELAREAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateLevelAreas**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateLevelAreas** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATELEVELAREAS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateLevelAreas**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATELEVELAREAS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateLevelAreas*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateLevelAreas* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATELEVELAREAS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateLevelAreas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATELEVELAREAS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateLevelAreas) == 0x28, "CreateLevelAreas size mismatch");
static_assert(offsetof(CreateLevelAreas, AssetPath) == 0x18, "CreateLevelAreas.AssetPath offset mismatch");
static_assert(offsetof(CreateLevelAreas, IsLocal) == 0x20, "CreateLevelAreas.IsLocal offset mismatch");
static_assert(offsetof(CreateLevelAreas, IsDefaultArea) == 0x21, "CreateLevelAreas.IsDefaultArea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
