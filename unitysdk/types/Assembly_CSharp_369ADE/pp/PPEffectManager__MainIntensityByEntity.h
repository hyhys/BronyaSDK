#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PPEFFECTMANAGER_MAININTENSITYBYENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0xFF1E0)

namespace RPG::Client {
namespace offsets {
struct PPEffectManager__MainIntensityByEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x0u;
    static constexpr ::std::size_t kField_MainIntensity = 0x8u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFF1E0u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEffectManager__MainIntensityByEntity_TypeDefinitionIndex = 72940u;
#pragma pack(push, 1)
struct PPEffectManager__MainIntensityByEntity {
    ::RPG::GameCore::GameEntity* Entity; // 0x0
    ::System::Single MainIntensity; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::PPEffectManager__MainIntensityByEntity, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFF1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::PPEffectManager__MainIntensityByEntity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PPEFFECTMANAGER_MAININTENSITYBYENTITY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PPEffectManager__MainIntensityByEntity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PPEFFECTMANAGER_MAININTENSITYBYENTITY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::PPEffectManager__MainIntensityByEntity a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEffectManager__MainIntensityByEntity) == 0x10, "PPEffectManager__MainIntensityByEntity size mismatch");
static_assert(offsetof(PPEffectManager__MainIntensityByEntity, Entity) == 0x0, "PPEffectManager__MainIntensityByEntity.Entity offset mismatch");
static_assert(offsetof(PPEffectManager__MainIntensityByEntity, MainIntensity) == 0x8, "PPEffectManager__MainIntensityByEntity.MainIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
