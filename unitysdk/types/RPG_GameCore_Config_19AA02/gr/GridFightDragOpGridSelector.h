#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightDragOpParamBase.h"

#define RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C68F0)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7C68A0)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7C6900)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDragOpGridSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20933u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosIndex = 0x10u;
    static constexpr ::std::size_t kField_FindEmpty = 0x14u;
    static constexpr ::std::size_t kField_EmptyGridRegion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C68F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7C68A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7C6900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDragOpGridSelector_TypeDefinitionIndex = 20933u;
#pragma pack(push, 1)
class GridFightDragOpGridSelector : public ::RPG::GameCore::GridFightDragOpParamBase {
public:
    ::System::UInt32 PosIndex; // 0x10
    ::System::Boolean FindEmpty; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::Il2CppArray<::RPG::GameCore::GridFightRegion>* EmptyGridRegion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpGridSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7C68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpGridSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpGridSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpGridSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7C6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpGridSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpGridSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPGRIDSELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDragOpGridSelector) == 0x20, "GridFightDragOpGridSelector size mismatch");
static_assert(offsetof(GridFightDragOpGridSelector, PosIndex) == 0x10, "GridFightDragOpGridSelector.PosIndex offset mismatch");
static_assert(offsetof(GridFightDragOpGridSelector, FindEmpty) == 0x14, "GridFightDragOpGridSelector.FindEmpty offset mismatch");
static_assert(offsetof(GridFightDragOpGridSelector, EmptyGridRegion) == 0x18, "GridFightDragOpGridSelector.EmptyGridRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
