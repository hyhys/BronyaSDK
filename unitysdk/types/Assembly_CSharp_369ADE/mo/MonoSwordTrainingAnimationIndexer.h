#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSWORDTRAININGANIMATIONINDEXER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6FCF0)
#define RPG_CLIENT_MONOSWORDTRAININGANIMATIONINDEXER_GETANIMATIONNAMEBYINDEX_OFFSET UNITYSDK_OFFSET(0xEC6FC40)

namespace RPG::Client {
namespace offsets {
struct MonoSwordTrainingAnimationIndexer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComicAnimations = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6FCF0u;
    static constexpr ::std::uintptr_t kRva_GetAnimationNameByIndex = 0xEC6FC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSwordTrainingAnimationIndexer_TypeDefinitionIndex = 76267u;
#pragma pack(push, 1)
class MonoSwordTrainingAnimationIndexer : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::AnimationClip*>* ComicAnimations; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWORDTRAININGANIMATIONINDEXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWORDTRAININGANIMATIONINDEXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnimationNameByIndex = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAnimationNameByIndex { static constexpr ::std::uintptr_t rva = 0xEC6FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationNameByIndex"; using Fn = Fn_GetAnimationNameByIndex; };
    ::System::String* GetAnimationNameByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWORDTRAININGANIMATIONINDEXER_GETANIMATIONNAMEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWORDTRAININGANIMATIONINDEXER_GETANIMATIONNAMEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSwordTrainingAnimationIndexer) == 0x20, "MonoSwordTrainingAnimationIndexer size mismatch");
static_assert(offsetof(MonoSwordTrainingAnimationIndexer, ComicAnimations) == 0x18, "MonoSwordTrainingAnimationIndexer.ComicAnimations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
