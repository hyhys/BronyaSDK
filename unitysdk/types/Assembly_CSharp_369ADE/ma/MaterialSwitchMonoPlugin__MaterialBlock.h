#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALSWITCHMONOPLUGIN_MATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F4360)

namespace RPG::Client {
namespace offsets {
struct MaterialSwitchMonoPlugin__MaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73919u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x10u;
    static constexpr ::std::size_t kField_TargetMatIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F4360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSwitchMonoPlugin__MaterialBlock_TypeDefinitionIndex = 73919u;
#pragma pack(push, 1)
class MaterialSwitchMonoPlugin__MaterialBlock : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* TargetRenderer; // 0x10
    ::System::Int32 TargetMatIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSWITCHMONOPLUGIN_MATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSWITCHMONOPLUGIN_MATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSwitchMonoPlugin__MaterialBlock) == 0x20, "MaterialSwitchMonoPlugin__MaterialBlock size mismatch");
static_assert(offsetof(MaterialSwitchMonoPlugin__MaterialBlock, TargetRenderer) == 0x10, "MaterialSwitchMonoPlugin__MaterialBlock.TargetRenderer offset mismatch");
static_assert(offsetof(MaterialSwitchMonoPlugin__MaterialBlock, TargetMatIndex) == 0x18, "MaterialSwitchMonoPlugin__MaterialBlock.TargetMatIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
