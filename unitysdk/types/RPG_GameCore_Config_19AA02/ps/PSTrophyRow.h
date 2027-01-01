#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PSTROPHYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9ADDC0)
#define RPG_GAMECORE_PSTROPHYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9ADBB0)

namespace RPG::GameCore {
namespace offsets {
struct PSTrophyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13519u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AchievementID = 0x10u;
    static constexpr ::std::size_t kField_AchievementTitle = 0x18u;
    static constexpr ::std::size_t kField_AchievementDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9ADDC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9ADBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSTrophyRow_TypeDefinitionIndex = 13519u;
#pragma pack(push, 1)
class PSTrophyRow : public ::Il2CppObject {
public:
    ::System::UInt32 AchievementID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID AchievementTitle; // 0x18
    ::RPG::Client::TextID AchievementDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9ADDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PSTROPHYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PSTROPHYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PSTrophyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9ADBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PSTrophyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PSTROPHYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PSTrophyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PSTROPHYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSTrophyRow) == 0x38, "PSTrophyRow size mismatch");
static_assert(offsetof(PSTrophyRow, AchievementID) == 0x10, "PSTrophyRow.AchievementID offset mismatch");
static_assert(offsetof(PSTrophyRow, AchievementTitle) == 0x18, "PSTrophyRow.AchievementTitle offset mismatch");
static_assert(offsetof(PSTrophyRow, AchievementDesc) == 0x28, "PSTrophyRow.AchievementDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
