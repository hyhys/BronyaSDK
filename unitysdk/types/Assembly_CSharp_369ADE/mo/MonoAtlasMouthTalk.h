#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOATLASMOUTHTALK_CTOR_OFFSET UNITYSDK_OFFSET(0xEB72B70)

namespace RPG::Client {
namespace offsets {
struct MonoAtlasMouthTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71678u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshName = 0x18u;
    static constexpr ::std::size_t kField_UseNum = 0x20u;
    static constexpr ::std::size_t kField_CloseIndex = 0x24u;
    static constexpr ::std::size_t kField_SeparateLoudness1 = 0x28u;
    static constexpr ::std::size_t kField_MiddleIndex = 0x2Cu;
    static constexpr ::std::size_t kField_SeparateLoudness2 = 0x30u;
    static constexpr ::std::size_t kField_OpenIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB72B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAtlasMouthTalk_TypeDefinitionIndex = 71678u;
#pragma pack(push, 1)
class MonoAtlasMouthTalk : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* MeshName; // 0x18
    ::System::Int32 UseNum; // 0x20
    ::System::Int32 CloseIndex; // 0x24
    ::System::Single SeparateLoudness1; // 0x28
    ::System::Int32 MiddleIndex; // 0x2C
    ::System::Single SeparateLoudness2; // 0x30
    ::System::Int32 OpenIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB72B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATLASMOUTHTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATLASMOUTHTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAtlasMouthTalk) == 0x38, "MonoAtlasMouthTalk size mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, MeshName) == 0x18, "MonoAtlasMouthTalk.MeshName offset mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, UseNum) == 0x20, "MonoAtlasMouthTalk.UseNum offset mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, CloseIndex) == 0x24, "MonoAtlasMouthTalk.CloseIndex offset mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, SeparateLoudness1) == 0x28, "MonoAtlasMouthTalk.SeparateLoudness1 offset mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, MiddleIndex) == 0x2C, "MonoAtlasMouthTalk.MiddleIndex offset mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, SeparateLoudness2) == 0x30, "MonoAtlasMouthTalk.SeparateLoudness2 offset mismatch");
static_assert(offsetof(MonoAtlasMouthTalk, OpenIndex) == 0x34, "MonoAtlasMouthTalk.OpenIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
