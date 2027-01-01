#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SO_FaceToPositionType.h"

#define RPG_GAMECORE_SO_FACETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB29450)
#define RPG_GAMECORE_SO_FACETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2A7B0)
#define RPG_GAMECORE_SO_FACETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB29460)

namespace RPG::GameCore {
namespace offsets {
struct SO_FaceTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21042u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionType = 0x18u;
    static constexpr ::std::size_t kField_AnchorGroupId = 0x1Cu;
    static constexpr ::std::size_t kField_AnchorPointId = 0x20u;
    static constexpr ::std::size_t kField_EntityInstanceId = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB29450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2A7B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB29460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SO_FaceTo_TypeDefinitionIndex = 21042u;
#pragma pack(push, 1)
class SO_FaceTo : public ::RPG::GameCore::SOTaskConfig {
public:
    ::RPG::GameCore::SO_FaceToPositionType PositionType; // 0x18
    ::System::UInt32 AnchorGroupId; // 0x1C
    ::System::UInt32 AnchorPointId; // 0x20
    ::System::UInt32 EntityInstanceId; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB29450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_FACETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_FACETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_FaceTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_FaceTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_FACETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_FaceTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_FACETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_FaceTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB29460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_FaceTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_FACETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_FaceTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_FACETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SO_FaceTo) == 0x28, "SO_FaceTo size mismatch");
static_assert(offsetof(SO_FaceTo, PositionType) == 0x18, "SO_FaceTo.PositionType offset mismatch");
static_assert(offsetof(SO_FaceTo, AnchorGroupId) == 0x1C, "SO_FaceTo.AnchorGroupId offset mismatch");
static_assert(offsetof(SO_FaceTo, AnchorPointId) == 0x20, "SO_FaceTo.AnchorPointId offset mismatch");
static_assert(offsetof(SO_FaceTo, EntityInstanceId) == 0x24, "SO_FaceTo.EntityInstanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
