#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SWORDTRAININGSTATUSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA6C60)
#define RPG_GAMECORE_SWORDTRAININGSTATUSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA6B40)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStatusConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12854u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusID = 0x10u;
    static constexpr ::std::size_t kField_Count = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA6C60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA6B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStatusConfig_TypeDefinitionIndex = 12854u;
#pragma pack(push, 1)
class SwordTrainingStatusConfig : public ::Il2CppObject {
public:
    ::System::UInt32 StatusID; // 0x10
    ::System::UInt32 Count; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStatusConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingStatusConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStatusConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStatusConfig) == 0x18, "SwordTrainingStatusConfig size mismatch");
static_assert(offsetof(SwordTrainingStatusConfig, StatusID) == 0x10, "SwordTrainingStatusConfig.StatusID offset mismatch");
static_assert(offsetof(SwordTrainingStatusConfig, Count) == 0x14, "SwordTrainingStatusConfig.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
