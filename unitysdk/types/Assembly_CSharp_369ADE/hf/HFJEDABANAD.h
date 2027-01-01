#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFJEDABANAD_CTOR_OFFSET UNITYSDK_OFFSET(0x17738280)

namespace offsets {
struct HFJEDABANAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77785u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEAGDADJMLP = 0x10u;
    static constexpr ::std::size_t kField_AIEPEMHAMJJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17738280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJEDABANAD_TypeDefinitionIndex = 77785u;
#pragma pack(push, 1)
class HFJEDABANAD : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* KEAGDADJMLP; // 0x10
    ::System::UInt32 AIEPEMHAMJJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17738280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJEDABANAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJEDABANAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJEDABANAD) == 0x20, "HFJEDABANAD size mismatch");
static_assert(offsetof(HFJEDABANAD, KEAGDADJMLP) == 0x10, "HFJEDABANAD.KEAGDADJMLP offset mismatch");
static_assert(offsetof(HFJEDABANAD, AIEPEMHAMJJ) == 0x18, "HFJEDABANAD.AIEPEMHAMJJ offset mismatch");
UNITYSDK_DIAG_POP
