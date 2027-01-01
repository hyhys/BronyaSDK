#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreePropType.h"

#define FIDPPKKDBJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA21F0)
#define FIDPPKKDBJC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA2190)

namespace offsets {
struct FIDPPKKDBJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43904u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJJHNLLAMCC = 0x10u;
    static constexpr ::std::size_t kField_KAGGJMNLPBE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA21F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA2190u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIDPPKKDBJC_TypeDefinitionIndex = 43904u;
#pragma pack(push, 1)
class FIDPPKKDBJC : public ::Il2CppObject {
public:
    ::Il2CppObject* NJJHNLLAMCC; // 0x10
    ::RPG::GameCore::MatchThreePropType KAGGJMNLPBE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDPPKKDBJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDPPKKDBJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA2190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDPPKKDBJC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDPPKKDBJC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIDPPKKDBJC) == 0x20, "FIDPPKKDBJC size mismatch");
static_assert(offsetof(FIDPPKKDBJC, NJJHNLLAMCC) == 0x10, "FIDPPKKDBJC.NJJHNLLAMCC offset mismatch");
static_assert(offsetof(FIDPPKKDBJC, KAGGJMNLPBE) == 0x18, "FIDPPKKDBJC.KAGGJMNLPBE offset mismatch");
UNITYSDK_DIAG_POP
