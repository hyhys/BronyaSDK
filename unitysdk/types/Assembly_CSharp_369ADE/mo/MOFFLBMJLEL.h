#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOFFLBMJLEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7FBD0)

namespace offsets {
struct MOFFLBMJLEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7FBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOFFLBMJLEL_TypeDefinitionIndex = 56874u;
#pragma pack(push, 1)
class MOFFLBMJLEL : public ::Il2CppObject {
public:
    [[nodiscard]] ::BIHNGLPOMOG* as_base() noexcept { return reinterpret_cast<::BIHNGLPOMOG*>(this); }
    [[nodiscard]] const ::BIHNGLPOMOG* as_base() const noexcept { return reinterpret_cast<const ::BIHNGLPOMOG*>(this); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareTargetCountClientOnly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareTargetCountClientOnly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOFFLBMJLEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareTargetCountClientOnly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOFFLBMJLEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOFFLBMJLEL) == 0x10, "MOFFLBMJLEL size mismatch");
UNITYSDK_DIAG_POP
