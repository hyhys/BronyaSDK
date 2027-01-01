#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELIICJFAPLL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2EEF0)
#define ELIICJFAPLL_U_U_C_U_DISPLAYCLASS9_0_GENERATECLIPGROUPEVENTS_B_0_OFFSET UNITYSDK_OFFSET(0x16F2EF40)

namespace offsets {
struct ELIICJFAPLL__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59623u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupEventConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2EEF0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateClipGroupEvents_b_u_0 = 0x16F2EF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELIICJFAPLL__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 59623u;
#pragma pack(push, 1)
class ELIICJFAPLL__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FreeStyleAnimGroupEventConfig* groupEventConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateClipGroupEvents_b_u_0 = ::System::Boolean (*)(void*, ::FKMBGNOKAFF*, const ::MethodInfo*);
    struct Hook_m_GenerateClipGroupEvents_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F2EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateClipGroupEvents>b__0"; using Fn = Fn_m_GenerateClipGroupEvents_b_u_0; };
    ::System::Boolean m_GenerateClipGroupEvents_b_u_0(::FKMBGNOKAFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_U_U_C_U_DISPLAYCLASS9_0_GENERATECLIPGROUPEVENTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKMBGNOKAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_U_U_C_U_DISPLAYCLASS9_0_GENERATECLIPGROUPEVENTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELIICJFAPLL__u_u_c_u_DisplayClass9_0) == 0x18, "ELIICJFAPLL__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(ELIICJFAPLL__u_u_c_u_DisplayClass9_0, groupEventConfig) == 0x10, "ELIICJFAPLL__u_u_c_u_DisplayClass9_0.groupEventConfig offset mismatch");
UNITYSDK_DIAG_POP
