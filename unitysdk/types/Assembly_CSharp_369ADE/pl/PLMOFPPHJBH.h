#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLMOFPPHJBH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4644C0)

namespace offsets {
struct PLMOFPPHJBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x10u;
    static constexpr ::std::size_t kField_HKHPOBNDOPO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4644C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLMOFPPHJBH_TypeDefinitionIndex = 59970u;
#pragma pack(push, 1)
class PLMOFPPHJBH : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x10
    ::KFELGAIGHAP* HKHPOBNDOPO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4644C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMOFPPHJBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMOFPPHJBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLMOFPPHJBH) == 0x20, "PLMOFPPHJBH size mismatch");
static_assert(offsetof(PLMOFPPHJBH, EAEJGPLLGMI) == 0x10, "PLMOFPPHJBH.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(PLMOFPPHJBH, HKHPOBNDOPO) == 0x18, "PLMOFPPHJBH.HKHPOBNDOPO offset mismatch");
UNITYSDK_DIAG_POP
