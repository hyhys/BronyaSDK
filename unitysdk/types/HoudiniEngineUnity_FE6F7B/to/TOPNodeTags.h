#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_TOPNODETAGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D953550)

namespace HoudiniEngineUnity {
namespace offsets {
struct TOPNodeTags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42170u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__showHEngineData = 0x10u;
    static constexpr ::std::size_t kField__show = 0x11u;
    static constexpr ::std::size_t kField__autoloadHEngineData = 0x12u;
    static constexpr ::std::size_t kField__autoload = 0x13u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D953550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TOPNodeTags_TypeDefinitionIndex = 42170u;
#pragma pack(push, 1)
class TOPNodeTags : public ::Il2CppObject {
public:
    ::System::Boolean _showHEngineData; // 0x10
    ::System::Boolean _show; // 0x11
    ::System::Boolean _autoloadHEngineData; // 0x12
    ::System::Boolean _autoload; // 0x13
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D953550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TOPNODETAGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TOPNODETAGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TOPNodeTags) == 0x18, "TOPNodeTags size mismatch");
static_assert(offsetof(TOPNodeTags, _showHEngineData) == 0x10, "TOPNodeTags._showHEngineData offset mismatch");
static_assert(offsetof(TOPNodeTags, _show) == 0x11, "TOPNodeTags._show offset mismatch");
static_assert(offsetof(TOPNodeTags, _autoloadHEngineData) == 0x12, "TOPNodeTags._autoloadHEngineData offset mismatch");
static_assert(offsetof(TOPNodeTags, _autoload) == 0x13, "TOPNodeTags._autoload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
