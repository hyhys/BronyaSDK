#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKNCIDNBBDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC75D0B0)

namespace offsets {
struct LKNCIDNBBDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x10u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC75D0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKNCIDNBBDN_TypeDefinitionIndex = 75376u;
#pragma pack(push, 1)
class LKNCIDNBBDN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* KPJHIOKBJEI; // 0x10
    ::System::String* GFNAPNFFGPJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC75D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKNCIDNBBDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKNCIDNBBDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKNCIDNBBDN) == 0x20, "LKNCIDNBBDN size mismatch");
static_assert(offsetof(LKNCIDNBBDN, KPJHIOKBJEI) == 0x10, "LKNCIDNBBDN.KPJHIOKBJEI offset mismatch");
static_assert(offsetof(LKNCIDNBBDN, GFNAPNFFGPJ) == 0x18, "LKNCIDNBBDN.GFNAPNFFGPJ offset mismatch");
UNITYSDK_DIAG_POP
