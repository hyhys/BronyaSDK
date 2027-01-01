#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSETGOLDNUMPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DBC30)
#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSETGOLDNUMPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7DB970)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialSetGoldNumParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDelta = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x14u;
    static constexpr ::std::size_t kField_LockRefresh = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DBC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7DB970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepTutorialSetGoldNumParam_TypeDefinitionIndex = 20946u;
#pragma pack(push, 1)
class GridFightPrepTutorialSetGoldNumParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsDelta; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 Value; // 0x14
    ::System::Boolean LockRefresh; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSETGOLDNUMPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSETGOLDNUMPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialSetGoldNumParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7DB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepTutorialSetGoldNumParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSETGOLDNUMPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialSetGoldNumParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSETGOLDNUMPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepTutorialSetGoldNumParam) == 0x20, "GridFightPrepTutorialSetGoldNumParam size mismatch");
static_assert(offsetof(GridFightPrepTutorialSetGoldNumParam, IsDelta) == 0x10, "GridFightPrepTutorialSetGoldNumParam.IsDelta offset mismatch");
static_assert(offsetof(GridFightPrepTutorialSetGoldNumParam, Value) == 0x14, "GridFightPrepTutorialSetGoldNumParam.Value offset mismatch");
static_assert(offsetof(GridFightPrepTutorialSetGoldNumParam, LockRefresh) == 0x18, "GridFightPrepTutorialSetGoldNumParam.LockRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
