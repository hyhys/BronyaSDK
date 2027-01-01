#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SCREENTRANSFERFULLDURATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB44CF0)
#define RPG_GAMECORE_SCREENTRANSFERFULLDURATION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB44B90)

namespace RPG::GameCore {
namespace offsets {
struct ScreenTransferFullDuration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrevDuration = 0x10u;
    static constexpr ::std::size_t kField_KeepDuration = 0x14u;
    static constexpr ::std::size_t kField_PostDuration = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB44CF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB44B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenTransferFullDuration_TypeDefinitionIndex = 24918u;
#pragma pack(push, 1)
class ScreenTransferFullDuration : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single PrevDuration; // 0x10
    ::System::Single KeepDuration; // 0x14
    ::System::Single PostDuration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB44CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCREENTRANSFERFULLDURATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCREENTRANSFERFULLDURATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScreenTransferFullDuration**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB44B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScreenTransferFullDuration** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCREENTRANSFERFULLDURATION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScreenTransferFullDuration**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCREENTRANSFERFULLDURATION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenTransferFullDuration) == 0x20, "ScreenTransferFullDuration size mismatch");
static_assert(offsetof(ScreenTransferFullDuration, PrevDuration) == 0x10, "ScreenTransferFullDuration.PrevDuration offset mismatch");
static_assert(offsetof(ScreenTransferFullDuration, KeepDuration) == 0x14, "ScreenTransferFullDuration.KeepDuration offset mismatch");
static_assert(offsetof(ScreenTransferFullDuration, PostDuration) == 0x18, "ScreenTransferFullDuration.PostDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
