#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMDJEIEEMOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7852D0)

namespace offsets {
struct LMDJEIEEMOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7852D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMDJEIEEMOE_TypeDefinitionIndex = 56934u;
#pragma pack(push, 1)
class LMDJEIEEMOE : public ::Il2CppObject {
public:
    [[nodiscard]] ::LBDBJGIIIAK* as_base() noexcept { return reinterpret_cast<::LBDBJGIIIAK*>(this); }
    [[nodiscard]] const ::LBDBJGIIIAK* as_base() const noexcept { return reinterpret_cast<const ::LBDBJGIIIAK*>(this); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsBodyPartClientOnly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsBodyPartClientOnly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMDJEIEEMOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsBodyPartClientOnly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMDJEIEEMOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMDJEIEEMOE) == 0x10, "LMDJEIEEMOE size mismatch");
UNITYSDK_DIAG_POP
