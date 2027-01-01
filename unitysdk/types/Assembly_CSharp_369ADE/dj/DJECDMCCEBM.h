#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJECDMCCEBM_CTOR_OFFSET UNITYSDK_OFFSET(0x11018D00)
#define DJECDMCCEBM_GKCBKLLPLMO_OFFSET UNITYSDK_OFFSET(0x11018CB0)

namespace offsets {
struct DJECDMCCEBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67134u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKLBJFJHOLF = 0x10u;
    static constexpr ::std::size_t kField_JCMHOLDHPPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11018D00u;
    static constexpr ::std::uintptr_t kRva_GKCBKLLPLMO = 0x11018CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJECDMCCEBM_TypeDefinitionIndex = 67134u;
#pragma pack(push, 1)
class DJECDMCCEBM : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* BKLBJFJHOLF; // 0x10
    ::System::UInt32 JCMHOLDHPPH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11018D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJECDMCCEBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJECDMCCEBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKCBKLLPLMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GKCBKLLPLMO { static constexpr ::std::uintptr_t rva = 0x11018CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCBKLLPLMO"; using Fn = Fn_GKCBKLLPLMO; };
    ::System::Boolean GKCBKLLPLMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJECDMCCEBM_GKCBKLLPLMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJECDMCCEBM_GKCBKLLPLMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJECDMCCEBM) == 0x20, "DJECDMCCEBM size mismatch");
static_assert(offsetof(DJECDMCCEBM, BKLBJFJHOLF) == 0x10, "DJECDMCCEBM.BKLBJFJHOLF offset mismatch");
static_assert(offsetof(DJECDMCCEBM, JCMHOLDHPPH) == 0x18, "DJECDMCCEBM.JCMHOLDHPPH offset mismatch");
UNITYSDK_DIAG_POP
