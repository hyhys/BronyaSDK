#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightUnlockFunctionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightUnlockShowType.h"

#define RPG_GAMECORE_GRIDFIGHTFUNCMANAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CD600)
#define RPG_GAMECORE_GRIDFIGHTFUNCMANAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CD470)

namespace RPG::GameCore {
namespace offsets {
struct GridFightFuncManageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14063u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::size_t kField_UnlockShowType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CD600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CD470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFuncManageConfigRow_TypeDefinitionIndex = 14063u;
#pragma pack(push, 1)
class GridFightFuncManageConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightUnlockFunctionType ID; // 0x10
    ::System::UInt32 UnlockID; // 0x14
    ::RPG::GameCore::GridFightUnlockShowType UnlockShowType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFUNCMANAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFUNCMANAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightFuncManageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightFuncManageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFUNCMANAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightFuncManageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFUNCMANAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFuncManageConfigRow) == 0x20, "GridFightFuncManageConfigRow size mismatch");
static_assert(offsetof(GridFightFuncManageConfigRow, ID) == 0x10, "GridFightFuncManageConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightFuncManageConfigRow, UnlockID) == 0x14, "GridFightFuncManageConfigRow.UnlockID offset mismatch");
static_assert(offsetof(GridFightFuncManageConfigRow, UnlockShowType) == 0x18, "GridFightFuncManageConfigRow.UnlockShowType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
