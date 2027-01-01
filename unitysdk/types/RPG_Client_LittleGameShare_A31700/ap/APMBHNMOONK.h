#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ea/EAIState.h"

#define APMBHNMOONK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E566F20)

namespace offsets {
struct APMBHNMOONK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37778u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJFFGBMFKNK = 0x10u;
    static constexpr ::std::size_t kField_NBNGFFPLGAF = 0x14u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E566F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMBHNMOONK_TypeDefinitionIndex = 37778u;
#pragma pack(push, 1)
class APMBHNMOONK : public ::Il2CppObject {
public:
    ::System::Boolean FJFFGBMFKNK; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 NBNGFFPLGAF; // 0x14
    ::System::Single BJMAMHMCOEL; // 0x18
    ::RPG::LittleGameShare::DiceCombatCore::EAIState MEPFOEEGBEA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E566F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMBHNMOONK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMBHNMOONK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMBHNMOONK) == 0x20, "APMBHNMOONK size mismatch");
static_assert(offsetof(APMBHNMOONK, FJFFGBMFKNK) == 0x10, "APMBHNMOONK.FJFFGBMFKNK offset mismatch");
static_assert(offsetof(APMBHNMOONK, NBNGFFPLGAF) == 0x14, "APMBHNMOONK.NBNGFFPLGAF offset mismatch");
static_assert(offsetof(APMBHNMOONK, BJMAMHMCOEL) == 0x18, "APMBHNMOONK.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(APMBHNMOONK, MEPFOEEGBEA) == 0x1C, "APMBHNMOONK.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
