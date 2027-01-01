#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB610)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB460)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingDialogConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogID = 0x10u;
    static constexpr ::std::size_t kField_Delay = 0x18u;
    static constexpr ::std::size_t kField_ShowBackground = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FB610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FB460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingDialogConfig_TypeDefinitionIndex = 17365u;
#pragma pack(push, 1)
class BangbooVsChenlingDialogConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt32>* DialogID; // 0x10
    ::System::Single Delay; // 0x18
    ::System::Boolean ShowBackground; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDialogConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDialogConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDialogConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingDialogConfig) == 0x20, "BangbooVsChenlingDialogConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingDialogConfig, DialogID) == 0x10, "BangbooVsChenlingDialogConfig.DialogID offset mismatch");
static_assert(offsetof(BangbooVsChenlingDialogConfig, Delay) == 0x18, "BangbooVsChenlingDialogConfig.Delay offset mismatch");
static_assert(offsetof(BangbooVsChenlingDialogConfig, ShowBackground) == 0x1C, "BangbooVsChenlingDialogConfig.ShowBackground offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
