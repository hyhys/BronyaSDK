#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPrepWaitCustomTimeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DBCA0)
#define RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7DBC70)
#define RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7DBCB0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepWaitCustomTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20950u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomTimeType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DBCA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7DBC70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7DBCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepWaitCustomTime_TypeDefinitionIndex = 20950u;
#pragma pack(push, 1)
class GridFightPrepWaitCustomTime : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightPrepWaitCustomTimeType CustomTimeType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepWaitCustomTime**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7DBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepWaitCustomTime** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepWaitCustomTime**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepWaitCustomTime*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7DBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepWaitCustomTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepWaitCustomTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPWAITCUSTOMTIME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepWaitCustomTime) == 0x20, "GridFightPrepWaitCustomTime size mismatch");
static_assert(offsetof(GridFightPrepWaitCustomTime, CustomTimeType) == 0x18, "GridFightPrepWaitCustomTime.CustomTimeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
