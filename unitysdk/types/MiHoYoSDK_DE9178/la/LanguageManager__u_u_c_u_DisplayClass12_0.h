#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LANGUAGEMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE51DD0)
#define MIHOYO_SDK_LANGUAGEMANAGER_U_U_C_U_DISPLAYCLASS12_0_UPDATELANGUAGEMODEL_B_0_OFFSET UNITYSDK_OFFSET(0x1DE530B0)

namespace MiHoYo::SDK {
namespace offsets {
struct LanguageManager__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strRequestLang = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE51DD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLanguageModel_b_u_0 = 0x1DE530B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LanguageManager__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 8125u;
#pragma pack(push, 1)
class LanguageManager__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::String* strRequestLang; // 0x10
    ::MiHoYo::SDK::LanguageManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE51DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLanguageModel_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UpdateLanguageModel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE530B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateLanguageModel>b__0"; using Fn = Fn_m_UpdateLanguageModel_b_u_0; };
    ::System::Void m_UpdateLanguageModel_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_U_U_C_U_DISPLAYCLASS12_0_UPDATELANGUAGEMODEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_U_U_C_U_DISPLAYCLASS12_0_UPDATELANGUAGEMODEL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LanguageManager__u_u_c_u_DisplayClass12_0) == 0x20, "LanguageManager__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(LanguageManager__u_u_c_u_DisplayClass12_0, strRequestLang) == 0x10, "LanguageManager__u_u_c_u_DisplayClass12_0.strRequestLang offset mismatch");
static_assert(offsetof(LanguageManager__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x18, "LanguageManager__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
