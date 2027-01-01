#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICHBMEFJIHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1793D740)
#define ICHBMEFJIHP_JPCDOHJACOI_OFFSET UNITYSDK_OFFSET(0x1793D6A0)

namespace offsets {
struct ICHBMEFJIHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793D740u;
    static constexpr ::std::uintptr_t kRva_JPCDOHJACOI = 0x1793D6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICHBMEFJIHP_TypeDefinitionIndex = 65268u;
#pragma pack(push, 1)
class ICHBMEFJIHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHBMEFJIHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHBMEFJIHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPCDOHJACOI = ::RPG::GameCore::SpecialAvatarRow* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPCDOHJACOI { static constexpr ::std::uintptr_t rva = 0x1793D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCDOHJACOI"; using Fn = Fn_JPCDOHJACOI; };
    ::RPG::GameCore::SpecialAvatarRow* JPCDOHJACOI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHBMEFJIHP_JPCDOHJACOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHBMEFJIHP_JPCDOHJACOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICHBMEFJIHP) == 0x10, "ICHBMEFJIHP size mismatch");
UNITYSDK_DIAG_POP
