#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIBILAKDENF.h"

#define BKDFNNDKCDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC815AD0)

namespace offsets {
struct BKDFNNDKCDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58536u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNDKDLMDKBJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC815AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKDFNNDKCDA_TypeDefinitionIndex = 58536u;
#pragma pack(push, 1)
class BKDFNNDKCDA : public ::GIBILAKDENF {
public:
    ::System::Boolean HNDKDLMDKBJ; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleSingleClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC815AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleSingleClickQTEConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKDFNNDKCDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleSingleClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKDFNNDKCDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKDFNNDKCDA) == 0x50, "BKDFNNDKCDA size mismatch");
static_assert(offsetof(BKDFNNDKCDA, HNDKDLMDKBJ) == 0x48, "BKDFNNDKCDA.HNDKDLMDKBJ offset mismatch");
UNITYSDK_DIAG_POP
