#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD4DA70)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET UNITYSDK_OFFSET(0x1DD4DD20)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeAssuranceFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD4DA70u;
    static constexpr ::std::uintptr_t kRva_OpenAgeAssuranceWeb = 0x1DD4DD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeAssuranceFlow_TypeDefinitionIndex = 9684u;
#pragma pack(push, 1)
class AgeAssuranceFlow : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Win::OS::AgeAssuranceFlow__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::MiHoYo::SDK::Win::OS::AgeAssuranceFlow__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Show = ::System::Action* (*)(::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD4DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Action* Show(::System::String* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenAgeAssuranceWeb = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OpenAgeAssuranceWeb { static constexpr ::std::uintptr_t rva = 0x1DD4DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAgeAssuranceWeb"; using Fn = Fn_OpenAgeAssuranceWeb; };
    static ::System::Void OpenAgeAssuranceWeb(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeAssuranceFlow) == 0x10, "AgeAssuranceFlow size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
