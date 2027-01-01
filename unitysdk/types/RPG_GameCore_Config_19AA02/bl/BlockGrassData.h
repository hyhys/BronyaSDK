#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BLOCKGRASSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52CEB0)
#define RPG_GAMECORE_BLOCKGRASSDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52CD30)

namespace RPG::GameCore {
namespace offsets {
struct BlockGrassData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19932u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockLocalPosition = 0x10u;
    static constexpr ::std::size_t kField_AllPointGrassData = 0x20u;
    static constexpr ::std::size_t kField_AllDensityMapGrassData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52CEB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52CD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockGrassData_TypeDefinitionIndex = 19932u;
#pragma pack(push, 1)
class BlockGrassData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 BlockLocalPosition; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::GrassData*>* AllPointGrassData; // 0x20
    ::Il2CppArray<::RPG::GameCore::GrassData*>* AllDensityMapGrassData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKGRASSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKGRASSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockGrassData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BlockGrassData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKGRASSDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockGrassData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKGRASSDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockGrassData) == 0x30, "BlockGrassData size mismatch");
static_assert(offsetof(BlockGrassData, BlockLocalPosition) == 0x10, "BlockGrassData.BlockLocalPosition offset mismatch");
static_assert(offsetof(BlockGrassData, AllPointGrassData) == 0x20, "BlockGrassData.AllPointGrassData offset mismatch");
static_assert(offsetof(BlockGrassData, AllDensityMapGrassData) == 0x28, "BlockGrassData.AllDensityMapGrassData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
