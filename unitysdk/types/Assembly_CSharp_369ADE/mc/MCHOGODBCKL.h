#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCHOGODBCKL_BCPPMJHKHIL_OFFSET UNITYSDK_OFFSET(0xC8A9FD0)

namespace offsets {
struct MCHOGODBCKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BCPPMJHKHIL = 0xC8A9FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCHOGODBCKL_TypeDefinitionIndex = 65451u;
#pragma pack(push, 1)
class MCHOGODBCKL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BCPPMJHKHIL = ::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCPPMJHKHIL { static constexpr ::std::uintptr_t rva = 0xC8A9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPPMJHKHIL"; using Fn = Fn_BCPPMJHKHIL; };
    static ::GIDHOABFFFP* BCPPMJHKHIL(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHOGODBCKL_BCPPMJHKHIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHOGODBCKL_BCPPMJHKHIL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCHOGODBCKL) == 0x10, "MCHOGODBCKL size mismatch");
UNITYSDK_DIAG_POP
