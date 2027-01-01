#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_LEVEL2MAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01D3A0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct Level2Map_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_Replace = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01D3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Level2Map_TypeDefinitionIndex = 34u;
#pragma pack(push, 1)
class Level2Map : public ::Il2CppObject {
public:
    ::System::Byte Source; // 0x10
    ::System::Byte Replace; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_LEVEL2MAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_LEVEL2MAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Level2Map) == 0x18, "Level2Map size mismatch");
static_assert(offsetof(Level2Map, Source) == 0x10, "Level2Map.Source offset mismatch");
static_assert(offsetof(Level2Map, Replace) == 0x11, "Level2Map.Replace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
