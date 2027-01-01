#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOMHINEDOIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17325C60)
#define FOMHINEDOIA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17325A00)

namespace offsets {
struct FOMHINEDOIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17325C60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17325A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMHINEDOIA_TypeDefinitionIndex = 65207u;
#pragma pack(push, 1)
class FOMHINEDOIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17325C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHINEDOIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHINEDOIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::AvatarServant* (*)(void*, ::LNNEBLLJHPC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17325A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::AvatarServant* BPLPBPMEODA(::LNNEBLLJHPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHINEDOIA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarServant* (*)(void*, ::LNNEBLLJHPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHINEDOIA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMHINEDOIA) == 0x10, "FOMHINEDOIA size mismatch");
UNITYSDK_DIAG_POP
