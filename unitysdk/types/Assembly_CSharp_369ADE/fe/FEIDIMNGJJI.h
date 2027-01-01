#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/di/DICEONDKEFF.h"

#define FEIDIMNGJJI_CTOR_OFFSET UNITYSDK_OFFSET(0x171338E0)
#define FEIDIMNGJJI_KMHHKMENOEH_OFFSET UNITYSDK_OFFSET(0x171338F0)

namespace offsets {
struct FEIDIMNGJJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70283u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOCPEIEHPNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171338E0u;
    static constexpr ::std::uintptr_t kRva_KMHHKMENOEH = 0x171338F0u;
    static constexpr int kSlot_KMHHKMENOEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIDIMNGJJI_TypeDefinitionIndex = 70283u;
#pragma pack(push, 1)
class FEIDIMNGJJI : public ::Il2CppObject {
public:
    using u_u_c = ::FEIDIMNGJJI__u_u_c;
    ::DICEONDKEFF NOCPEIEHPNM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DICEONDKEFF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171338E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DICEONDKEFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DICEONDKEFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMHHKMENOEH = ::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*);
    struct Hook_KMHHKMENOEH { static constexpr ::std::uintptr_t rva = 0x171338F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KMHHKMENOEH"; using Fn = Fn_KMHHKMENOEH; };
    ::System::Void KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIDIMNGJJI_KMHHKMENOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIDIMNGJJI_KMHHKMENOEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIDIMNGJJI) == 0x18, "FEIDIMNGJJI size mismatch");
static_assert(offsetof(FEIDIMNGJJI, NOCPEIEHPNM) == 0x10, "FEIDIMNGJJI.NOCPEIEHPNM offset mismatch");
UNITYSDK_DIAG_POP
