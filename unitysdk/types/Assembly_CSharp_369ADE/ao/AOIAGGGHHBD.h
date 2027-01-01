#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionBarUIStatus.h"

#define AOIAGGGHHBD_CTOR_OFFSET UNITYSDK_OFFSET(0x17394AB0)

namespace offsets {
struct AOIAGGGHHBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76635u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOJOOLJFAIG = 0x10u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x20u;
    static constexpr ::std::size_t kField_FMAKHJFGGHJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17394AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOIAGGGHHBD_TypeDefinitionIndex = 76635u;
#pragma pack(push, 1)
class AOIAGGGHHBD : public ::Il2CppObject {
public:
    ::Il2CppArray<::ECBCBEIADBI*>* MOJOOLJFAIG; // 0x10
    ::System::String* IPKCFNKIDMB; // 0x18
    ::RPG::GameCore::ActionBarUIStatus FFEPLIHOFLA; // 0x20
    ::System::Boolean FMAKHJFGGHJ; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17394AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIAGGGHHBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIAGGGHHBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOIAGGGHHBD) == 0x28, "AOIAGGGHHBD size mismatch");
static_assert(offsetof(AOIAGGGHHBD, MOJOOLJFAIG) == 0x10, "AOIAGGGHHBD.MOJOOLJFAIG offset mismatch");
static_assert(offsetof(AOIAGGGHHBD, IPKCFNKIDMB) == 0x18, "AOIAGGGHHBD.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(AOIAGGGHHBD, FFEPLIHOFLA) == 0x20, "AOIAGGGHHBD.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(AOIAGGGHHBD, FMAKHJFGGHJ) == 0x24, "AOIAGGGHHBD.FMAKHJFGGHJ offset mismatch");
UNITYSDK_DIAG_POP
