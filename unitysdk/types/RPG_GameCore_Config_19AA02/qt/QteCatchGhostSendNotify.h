#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qt/QteCatchGhostNotify.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4F2C0)
#define RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4F290)
#define RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4F2D0)

namespace RPG::GameCore {
namespace offsets {
struct QteCatchGhostSendNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23100u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NotifyType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4F2C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4F290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostSendNotify_TypeDefinitionIndex = 23100u;
#pragma pack(push, 1)
class QteCatchGhostSendNotify : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::QteCatchGhostNotify NotifyType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostSendNotify**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostSendNotify** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostSendNotify**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostSendNotify*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostSendNotify* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostSendNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTSENDNOTIFY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostSendNotify) == 0x20, "QteCatchGhostSendNotify size mismatch");
static_assert(offsetof(QteCatchGhostSendNotify, NotifyType) == 0x18, "QteCatchGhostSendNotify.NotifyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
