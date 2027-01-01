#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/di/DICEONDKEFF.h"

#define OLGCACMNHIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCFFE780)
#define OLGCACMNHIL_KMHHKMENOEH_OFFSET UNITYSDK_OFFSET(0xCFFE790)

namespace offsets {
struct OLGCACMNHIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70288u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOCPEIEHPNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFFE780u;
    static constexpr ::std::uintptr_t kRva_KMHHKMENOEH = 0xCFFE790u;
    static constexpr int kSlot_KMHHKMENOEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLGCACMNHIL_TypeDefinitionIndex = 70288u;
#pragma pack(push, 1)
class OLGCACMNHIL : public ::Il2CppObject {
public:
    using u_u_c = ::OLGCACMNHIL__u_u_c;
    ::DICEONDKEFF NOCPEIEHPNM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DICEONDKEFF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFFE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DICEONDKEFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGCACMNHIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DICEONDKEFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGCACMNHIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMHHKMENOEH = ::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*);
    struct Hook_KMHHKMENOEH { static constexpr ::std::uintptr_t rva = 0xCFFE790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KMHHKMENOEH"; using Fn = Fn_KMHHKMENOEH; };
    ::System::Void KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGCACMNHIL_KMHHKMENOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGCACMNHIL_KMHHKMENOEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLGCACMNHIL) == 0x18, "OLGCACMNHIL size mismatch");
static_assert(offsetof(OLGCACMNHIL, NOCPEIEHPNM) == 0x10, "OLGCACMNHIL.NOCPEIEHPNM offset mismatch");
UNITYSDK_DIAG_POP
