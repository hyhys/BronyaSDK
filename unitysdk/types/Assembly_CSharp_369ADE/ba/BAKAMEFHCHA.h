#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAKAMEFHCHA_JOKCJKOHIAJ_OFFSET UNITYSDK_OFFSET(0x17952790)

namespace offsets {
struct BAKAMEFHCHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JOKCJKOHIAJ = 0x17952790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAKAMEFHCHA_TypeDefinitionIndex = 81211u;
#pragma pack(push, 1)
class BAKAMEFHCHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JOKCJKOHIAJ = ::KPILLBAALJO* (*)(::RPG::GameCore::PixAirEventType, const ::MethodInfo*);
    struct Hook_JOKCJKOHIAJ { static constexpr ::std::uintptr_t rva = 0x17952790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKCJKOHIAJ"; using Fn = Fn_JOKCJKOHIAJ; };
    static ::KPILLBAALJO* JOKCJKOHIAJ(::RPG::GameCore::PixAirEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKAMEFHCHA_JOKCJKOHIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPILLBAALJO* (*)(::RPG::GameCore::PixAirEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKAMEFHCHA_JOKCJKOHIAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAKAMEFHCHA) == 0x10, "BAKAMEFHCHA size mismatch");
UNITYSDK_DIAG_POP
