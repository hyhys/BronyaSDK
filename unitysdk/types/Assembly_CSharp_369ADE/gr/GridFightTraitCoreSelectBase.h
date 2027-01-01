#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCORESELECTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE679070)
#define RPG_CLIENT_GRIDFIGHTTRAITCORESELECTBASE_GETCOREROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE67BBD0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitCoreSelectBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68339u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE679070u;
    static constexpr ::std::uintptr_t kRva_GetCoreRoleUIDs = 0xE67BBD0u;
    static constexpr int kSlot_GetCoreRoleUIDs = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitCoreSelectBase_TypeDefinitionIndex = 68339u;
#pragma pack(push, 1)
class GridFightTraitCoreSelectBase : public ::RPG::Client::GridFightTraitEffectBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE679070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCORESELECTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCORESELECTBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoreRoleUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoreRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE67BBD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetCoreRoleUIDs"; using Fn = Fn_GetCoreRoleUIDs; };
    ::Il2CppList<::System::UInt32>* GetCoreRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCORESELECTBASE_GETCOREROLEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCORESELECTBASE_GETCOREROLEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetCoreRoleUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitCoreSelectBase) == 0x30, "GridFightTraitCoreSelectBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
