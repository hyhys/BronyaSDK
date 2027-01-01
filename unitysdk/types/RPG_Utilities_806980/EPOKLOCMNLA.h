#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPOKLOCMNLA_CTOR_OFFSET UNITYSDK_OFFSET(0x20D874C0)
#define EPOKLOCMNLA_NINEHEEGBEG_OFFSET UNITYSDK_OFFSET(0x20D86B90)
#define EPOKLOCMNLA_MCPMIODLBNL_OFFSET UNITYSDK_OFFSET(0x20D87130)

namespace offsets {
struct EPOKLOCMNLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D874C0u;
    static constexpr ::std::uintptr_t kRva_NINEHEEGBEG = 0x20D86B90u;
    static constexpr ::std::uintptr_t kRva_MCPMIODLBNL = 0x20D87130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPOKLOCMNLA_TypeDefinitionIndex = 36860u;
#pragma pack(push, 1)
class EPOKLOCMNLA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::EPOKLOCMNLA__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::EPOKLOCMNLA__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D874C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NINEHEEGBEG = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Type*, ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction*, const ::MethodInfo*);
    struct Hook_NINEHEEGBEG { static constexpr ::std::uintptr_t rva = 0x20D86B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINEHEEGBEG"; using Fn = Fn_NINEHEEGBEG; };
    static ::System::Boolean NINEHEEGBEG(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Type* a4, ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_NINEHEEGBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Type*, ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_NINEHEEGBEG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MCPMIODLBNL = ::System::Void (*)(::System::String*, ::System::Type*, ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction*, const ::MethodInfo*);
    struct Hook_MCPMIODLBNL { static constexpr ::std::uintptr_t rva = 0x20D87130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPMIODLBNL"; using Fn = Fn_MCPMIODLBNL; };
    static ::System::Void MCPMIODLBNL(::System::String* a1, ::System::Type* a2, ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_MCPMIODLBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Type*, ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_MCPMIODLBNL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPOKLOCMNLA) == 0x10, "EPOKLOCMNLA size mismatch");
UNITYSDK_DIAG_POP
