#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GCKGGEFNJGC_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1D860)

namespace RPG::Client {
namespace offsets {
struct MonoEmoBlendShapeBlink__GCKGGEFNJGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x10u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x14u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1D860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoBlendShapeBlink__GCKGGEFNJGC_TypeDefinitionIndex = 74340u;
#pragma pack(push, 1)
class MonoEmoBlendShapeBlink__GCKGGEFNJGC : public ::Il2CppObject {
public:
    ::System::Boolean MOKNCFJICIC; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x14
    ::System::Int32 GMDBHJKEAEI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GCKGGEFNJGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GCKGGEFNJGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoBlendShapeBlink__GCKGGEFNJGC) == 0x28, "MonoEmoBlendShapeBlink__GCKGGEFNJGC size mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink__GCKGGEFNJGC, MOKNCFJICIC) == 0x10, "MonoEmoBlendShapeBlink__GCKGGEFNJGC.MOKNCFJICIC offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink__GCKGGEFNJGC, NMELCPIOKNO) == 0x14, "MonoEmoBlendShapeBlink__GCKGGEFNJGC.NMELCPIOKNO offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink__GCKGGEFNJGC, GMDBHJKEAEI) == 0x24, "MonoEmoBlendShapeBlink__GCKGGEFNJGC.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
