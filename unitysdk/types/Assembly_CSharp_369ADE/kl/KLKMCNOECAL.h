#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLKMCNOECAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC47B0C0)

namespace offsets {
struct KLKMCNOECAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61710u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFEBAMMNAGH = 0x10u;
    static constexpr ::std::size_t kField_IPJPFOHOCEC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47B0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKMCNOECAL_TypeDefinitionIndex = 61710u;
#pragma pack(push, 1)
class KLKMCNOECAL : public ::Il2CppObject {
public:
    ::UnityEngine::Object* LFEBAMMNAGH; // 0x10
    ::UnityEngine::GameObject* IPJPFOHOCEC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMCNOECAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMCNOECAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKMCNOECAL) == 0x20, "KLKMCNOECAL size mismatch");
static_assert(offsetof(KLKMCNOECAL, LFEBAMMNAGH) == 0x10, "KLKMCNOECAL.LFEBAMMNAGH offset mismatch");
static_assert(offsetof(KLKMCNOECAL, IPJPFOHOCEC) == 0x18, "KLKMCNOECAL.IPJPFOHOCEC offset mismatch");
UNITYSDK_DIAG_POP
