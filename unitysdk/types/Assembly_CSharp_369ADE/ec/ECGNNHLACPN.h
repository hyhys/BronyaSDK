#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraGameModeType.h"

#define ECGNNHLACPN_CTOR_OFFSET UNITYSDK_OFFSET(0x15227170)
#define ECGNNHLACPN_KEAFKKMLOKE_OFFSET UNITYSDK_OFFSET(0x15227130)

namespace offsets {
struct ECGNNHLACPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66051u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPCALMGPPIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15227170u;
    static constexpr ::std::uintptr_t kRva_KEAFKKMLOKE = 0x15227130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECGNNHLACPN_TypeDefinitionIndex = 66051u;
#pragma pack(push, 1)
class ECGNNHLACPN : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraGameModeType FPCALMGPPIO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15227170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGNNHLACPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGNNHLACPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEAFKKMLOKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEAFKKMLOKE { static constexpr ::std::uintptr_t rva = 0x15227130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAFKKMLOKE"; using Fn = Fn_KEAFKKMLOKE; };
    ::System::Void KEAFKKMLOKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGNNHLACPN_KEAFKKMLOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGNNHLACPN_KEAFKKMLOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECGNNHLACPN) == 0x18, "ECGNNHLACPN size mismatch");
static_assert(offsetof(ECGNNHLACPN, FPCALMGPPIO) == 0x10, "ECGNNHLACPN.FPCALMGPPIO offset mismatch");
UNITYSDK_DIAG_POP
