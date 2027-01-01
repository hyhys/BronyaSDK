#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCAHBEILAIO_HHFDAIJIIJN_OFFSET UNITYSDK_OFFSET(0xD10D8E0)

namespace offsets {
struct PCAHBEILAIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60030u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HHFDAIJIIJN = 0xD10D8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCAHBEILAIO_TypeDefinitionIndex = 60030u;
#pragma pack(push, 1)
class PCAHBEILAIO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HHFDAIJIIJN = ::RPG::GameCore::SkillData* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_HHFDAIJIIJN { static constexpr ::std::uintptr_t rva = 0xD10D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFDAIJIIJN"; using Fn = Fn_HHFDAIJIIJN; };
    static ::RPG::GameCore::SkillData* HHFDAIJIIJN(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAHBEILAIO_HHFDAIJIIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAHBEILAIO_HHFDAIJIIJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCAHBEILAIO) == 0x10, "PCAHBEILAIO size mismatch");
UNITYSDK_DIAG_POP
