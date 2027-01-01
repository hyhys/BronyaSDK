#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/di/DiceCombatGameState.h"

#define MGJHLLCENKL_JMJFGGPPFID_CTOR_OFFSET UNITYSDK_OFFSET(0x1E710D20)

namespace offsets {
struct MGJHLLCENKL__JMJFGGPPFID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJPBAJEPAGE = 0x10u;
    static constexpr ::std::size_t kField_MACNNFMIMFG = 0x14u;
    static constexpr ::std::size_t kField_ADCPPJNMGJP = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E710D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGJHLLCENKL__JMJFGGPPFID_TypeDefinitionIndex = 38079u;
#pragma pack(push, 1)
class MGJHLLCENKL__JMJFGGPPFID : public ::Il2CppObject {
public:
    ::System::UInt32 HJPBAJEPAGE; // 0x10
    ::System::Boolean MACNNFMIMFG; // 0x14
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState ADCPPJNMGJP; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E710D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_JMJFGGPPFID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_JMJFGGPPFID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGJHLLCENKL__JMJFGGPPFID) == 0x18, "MGJHLLCENKL__JMJFGGPPFID size mismatch");
static_assert(offsetof(MGJHLLCENKL__JMJFGGPPFID, HJPBAJEPAGE) == 0x10, "MGJHLLCENKL__JMJFGGPPFID.HJPBAJEPAGE offset mismatch");
static_assert(offsetof(MGJHLLCENKL__JMJFGGPPFID, MACNNFMIMFG) == 0x14, "MGJHLLCENKL__JMJFGGPPFID.MACNNFMIMFG offset mismatch");
static_assert(offsetof(MGJHLLCENKL__JMJFGGPPFID, ADCPPJNMGJP) == 0x15, "MGJHLLCENKL__JMJFGGPPFID.ADCPPJNMGJP offset mismatch");
UNITYSDK_DIAG_POP
