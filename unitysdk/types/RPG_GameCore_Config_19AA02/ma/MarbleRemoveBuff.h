#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_MARBLEREMOVEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90A830)
#define RPG_GAMECORE_MARBLEREMOVEBUFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90A7E0)
#define RPG_GAMECORE_MARBLEREMOVEBUFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90A840)

namespace RPG::GameCore {
namespace offsets {
struct MarbleRemoveBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17614u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_BuffId = 0x14u;
    static constexpr ::std::size_t kField_StackCount = 0x18u;
    static constexpr ::std::size_t kField_UseFactor = 0x1Cu;
    static constexpr ::std::size_t kField_RemoveFactor = 0x20u;
    static constexpr ::std::size_t kField_RemoveFactorDynamic = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90A830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90A7E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90A840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleRemoveBuff_TypeDefinitionIndex = 17614u;
#pragma pack(push, 1)
class MarbleRemoveBuff : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x10
    ::System::UInt32 BuffId; // 0x14
    ::System::UInt32 StackCount; // 0x18
    ::System::Boolean UseFactor; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single RemoveFactor; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* RemoveFactorDynamic; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEREMOVEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEREMOVEBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRemoveBuff**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRemoveBuff** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEREMOVEBUFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRemoveBuff**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEREMOVEBUFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRemoveBuff*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRemoveBuff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEREMOVEBUFF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRemoveBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEREMOVEBUFF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleRemoveBuff) == 0x30, "MarbleRemoveBuff size mismatch");
static_assert(offsetof(MarbleRemoveBuff, TargetType) == 0x10, "MarbleRemoveBuff.TargetType offset mismatch");
static_assert(offsetof(MarbleRemoveBuff, BuffId) == 0x14, "MarbleRemoveBuff.BuffId offset mismatch");
static_assert(offsetof(MarbleRemoveBuff, StackCount) == 0x18, "MarbleRemoveBuff.StackCount offset mismatch");
static_assert(offsetof(MarbleRemoveBuff, UseFactor) == 0x1C, "MarbleRemoveBuff.UseFactor offset mismatch");
static_assert(offsetof(MarbleRemoveBuff, RemoveFactor) == 0x20, "MarbleRemoveBuff.RemoveFactor offset mismatch");
static_assert(offsetof(MarbleRemoveBuff, RemoveFactorDynamic) == 0x28, "MarbleRemoveBuff.RemoveFactorDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
