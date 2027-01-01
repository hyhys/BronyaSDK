#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAPDJIPNIPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0EF720)

namespace offsets {
struct PAPDJIPNIPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55057u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKHDCODGAMF = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0EF720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAPDJIPNIPJ_TypeDefinitionIndex = 55057u;
#pragma pack(push, 1)
class PAPDJIPNIPJ : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GKHDCODGAMF; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0EF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPDJIPNIPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPDJIPNIPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAPDJIPNIPJ) == 0x20, "PAPDJIPNIPJ size mismatch");
static_assert(offsetof(PAPDJIPNIPJ, GKHDCODGAMF) == 0x10, "PAPDJIPNIPJ.GKHDCODGAMF offset mismatch");
static_assert(offsetof(PAPDJIPNIPJ, GNDCCBNILML) == 0x18, "PAPDJIPNIPJ.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
