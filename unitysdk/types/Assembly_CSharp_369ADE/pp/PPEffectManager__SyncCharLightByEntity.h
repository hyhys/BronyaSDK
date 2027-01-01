#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PPEFFECTMANAGER_SYNCCHARLIGHTBYENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0xFF280)

namespace RPG::Client {
namespace offsets {
struct PPEffectManager__SyncCharLightByEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72941u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x0u;
    static constexpr ::std::size_t kField_IsSync = 0x8u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFF280u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEffectManager__SyncCharLightByEntity_TypeDefinitionIndex = 72941u;
#pragma pack(push, 1)
struct PPEffectManager__SyncCharLightByEntity {
    ::RPG::GameCore::GameEntity* Entity; // 0x0
    ::System::Boolean IsSync; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::PPEffectManager__SyncCharLightByEntity, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFF280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::PPEffectManager__SyncCharLightByEntity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PPEFFECTMANAGER_SYNCCHARLIGHTBYENTITY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PPEffectManager__SyncCharLightByEntity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PPEFFECTMANAGER_SYNCCHARLIGHTBYENTITY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::PPEffectManager__SyncCharLightByEntity a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEffectManager__SyncCharLightByEntity) == 0x10, "PPEffectManager__SyncCharLightByEntity size mismatch");
static_assert(offsetof(PPEffectManager__SyncCharLightByEntity, Entity) == 0x0, "PPEffectManager__SyncCharLightByEntity.Entity offset mismatch");
static_assert(offsetof(PPEffectManager__SyncCharLightByEntity, IsSync) == 0x8, "PPEffectManager__SyncCharLightByEntity.IsSync offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
