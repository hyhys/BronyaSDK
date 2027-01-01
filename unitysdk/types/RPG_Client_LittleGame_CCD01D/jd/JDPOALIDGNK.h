#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDPOALIDGNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCF530)

namespace offsets {
struct JDPOALIDGNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44576u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPJCFABBECH = 0x10u;
    static constexpr ::std::size_t kField_KFOOIAGPLAK = 0x18u;
    static constexpr ::std::size_t kField_MGPBNDEHHGC = 0x20u;
    static constexpr ::std::size_t kField_KPKIIGNDMHN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCF530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDPOALIDGNK_TypeDefinitionIndex = 44576u;
#pragma pack(push, 1)
class JDPOALIDGNK : public ::Il2CppObject {
public:
    ::Il2CppList<::GHMJNBPDMKL>* PPJCFABBECH; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>* KFOOIAGPLAK; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* MGPBNDEHHGC; // 0x20
    ::System::Single KPKIIGNDMHN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPOALIDGNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPOALIDGNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDPOALIDGNK) == 0x30, "JDPOALIDGNK size mismatch");
static_assert(offsetof(JDPOALIDGNK, PPJCFABBECH) == 0x10, "JDPOALIDGNK.PPJCFABBECH offset mismatch");
static_assert(offsetof(JDPOALIDGNK, KFOOIAGPLAK) == 0x18, "JDPOALIDGNK.KFOOIAGPLAK offset mismatch");
static_assert(offsetof(JDPOALIDGNK, MGPBNDEHHGC) == 0x20, "JDPOALIDGNK.MGPBNDEHHGC offset mismatch");
static_assert(offsetof(JDPOALIDGNK, KPKIIGNDMHN) == 0x28, "JDPOALIDGNK.KPKIIGNDMHN offset mismatch");
UNITYSDK_DIAG_POP
