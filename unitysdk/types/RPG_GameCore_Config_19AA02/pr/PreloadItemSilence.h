#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PRELOADITEMSILENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA30F70)
#define RPG_GAMECORE_PRELOADITEMSILENCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA30DF0)

namespace RPG::GameCore {
namespace offsets {
struct PreloadItemSilence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_Count = 0x18u;
    static constexpr ::std::size_t kField_IsSilenceMode = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA30F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA30DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreloadItemSilence_TypeDefinitionIndex = 16956u;
#pragma pack(push, 1)
class PreloadItemSilence : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Path; // 0x10
    ::System::UInt32 Count; // 0x18
    ::System::Boolean IsSilenceMode; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA30F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADITEMSILENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADITEMSILENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadItemSilence**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA30DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreloadItemSilence** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADITEMSILENCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadItemSilence**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADITEMSILENCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreloadItemSilence) == 0x20, "PreloadItemSilence size mismatch");
static_assert(offsetof(PreloadItemSilence, Path) == 0x10, "PreloadItemSilence.Path offset mismatch");
static_assert(offsetof(PreloadItemSilence, Count) == 0x18, "PreloadItemSilence.Count offset mismatch");
static_assert(offsetof(PreloadItemSilence, IsSilenceMode) == 0x1C, "PreloadItemSilence.IsSilenceMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
