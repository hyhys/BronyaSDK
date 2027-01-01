#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPBGDNLNEPL_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A92A0)
#define OPBGDNLNEPL_OFCKIACAHCD_OFFSET UNITYSDK_OFFSET(0xD0A9350)

namespace offsets {
struct OPBGDNLNEPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65143u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_FAGBIGDLJGA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A92A0u;
    static constexpr ::std::uintptr_t kRva_OFCKIACAHCD = 0xD0A9350u;
    static constexpr int kSlot_OFCKIACAHCD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPBGDNLNEPL_TypeDefinitionIndex = 65143u;
#pragma pack(push, 1)
class OPBGDNLNEPL : public ::Il2CppObject {
public:
    ::MGLBNNIPDMC* CEFLLELKFOP; // 0x10
    ::MLAOHDCAGOK* FAGBIGDLJGA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MLAOHDCAGOK*, ::MGLBNNIPDMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MLAOHDCAGOK* a1, ::MGLBNNIPDMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBGDNLNEPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLAOHDCAGOK*, ::MGLBNNIPDMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBGDNLNEPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFCKIACAHCD = ::RPG::AvatarSystem::Avatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_OFCKIACAHCD { static constexpr ::std::uintptr_t rva = 0xD0A9350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OFCKIACAHCD"; using Fn = Fn_OFCKIACAHCD; };
    ::RPG::AvatarSystem::Avatar* OFCKIACAHCD(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBGDNLNEPL_OFCKIACAHCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBGDNLNEPL_OFCKIACAHCD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::AvatarSystem::Avatar* CallVirtual_OFCKIACAHCD(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::Avatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPBGDNLNEPL) == 0x20, "OPBGDNLNEPL size mismatch");
static_assert(offsetof(OPBGDNLNEPL, CEFLLELKFOP) == 0x10, "OPBGDNLNEPL.CEFLLELKFOP offset mismatch");
static_assert(offsetof(OPBGDNLNEPL, FAGBIGDLJGA) == 0x18, "OPBGDNLNEPL.FAGBIGDLJGA offset mismatch");
UNITYSDK_DIAG_POP
