#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKLDFCJFICG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88B0B0)

namespace offsets {
struct BKLDFCJFICG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCBCODGIEH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88B0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKLDFCJFICG_TypeDefinitionIndex = 44881u;
#pragma pack(push, 1)
class BKLDFCJFICG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxelChestHintConfig* DOCBCODGIEH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDFCJFICG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDFCJFICG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKLDFCJFICG) == 0x18, "BKLDFCJFICG size mismatch");
static_assert(offsetof(BKLDFCJFICG, DOCBCODGIEH) == 0x10, "BKLDFCJFICG.DOCBCODGIEH offset mismatch");
UNITYSDK_DIAG_POP
