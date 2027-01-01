#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MJNGFEGNCOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B83E0)
#define MJNGFEGNCOA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9B83F0)

namespace offsets {
struct MJNGFEGNCOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMBLJAEBOPK = 0x10u;
    static constexpr ::std::size_t kField_LLBFAIGNNEC = 0x18u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x1D090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B83E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9B83F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJNGFEGNCOA_TypeDefinitionIndex = 56418u;
#pragma pack(push, 1)
class MJNGFEGNCOA : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint BMBLJAEBOPK; // 0x10
    ::System::Single LLBFAIGNNEC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MJNGFEGNCOA** StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::MJNGFEGNCOA**>(::Il2CppClass::GetStaticFieldFromIndex(MJNGFEGNCOA_TypeDefinitionIndex, 0x1D090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNGFEGNCOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNGFEGNCOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9B83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNGFEGNCOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNGFEGNCOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJNGFEGNCOA) == 0x20, "MJNGFEGNCOA size mismatch");
static_assert(offsetof(MJNGFEGNCOA, BMBLJAEBOPK) == 0x10, "MJNGFEGNCOA.BMBLJAEBOPK offset mismatch");
static_assert(offsetof(MJNGFEGNCOA, LLBFAIGNNEC) == 0x18, "MJNGFEGNCOA.LLBFAIGNNEC offset mismatch");
UNITYSDK_DIAG_POP
