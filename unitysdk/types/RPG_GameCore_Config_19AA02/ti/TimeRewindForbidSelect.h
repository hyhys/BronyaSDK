#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForbidSelectTimeRewindReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TIMEREWINDFORBIDSELECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE1420)
#define RPG_GAMECORE_TIMEREWINDFORBIDSELECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE13F0)
#define RPG_GAMECORE_TIMEREWINDFORBIDSELECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCE1430)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindForbidSelect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21651u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Forbid = 0x18u;
    static constexpr ::std::size_t kField_Reason = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE1420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE13F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCE1430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindForbidSelect_TypeDefinitionIndex = 21651u;
#pragma pack(push, 1)
class TimeRewindForbidSelect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Forbid; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::ForbidSelectTimeRewindReason Reason; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDFORBIDSELECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDFORBIDSELECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindForbidSelect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindForbidSelect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDFORBIDSELECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindForbidSelect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDFORBIDSELECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindForbidSelect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCE1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindForbidSelect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDFORBIDSELECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindForbidSelect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDFORBIDSELECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindForbidSelect) == 0x20, "TimeRewindForbidSelect size mismatch");
static_assert(offsetof(TimeRewindForbidSelect, Forbid) == 0x18, "TimeRewindForbidSelect.Forbid offset mismatch");
static_assert(offsetof(TimeRewindForbidSelect, Reason) == 0x1C, "TimeRewindForbidSelect.Reason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
