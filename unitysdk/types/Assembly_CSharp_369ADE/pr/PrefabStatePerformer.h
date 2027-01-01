#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREFABSTATEPERFORMER_CTOR_OFFSET UNITYSDK_OFFSET(0xF05CEE0)

namespace RPG::Client {
namespace offsets {
struct PrefabStatePerformer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelatedNodes = 0x10u;
    static constexpr ::std::size_t kField_SystemName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05CEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrefabStatePerformer_TypeDefinitionIndex = 72122u;
#pragma pack(push, 1)
class PrefabStatePerformer : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* RelatedNodes; // 0x10
    ::System::String* SystemName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABSTATEPERFORMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABSTATEPERFORMER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrefabStatePerformer) == 0x20, "PrefabStatePerformer size mismatch");
static_assert(offsetof(PrefabStatePerformer, RelatedNodes) == 0x10, "PrefabStatePerformer.RelatedNodes offset mismatch");
static_assert(offsetof(PrefabStatePerformer, SystemName) == 0x18, "PrefabStatePerformer.SystemName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
