#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LONGTEXT_SUBTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8DEF50)

namespace RPG::Client {
namespace offsets {
struct LongText__SubText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_go = 0x10u;
    static constexpr ::std::size_t kField_renderer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8DEF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LongText__SubText_TypeDefinitionIndex = 75863u;
#pragma pack(push, 1)
class LongText__SubText : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* go; // 0x10
    ::UnityEngine::CanvasRenderer* renderer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8DEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_SUBTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_SUBTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LongText__SubText) == 0x20, "LongText__SubText size mismatch");
static_assert(offsetof(LongText__SubText, go) == 0x10, "LongText__SubText.go offset mismatch");
static_assert(offsetof(LongText__SubText, renderer) == 0x18, "LongText__SubText.renderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
