#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_HANDCARD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA7980)
#define RPG_CLIENT_CHENLINGBATTLE_HANDCARD_U_U_C_U_DISPLAYCLASS3_0_ISINEFFECTGRID_B_0_OFFSET UNITYSDK_OFFSET(0xDCA7F00)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct HandCard__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offsetY = 0x10u;
    static constexpr ::std::size_t kField_offsetX = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA7980u;
    static constexpr ::std::uintptr_t kRva_m_IsInEffectGrid_b_u_0 = 0xDCA7F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandCard__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 79942u;
#pragma pack(push, 1)
class HandCard__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Int32 offsetY; // 0x10
    ::System::Int32 offsetX; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_HANDCARD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_HANDCARD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInEffectGrid_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingGridOffset*, const ::MethodInfo*);
    struct Hook_m_IsInEffectGrid_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDCA7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsInEffectGrid>b__0"; using Fn = Fn_m_IsInEffectGrid_b_u_0; };
    ::System::Boolean m_IsInEffectGrid_b_u_0(::RPG::GameCore::ChenLingGridOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_HANDCARD_U_U_C_U_DISPLAYCLASS3_0_ISINEFFECTGRID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingGridOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_HANDCARD_U_U_C_U_DISPLAYCLASS3_0_ISINEFFECTGRID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandCard__u_u_c_u_DisplayClass3_0) == 0x18, "HandCard__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(HandCard__u_u_c_u_DisplayClass3_0, offsetY) == 0x10, "HandCard__u_u_c_u_DisplayClass3_0.offsetY offset mismatch");
static_assert(offsetof(HandCard__u_u_c_u_DisplayClass3_0, offsetX) == 0x14, "HandCard__u_u_c_u_DisplayClass3_0.offsetX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
