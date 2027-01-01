#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOAEALGNCHC_OCENPMNMNEG_OFFSET UNITYSDK_OFFSET(0xBEB5BA0)

namespace offsets {
struct IOAEALGNCHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59743u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OCENPMNMNEG = 0xBEB5BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOAEALGNCHC_TypeDefinitionIndex = 59743u;
#pragma pack(push, 1)
class IOAEALGNCHC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OCENPMNMNEG = ::System::String* (*)(::RPG::GameCore::EffectConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OCENPMNMNEG { static constexpr ::std::uintptr_t rva = 0xBEB5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCENPMNMNEG"; using Fn = Fn_OCENPMNMNEG; };
    static ::System::String* OCENPMNMNEG(::RPG::GameCore::EffectConfig* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOAEALGNCHC_OCENPMNMNEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::EffectConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOAEALGNCHC_OCENPMNMNEG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOAEALGNCHC) == 0x10, "IOAEALGNCHC size mismatch");
UNITYSDK_DIAG_POP
