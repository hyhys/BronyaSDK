#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKEIGJNHMDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59BE00)

namespace offsets {
struct CKEIGJNHMDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38835u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGJAHHPMEGL = 0x10u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59BE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKEIGJNHMDN_TypeDefinitionIndex = 38835u;
#pragma pack(push, 1)
class CKEIGJNHMDN : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceCatAIConfig* EGJAHHPMEGL; // 0x10
    ::System::Int32 MBCACNKDMFG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKEIGJNHMDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKEIGJNHMDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKEIGJNHMDN) == 0x20, "CKEIGJNHMDN size mismatch");
static_assert(offsetof(CKEIGJNHMDN, EGJAHHPMEGL) == 0x10, "CKEIGJNHMDN.EGJAHHPMEGL offset mismatch");
static_assert(offsetof(CKEIGJNHMDN, MBCACNKDMFG) == 0x18, "CKEIGJNHMDN.MBCACNKDMFG offset mismatch");
UNITYSDK_DIAG_POP
