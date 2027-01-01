#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RESOLVEDUMP_TEX_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD0)

namespace RPG::CustomRP {
namespace offsets {
struct ResolveDump__Tex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39334u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_size = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolveDump__Tex_TypeDefinitionIndex = 39334u;
#pragma pack(push, 1)
struct ResolveDump__Tex {
    ::System::String* name; // 0x0
    ::System::Single size; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_TEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_TEX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolveDump__Tex) == 0x10, "ResolveDump__Tex size mismatch");
static_assert(offsetof(ResolveDump__Tex, name) == 0x0, "ResolveDump__Tex.name offset mismatch");
static_assert(offsetof(ResolveDump__Tex, size) == 0x8, "ResolveDump__Tex.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
