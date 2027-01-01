#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MODIFEREFFECTMAPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6D530)

namespace RPG::Client {
namespace offsets {
struct ModiferEffectMapItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModiferName = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6D530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModiferEffectMapItem_TypeDefinitionIndex = 73308u;
#pragma pack(push, 1)
class ModiferEffectMapItem : public ::Il2CppObject {
public:
    ::System::String* ModiferName; // 0x10
    ::System::String* EffectPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODIFEREFFECTMAPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODIFEREFFECTMAPITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModiferEffectMapItem) == 0x20, "ModiferEffectMapItem size mismatch");
static_assert(offsetof(ModiferEffectMapItem, ModiferName) == 0x10, "ModiferEffectMapItem.ModiferName offset mismatch");
static_assert(offsetof(ModiferEffectMapItem, EffectPath) == 0x18, "ModiferEffectMapItem.EffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
