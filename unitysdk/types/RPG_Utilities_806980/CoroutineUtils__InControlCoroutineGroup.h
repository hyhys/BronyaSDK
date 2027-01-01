#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COROUTINEUTILS_INCONTROLCOROUTINEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DC2140)

namespace RPG::Client {
namespace offsets {
struct CoroutineUtils__InControlCoroutineGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36910u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoroutineList = 0x10u;
    static constexpr ::std::size_t kField_Ctrl = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DC2140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoroutineUtils__InControlCoroutineGroup_TypeDefinitionIndex = 36910u;
#pragma pack(push, 1)
class CoroutineUtils__InControlCoroutineGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Coroutine*>* CoroutineList; // 0x10
    ::RPG::Client::ICoroutineGroupController* Ctrl; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DC2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INCONTROLCOROUTINEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INCONTROLCOROUTINEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoroutineUtils__InControlCoroutineGroup) == 0x20, "CoroutineUtils__InControlCoroutineGroup size mismatch");
static_assert(offsetof(CoroutineUtils__InControlCoroutineGroup, CoroutineList) == 0x10, "CoroutineUtils__InControlCoroutineGroup.CoroutineList offset mismatch");
static_assert(offsetof(CoroutineUtils__InControlCoroutineGroup, Ctrl) == 0x18, "CoroutineUtils__InControlCoroutineGroup.Ctrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
