#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"

#define ELPJKJLHBAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95680)

namespace offsets {
struct ELPJKJLHBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43847u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELPJKJLHBAA_TypeDefinitionIndex = 43847u;
#pragma pack(push, 1)
class ELPJKJLHBAA : public ::Il2CppObject {
public:
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPJKJLHBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPJKJLHBAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELPJKJLHBAA) == 0x18, "ELPJKJLHBAA size mismatch");
static_assert(offsetof(ELPJKJLHBAA, FEKGEPDLOCE) == 0x10, "ELPJKJLHBAA.FEKGEPDLOCE offset mismatch");
UNITYSDK_DIAG_POP
