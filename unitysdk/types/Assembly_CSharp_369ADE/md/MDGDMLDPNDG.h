#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDGDMLDPNDG_OFCKIACAHCD_OFFSET UNITYSDK_OFFSET(0xC8D4330)

namespace offsets {
struct MDGDMLDPNDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OFCKIACAHCD = 0xC8D4330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDGDMLDPNDG_TypeDefinitionIndex = 65754u;
#pragma pack(push, 1)
class MDGDMLDPNDG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OFCKIACAHCD = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_OFCKIACAHCD { static constexpr ::std::uintptr_t rva = 0xC8D4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFCKIACAHCD"; using Fn = Fn_OFCKIACAHCD; };
    static ::RPG::AvatarSystem::IAvatar* OFCKIACAHCD(::System::UInt32 a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGDMLDPNDG_OFCKIACAHCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGDMLDPNDG_OFCKIACAHCD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDGDMLDPNDG) == 0x10, "MDGDMLDPNDG size mismatch");
UNITYSDK_DIAG_POP
