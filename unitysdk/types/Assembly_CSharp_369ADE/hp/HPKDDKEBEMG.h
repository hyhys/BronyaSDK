#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/lk/LKFPICOFNDF.h"

#define HPKDDKEBEMG_CTOR_OFFSET UNITYSDK_OFFSET(0x178B7260)

namespace offsets {
struct HPKDDKEBEMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82175u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFCKNBEAIDL = 0x40u;
    static constexpr ::std::size_t kField_IBJCDJJLDLA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B7260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPKDDKEBEMG_TypeDefinitionIndex = 82175u;
#pragma pack(push, 1)
class HPKDDKEBEMG : public ::LKFPICOFNDF {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleEffect*>* OFCKNBEAIDL; // 0x40
    ::CIIKBJFOKHL* IBJCDJJLDLA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPKDDKEBEMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPKDDKEBEMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPKDDKEBEMG) == 0x50, "HPKDDKEBEMG size mismatch");
static_assert(offsetof(HPKDDKEBEMG, OFCKNBEAIDL) == 0x40, "HPKDDKEBEMG.OFCKNBEAIDL offset mismatch");
static_assert(offsetof(HPKDDKEBEMG, IBJCDJJLDLA) == 0x48, "HPKDDKEBEMG.IBJCDJJLDLA offset mismatch");
UNITYSDK_DIAG_POP
