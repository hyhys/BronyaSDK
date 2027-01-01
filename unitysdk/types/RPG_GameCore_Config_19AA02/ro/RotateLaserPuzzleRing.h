#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROTATELASERPUZZLERING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB01A10)
#define RPG_GAMECORE_ROTATELASERPUZZLERING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB019E0)
#define RPG_GAMECORE_ROTATELASERPUZZLERING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB01A20)

namespace RPG::GameCore {
namespace offsets {
struct RotateLaserPuzzleRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23198u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupPropID = 0x1Cu;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x20u;
    static constexpr ::std::size_t kField_RingName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB01A10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB019E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB01A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotateLaserPuzzleRing_TypeDefinitionIndex = 23198u;
#pragma pack(push, 1)
class RotateLaserPuzzleRing : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 GroupPropID; // 0x1C
    ::System::Boolean TargetIsOwner; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* RingName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB01A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATELASERPUZZLERING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATELASERPUZZLERING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateLaserPuzzleRing**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RotateLaserPuzzleRing** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATELASERPUZZLERING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateLaserPuzzleRing**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATELASERPUZZLERING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateLaserPuzzleRing*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB01A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RotateLaserPuzzleRing* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATELASERPUZZLERING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateLaserPuzzleRing*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATELASERPUZZLERING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotateLaserPuzzleRing) == 0x30, "RotateLaserPuzzleRing size mismatch");
static_assert(offsetof(RotateLaserPuzzleRing, GroupID) == 0x18, "RotateLaserPuzzleRing.GroupID offset mismatch");
static_assert(offsetof(RotateLaserPuzzleRing, GroupPropID) == 0x1C, "RotateLaserPuzzleRing.GroupPropID offset mismatch");
static_assert(offsetof(RotateLaserPuzzleRing, TargetIsOwner) == 0x20, "RotateLaserPuzzleRing.TargetIsOwner offset mismatch");
static_assert(offsetof(RotateLaserPuzzleRing, RingName) == 0x28, "RotateLaserPuzzleRing.RingName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
