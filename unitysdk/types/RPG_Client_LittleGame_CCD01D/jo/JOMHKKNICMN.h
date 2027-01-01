#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ep/EPCHCFOEJNL.h"

#define JOMHKKNICMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9D80)

namespace offsets {
struct JOMHKKNICMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44551u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHIENABAKPH = 0x10u;
    static constexpr ::std::size_t kField_BEKJOOHPKIL = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMHKKNICMN_TypeDefinitionIndex = 44551u;
#pragma pack(push, 1)
class JOMHKKNICMN : public ::Il2CppObject {
public:
    ::EPCHCFOEJNL LHIENABAKPH; // 0x10
    ::System::Single BEKJOOHPKIL; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMHKKNICMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMHKKNICMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMHKKNICMN) == 0xC8, "JOMHKKNICMN size mismatch");
static_assert(offsetof(JOMHKKNICMN, LHIENABAKPH) == 0x10, "JOMHKKNICMN.LHIENABAKPH offset mismatch");
static_assert(offsetof(JOMHKKNICMN, BEKJOOHPKIL) == 0xC0, "JOMHKKNICMN.BEKJOOHPKIL offset mismatch");
UNITYSDK_DIAG_POP
