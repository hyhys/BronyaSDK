#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD4C960)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW_OPENAGEAPPEALWEB_OFFSET UNITYSDK_OFFSET(0x1DD4CC10)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeAppealFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD4C960u;
    static constexpr ::std::uintptr_t kRva_OpenAgeAppealWeb = 0x1DD4CC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeAppealFlow_TypeDefinitionIndex = 9681u;
#pragma pack(push, 1)
class AgeAppealFlow : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Win::OS::AgeAppealFlow__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::MiHoYo::SDK::Win::OS::AgeAppealFlow__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Show = ::System::Action* (*)(::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD4C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Action* Show(::System::String* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW_SHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW_SHOW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenAgeAppealWeb = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OpenAgeAppealWeb { static constexpr ::std::uintptr_t rva = 0x1DD4CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAgeAppealWeb"; using Fn = Fn_OpenAgeAppealWeb; };
    static ::System::Void OpenAgeAppealWeb(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW_OPENAGEAPPEALWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW_OPENAGEAPPEALWEB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeAppealFlow) == 0x10, "AgeAppealFlow size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
