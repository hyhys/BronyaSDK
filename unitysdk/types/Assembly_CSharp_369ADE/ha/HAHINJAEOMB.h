#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterHUDVisibleType.h"

#define HAHINJAEOMB_CTOR_OFFSET UNITYSDK_OFFSET(0x176285E0)

namespace offsets {
struct HAHINJAEOMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLHPBIJLIJ = 0x10u;
    static constexpr ::std::size_t kField_KFHOEOLIMHP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176285E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAHINJAEOMB_TypeDefinitionIndex = 57865u;
#pragma pack(push, 1)
class HAHINJAEOMB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CNLHPBIJLIJ; // 0x10
    ::RPG::GameCore::MonsterHUDVisibleType KFHOEOLIMHP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176285E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAHINJAEOMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAHINJAEOMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAHINJAEOMB) == 0x20, "HAHINJAEOMB size mismatch");
static_assert(offsetof(HAHINJAEOMB, CNLHPBIJLIJ) == 0x10, "HAHINJAEOMB.CNLHPBIJLIJ offset mismatch");
static_assert(offsetof(HAHINJAEOMB, KFHOEOLIMHP) == 0x18, "HAHINJAEOMB.KFHOEOLIMHP offset mismatch");
UNITYSDK_DIAG_POP
