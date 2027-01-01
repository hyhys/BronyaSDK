#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraLockReason.h"

#define JOJLJDHIGPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9D40)

namespace offsets {
struct JOJLJDHIGPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43612u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x10u;
    static constexpr ::std::size_t kField_AALCCPJCBME = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOJLJDHIGPK_TypeDefinitionIndex = 43612u;
#pragma pack(push, 1)
class JOJLJDHIGPK : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChimeraLockReason KDHPKOFLNFM; // 0x10
    ::System::Boolean AALCCPJCBME; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJLJDHIGPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJLJDHIGPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOJLJDHIGPK) == 0x18, "JOJLJDHIGPK size mismatch");
static_assert(offsetof(JOJLJDHIGPK, KDHPKOFLNFM) == 0x10, "JOJLJDHIGPK.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(JOJLJDHIGPK, AALCCPJCBME) == 0x14, "JOJLJDHIGPK.AALCCPJCBME offset mismatch");
UNITYSDK_DIAG_POP
