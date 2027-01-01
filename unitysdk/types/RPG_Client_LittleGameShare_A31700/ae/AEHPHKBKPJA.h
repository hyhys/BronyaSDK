#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/di/DiceCombatGameMode.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/dk/DKFLMHICIJG.h"

#define AEHPHKBKPJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E546330)

namespace offsets {
struct AEHPHKBKPJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37866u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIDJLAKNAJD = 0x28u;
    static constexpr ::std::size_t kField_BPCDCCAJIMK = 0x30u;
    static constexpr ::std::size_t kField_HKEACDBJCOD = 0x38u;
    static constexpr ::std::size_t kField_LHECEINIKOA = 0x39u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E546330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEHPHKBKPJA_TypeDefinitionIndex = 37866u;
#pragma pack(push, 1)
class AEHPHKBKPJA : public ::DKFLMHICIJG {
public:
    ::JJEILFJMLON* FIDJLAKNAJD; // 0x28
    ::OKEBGEBIPNE* BPCDCCAJIMK; // 0x30
    ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode HKEACDBJCOD; // 0x38
    ::System::Boolean LHECEINIKOA; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 DOBKKDIECDO; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E546330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHPHKBKPJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHPHKBKPJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEHPHKBKPJA) == 0x40, "AEHPHKBKPJA size mismatch");
static_assert(offsetof(AEHPHKBKPJA, FIDJLAKNAJD) == 0x28, "AEHPHKBKPJA.FIDJLAKNAJD offset mismatch");
static_assert(offsetof(AEHPHKBKPJA, BPCDCCAJIMK) == 0x30, "AEHPHKBKPJA.BPCDCCAJIMK offset mismatch");
static_assert(offsetof(AEHPHKBKPJA, HKEACDBJCOD) == 0x38, "AEHPHKBKPJA.HKEACDBJCOD offset mismatch");
static_assert(offsetof(AEHPHKBKPJA, LHECEINIKOA) == 0x39, "AEHPHKBKPJA.LHECEINIKOA offset mismatch");
static_assert(offsetof(AEHPHKBKPJA, DOBKKDIECDO) == 0x3C, "AEHPHKBKPJA.DOBKKDIECDO offset mismatch");
UNITYSDK_DIAG_POP
