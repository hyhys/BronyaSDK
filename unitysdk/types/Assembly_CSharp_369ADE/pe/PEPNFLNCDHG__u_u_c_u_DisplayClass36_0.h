#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD32EB00)
#define PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS36_0_REPLACECHARACTEREMOTION_B_0_OFFSET UNITYSDK_OFFSET(0xD3321D0)

namespace offsets {
struct PEPNFLNCDHG__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59604u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD32EB00u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceCharacterEmotion_b_u_0 = 0xD3321D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEPNFLNCDHG__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 59604u;
#pragma pack(push, 1)
class PEPNFLNCDHG__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::System::String* uniqueName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD32EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReplaceCharacterEmotion_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterEmoConfig*, const ::MethodInfo*);
    struct Hook_m_ReplaceCharacterEmotion_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3321D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReplaceCharacterEmotion>b__0"; using Fn = Fn_m_ReplaceCharacterEmotion_b_u_0; };
    ::System::Boolean m_ReplaceCharacterEmotion_b_u_0(::RPG::GameCore::CharacterEmoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS36_0_REPLACECHARACTEREMOTION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterEmoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS36_0_REPLACECHARACTEREMOTION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEPNFLNCDHG__u_u_c_u_DisplayClass36_0) == 0x18, "PEPNFLNCDHG__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(PEPNFLNCDHG__u_u_c_u_DisplayClass36_0, uniqueName) == 0x10, "PEPNFLNCDHG__u_u_c_u_DisplayClass36_0.uniqueName offset mismatch");
UNITYSDK_DIAG_POP
