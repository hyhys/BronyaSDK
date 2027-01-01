#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLLLBIBKBHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC169E70)

namespace offsets {
struct JLLLBIBKBHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74926u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDJEEOFELEJ = 0x10u;
    static constexpr ::std::size_t kField_IABIKOKLBLJ = 0x18u;
    static constexpr ::std::size_t kField_MJPMAPNJMNE = 0x20u;
    static constexpr ::std::size_t kField_LMJDNIGEHCO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC169E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLLLBIBKBHJ_TypeDefinitionIndex = 74926u;
#pragma pack(push, 1)
class JLLLBIBKBHJ : public ::Il2CppObject {
public:
    ::HGKIKKOLLFA* IDJEEOFELEJ; // 0x10
    ::UnityEngine::UI::Text* IABIKOKLBLJ; // 0x18
    ::UnityEngine::Transform* MJPMAPNJMNE; // 0x20
    ::System::Boolean LMJDNIGEHCO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC169E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLLBIBKBHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLLBIBKBHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLLLBIBKBHJ) == 0x30, "JLLLBIBKBHJ size mismatch");
static_assert(offsetof(JLLLBIBKBHJ, IDJEEOFELEJ) == 0x10, "JLLLBIBKBHJ.IDJEEOFELEJ offset mismatch");
static_assert(offsetof(JLLLBIBKBHJ, IABIKOKLBLJ) == 0x18, "JLLLBIBKBHJ.IABIKOKLBLJ offset mismatch");
static_assert(offsetof(JLLLBIBKBHJ, MJPMAPNJMNE) == 0x20, "JLLLBIBKBHJ.MJPMAPNJMNE offset mismatch");
static_assert(offsetof(JLLLBIBKBHJ, LMJDNIGEHCO) == 0x28, "JLLLBIBKBHJ.LMJDNIGEHCO offset mismatch");
UNITYSDK_DIAG_POP
