#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraMotionType.h"

#define RPG_GAMECORE_CHIMERAMOTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66C6A0)
#define RPG_GAMECORE_CHIMERAMOTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66C560)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraMotionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13472u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionID = 0x10u;
    static constexpr ::std::size_t kField_MotionKey = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66C6A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66C560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraMotionRow_TypeDefinitionIndex = 13472u;
#pragma pack(push, 1)
class ChimeraMotionRow : public ::Il2CppObject {
public:
    ::System::UInt32 MotionID; // 0x10
    ::RPG::GameCore::ChimeraMotionType MotionKey; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAMOTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAMOTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraMotionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraMotionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAMOTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraMotionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAMOTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraMotionRow) == 0x18, "ChimeraMotionRow size mismatch");
static_assert(offsetof(ChimeraMotionRow, MotionID) == 0x10, "ChimeraMotionRow.MotionID offset mismatch");
static_assert(offsetof(ChimeraMotionRow, MotionKey) == 0x14, "ChimeraMotionRow.MotionKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
