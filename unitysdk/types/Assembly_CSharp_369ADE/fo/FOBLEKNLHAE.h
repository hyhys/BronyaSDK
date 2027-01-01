#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mp/MPLFJICIMNH.h"

#define FOBLEKNLHAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1730BAA0)

namespace offsets {
struct FOBLEKNLHAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61289u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOBLEKNLHAE_TypeDefinitionIndex = 61289u;
#pragma pack(push, 1)
class FOBLEKNLHAE : public ::MPLFJICIMNH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitCustomString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitCustomString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBLEKNLHAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitCustomString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBLEKNLHAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOBLEKNLHAE) == 0x38, "FOBLEKNLHAE size mismatch");
UNITYSDK_DIAG_POP
