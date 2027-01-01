#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_CUSTOMRP_VOXELBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF94D150)

namespace RPG::CustomRP {
namespace offsets {
struct VoxelBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54049u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::size_t kField_m_LowerLeftCoordinate = 0x18u;
    static constexpr ::std::size_t kField_m_GridSize = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94D150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoxelBlock_TypeDefinitionIndex = 54049u;
#pragma pack(push, 1)
class VoxelBlock : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_Data; // 0x10
    ::UnityEngine::Vector3Int m_LowerLeftCoordinate; // 0x18
    ::System::Int32 m_GridSize; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOXELBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOXELBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoxelBlock) == 0x28, "VoxelBlock size mismatch");
static_assert(offsetof(VoxelBlock, m_Data) == 0x10, "VoxelBlock.m_Data offset mismatch");
static_assert(offsetof(VoxelBlock, m_LowerLeftCoordinate) == 0x18, "VoxelBlock.m_LowerLeftCoordinate offset mismatch");
static_assert(offsetof(VoxelBlock, m_GridSize) == 0x24, "VoxelBlock.m_GridSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
