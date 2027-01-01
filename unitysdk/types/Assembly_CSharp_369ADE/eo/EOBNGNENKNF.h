#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/di/DICEONDKEFF.h"

#define EOBNGNENKNF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F93E90)
#define EOBNGNENKNF_KMHHKMENOEH_OFFSET UNITYSDK_OFFSET(0x16F93EA0)

namespace offsets {
struct EOBNGNENKNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70286u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOCPEIEHPNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F93E90u;
    static constexpr ::std::uintptr_t kRva_KMHHKMENOEH = 0x16F93EA0u;
    static constexpr int kSlot_KMHHKMENOEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOBNGNENKNF_TypeDefinitionIndex = 70286u;
#pragma pack(push, 1)
class EOBNGNENKNF : public ::Il2CppObject {
public:
    using u_u_c = ::EOBNGNENKNF__u_u_c;
    ::DICEONDKEFF NOCPEIEHPNM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DICEONDKEFF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F93E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DICEONDKEFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBNGNENKNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DICEONDKEFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBNGNENKNF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMHHKMENOEH = ::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*);
    struct Hook_KMHHKMENOEH { static constexpr ::std::uintptr_t rva = 0x16F93EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KMHHKMENOEH"; using Fn = Fn_KMHHKMENOEH; };
    ::System::Void KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBNGNENKNF_KMHHKMENOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBNGNENKNF_KMHHKMENOEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOBNGNENKNF) == 0x18, "EOBNGNENKNF size mismatch");
static_assert(offsetof(EOBNGNENKNF, NOCPEIEHPNM) == 0x10, "EOBNGNENKNF.NOCPEIEHPNM offset mismatch");
UNITYSDK_DIAG_POP
