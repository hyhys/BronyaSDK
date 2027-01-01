#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF929C0)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS13_0_LOADREMOTETRANSLATION_B_0_OFFSET UNITYSDK_OFFSET(0x1DF932C0)

namespace MiHoYo::SDK {
namespace offsets {
struct RegionTranslationManager__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_language = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF929C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadRemoteTranslation_b_u_0 = 0x1DF932C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionTranslationManager__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 8009u;
#pragma pack(push, 1)
class RegionTranslationManager__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::String* language; // 0x10
    ::MiHoYo::SDK::RegionTranslationManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF929C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadRemoteTranslation_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadRemoteTranslation_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadRemoteTranslation>b__0"; using Fn = Fn_m_LoadRemoteTranslation_b_u_0; };
    ::System::Void m_LoadRemoteTranslation_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS13_0_LOADREMOTETRANSLATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS13_0_LOADREMOTETRANSLATION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionTranslationManager__u_u_c_u_DisplayClass13_0) == 0x20, "RegionTranslationManager__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(RegionTranslationManager__u_u_c_u_DisplayClass13_0, language) == 0x10, "RegionTranslationManager__u_u_c_u_DisplayClass13_0.language offset mismatch");
static_assert(offsetof(RegionTranslationManager__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x18, "RegionTranslationManager__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
