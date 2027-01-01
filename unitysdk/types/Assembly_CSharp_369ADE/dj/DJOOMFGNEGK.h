#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhotoGraphTag.h"

#define DJOOMFGNEGK_CTOR_OFFSET UNITYSDK_OFFSET(0x11040130)

namespace offsets {
struct DJOOMFGNEGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63467u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLPPHJJNMEA = 0x10u;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11040130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJOOMFGNEGK_TypeDefinitionIndex = 63467u;
#pragma pack(push, 1)
class DJOOMFGNEGK : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* OLPPHJJNMEA; // 0x10
    ::RPG::Client::PhotoGraphTag NHALJPDONCP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11040130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOOMFGNEGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOOMFGNEGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJOOMFGNEGK) == 0x20, "DJOOMFGNEGK size mismatch");
static_assert(offsetof(DJOOMFGNEGK, OLPPHJJNMEA) == 0x10, "DJOOMFGNEGK.OLPPHJJNMEA offset mismatch");
static_assert(offsetof(DJOOMFGNEGK, NHALJPDONCP) == 0x18, "DJOOMFGNEGK.NHALJPDONCP offset mismatch");
UNITYSDK_DIAG_POP
