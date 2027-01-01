#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF92F70)

namespace MiHoYo::SDK {
namespace offsets {
struct RegionTranslationManager__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8010u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_language = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF92F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionTranslationManager__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 8010u;
#pragma pack(push, 1)
class RegionTranslationManager__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::RegionTranslationManager* u_u_4_u_this; // 0x10
    ::System::String* language; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF92F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionTranslationManager__u_u_c_u_DisplayClass14_0) == 0x20, "RegionTranslationManager__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(RegionTranslationManager__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x10, "RegionTranslationManager__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RegionTranslationManager__u_u_c_u_DisplayClass14_0, language) == 0x18, "RegionTranslationManager__u_u_c_u_DisplayClass14_0.language offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
