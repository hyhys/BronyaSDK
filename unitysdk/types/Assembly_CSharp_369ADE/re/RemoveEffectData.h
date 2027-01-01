#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_REMOVEEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE3FB0)
#define RPGTOOLS_TIMELINE_REMOVEEFFECTDATA_CFMOACGPHNF_OFFSET UNITYSDK_OFFSET(0xFDE3EE0)

namespace RPGTools::Timeline {
namespace offsets {
struct RemoveEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE3FB0u;
    static constexpr ::std::uintptr_t kRva_CFMOACGPHNF = 0xFDE3EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveEffectData_TypeDefinitionIndex = 50229u;
#pragma pack(push, 1)
class RemoveEffectData : public ::Il2CppObject {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x10
    ::System::String* EffectPath; // 0x18
    ::System::String* UniqueEffectName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVEEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVEEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFMOACGPHNF = ::RPG::GameCore::RemoveEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_CFMOACGPHNF { static constexpr ::std::uintptr_t rva = 0xFDE3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMOACGPHNF"; using Fn = Fn_CFMOACGPHNF; };
    ::RPG::GameCore::RemoveEffect* CFMOACGPHNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVEEFFECTDATA_CFMOACGPHNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RemoveEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVEEFFECTDATA_CFMOACGPHNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveEffectData) == 0x28, "RemoveEffectData size mismatch");
static_assert(offsetof(RemoveEffectData, TargetType) == 0x10, "RemoveEffectData.TargetType offset mismatch");
static_assert(offsetof(RemoveEffectData, EffectPath) == 0x18, "RemoveEffectData.EffectPath offset mismatch");
static_assert(offsetof(RemoveEffectData, UniqueEffectName) == 0x20, "RemoveEffectData.UniqueEffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
