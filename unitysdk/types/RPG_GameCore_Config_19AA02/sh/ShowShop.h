#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWSHOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3DEB0)
#define RPG_GAMECORE_SHOWSHOP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3DE80)
#define RPG_GAMECORE_SHOWSHOP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3DEC0)

namespace RPG::GameCore {
namespace offsets {
struct ShowShop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21882u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopType = 0x18u;
    static constexpr ::std::size_t kField_ShopID = 0x1Cu;
    static constexpr ::std::size_t kField_TaskID = 0x20u;
    static constexpr ::std::size_t kField_IsActiveMonitor = 0x28u;
    static constexpr ::std::size_t kField_DisableBoughtHint = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3DEB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3DE80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3DEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowShop_TypeDefinitionIndex = 21882u;
#pragma pack(push, 1)
class ShowShop : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ShopType; // 0x18
    ::System::UInt32 ShopID; // 0x1C
    ::Il2CppArray<::System::Int32>* TaskID; // 0x20
    ::System::Boolean IsActiveMonitor; // 0x28
    ::System::Boolean DisableBoughtHint; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSHOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowShop**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowShop** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSHOP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowShop**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSHOP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowShop*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowShop* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSHOP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowShop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSHOP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowShop) == 0x30, "ShowShop size mismatch");
static_assert(offsetof(ShowShop, ShopType) == 0x18, "ShowShop.ShopType offset mismatch");
static_assert(offsetof(ShowShop, ShopID) == 0x1C, "ShowShop.ShopID offset mismatch");
static_assert(offsetof(ShowShop, TaskID) == 0x20, "ShowShop.TaskID offset mismatch");
static_assert(offsetof(ShowShop, IsActiveMonitor) == 0x28, "ShowShop.IsActiveMonitor offset mismatch");
static_assert(offsetof(ShowShop, DisableBoughtHint) == 0x29, "ShowShop.DisableBoughtHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
