#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKAAAAHDBEG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBE140)
#define NKAAAAHDBEG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCCBD9C0)
#define NKAAAAHDBEG_BDPJDEHAEOP_OFFSET UNITYSDK_OFFSET(0xCCBDB20)
#define NKAAAAHDBEG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCCBDF80)
#define NKAAAAHDBEG_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xCCBE070)
#define NKAAAAHDBEG_PJGLPOGNACN_OFFSET UNITYSDK_OFFSET(0xCCBE0F0)

namespace offsets {
struct NKAAAAHDBEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLAMDDNDGMC = 0x10u;
    static constexpr ::std::size_t kField_BEJLAIOOEFB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBE140u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCCBD9C0u;
    static constexpr ::std::uintptr_t kRva_BDPJDEHAEOP = 0xCCBDB20u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCCBDF80u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xCCBE070u;
    static constexpr ::std::uintptr_t kRva_PJGLPOGNACN = 0xCCBE0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKAAAAHDBEG_TypeDefinitionIndex = 60004u;
#pragma pack(push, 1)
class NKAAAAHDBEG : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* OLAMDDNDGMC; // 0x10
    ::Il2CppList<::CruiseOrbitBGCurvePlugin*>* BEJLAIOOEFB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAAAAHDBEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAAAAHDBEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCCBD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAAAAHDBEG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAAAAHDBEG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDPJDEHAEOP = ::CruiseOrbitBGCurvePlugin* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDPJDEHAEOP { static constexpr ::std::uintptr_t rva = 0xCCBDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDPJDEHAEOP"; using Fn = Fn_BDPJDEHAEOP; };
    ::CruiseOrbitBGCurvePlugin* BDPJDEHAEOP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAAAAHDBEG_BDPJDEHAEOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CruiseOrbitBGCurvePlugin* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAAAAHDBEG_BDPJDEHAEOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::CruiseOrbitBGCurvePlugin*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCCBDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::CruiseOrbitBGCurvePlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAAAAHDBEG_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CruiseOrbitBGCurvePlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAAAAHDBEG_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xCCBE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAAAAHDBEG_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAAAAHDBEG_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJGLPOGNACN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_PJGLPOGNACN { static constexpr ::std::uintptr_t rva = 0xCCBE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGLPOGNACN"; using Fn = Fn_PJGLPOGNACN; };
    ::UnityEngine::Transform* PJGLPOGNACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAAAAHDBEG_PJGLPOGNACN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAAAAHDBEG_PJGLPOGNACN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKAAAAHDBEG) == 0x20, "NKAAAAHDBEG size mismatch");
static_assert(offsetof(NKAAAAHDBEG, OLAMDDNDGMC) == 0x10, "NKAAAAHDBEG.OLAMDDNDGMC offset mismatch");
static_assert(offsetof(NKAAAAHDBEG, BEJLAIOOEFB) == 0x18, "NKAAAAHDBEG.BEJLAIOOEFB offset mismatch");
UNITYSDK_DIAG_POP
